class Solution {
    unordered_map<string , int> mp;
    vector<vector<string>> ans;
    string b;

private:
    void dfs(string word , vector<string>& seq) {
        if(word == b) {
            ans.emplace_back(seq.rbegin() , seq.rend());
        }

        int level = mp[word];

        for(int i = 0 ; i < word.length() ; i++) {
            char org = word[i];
            for(char ch = 'a' ; ch <= 'z' ; ch++) {
                word[i] = ch;
                if(mp.find(word) != mp.end() && mp[word]+1 == level) {
                    seq.push_back(word);
                    dfs(word , seq);
                    seq.pop_back();
                }
                word[i] = org;
            }
        }
        return;
    }

public:
    vector<vector<string>> findLadders(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> st(wordList.begin() , wordList.end());
        queue<string> q;
        q.push(beginWord);
        mp[beginWord] = 1;
        b = beginWord;
        st.erase(beginWord);

        while(!q.empty()) {
            string word = q.front();
            int level = mp[word];
            q.pop();

            for(int i = 0 ; i < word.length() ; i++) {
                char org = word[i];
                for(char ch = 'a' ; ch <= 'z' ; ch++) {
                    word[i] = ch;
                    if(st.find(word) != st.end()) {
                        st.erase(word);
                        q.push(word);
                        mp[word] = level+1;
                    }
                    word[i] = org;
                }
            }
        }

        if(mp.find(endWord) != mp.end()) {
            vector<string> seq;
            seq.push_back(endWord);
            dfs(endWord , seq);
        }
        return ans;
    }
};