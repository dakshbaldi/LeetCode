class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        set<string> st;

        for(auto s : wordList) st.insert(s);

        queue<pair<string , int>> q;
        q.push({beginWord , 1});

        while(!q.empty()) {
            auto it = q.front();
            q.pop();
            string word = it.first;
            if(word == endWord) return it.second;

            for(int i = 0 ; i < word.size() ; i++) {
                char org = word[i];

                for(char ch = 'a' ; ch <= 'z' ; ch++) {
                    word[i] = ch;
                    if(st.find(word) != st.end()) {
                        q.push({word , it.second+1});
                        st.erase(word);
                    }
                }

                word[i] = org;
            }
        }

        return 0;
    }
};