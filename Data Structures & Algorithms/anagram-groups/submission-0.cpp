class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::unordered_map<std::string, std::vector<std::string>>groups;
            for (const std::string& word : strs){
                std::array<int, 26> counts{};
                for(char letter : word){
                    counts[letter-'a']++;
                }
                std::string key;
                
                for(int amount : counts){
                    key += "#" + std::to_string(amount);
                }
                groups[key].push_back(word);
            }
            std::vector<std::vector<std::string>> answer;
            for (const auto& [key,words]:groups){
                answer.push_back(words);
            }
    return answer;

    }
};
