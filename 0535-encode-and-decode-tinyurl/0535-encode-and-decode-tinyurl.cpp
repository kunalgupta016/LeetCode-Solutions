class Solution {
public:


    unordered_map<string,string> stol;
    unordered_map<string,string> ltos;

    int id = 1;
    const string chars = "0123456789abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ";

    string converttobase62(int n){
        string ans = "";
        while(n!=0){
            ans.push_back(chars[n%62]);
            n/=62;
        }
        return ans;
    }


    // Encodes a URL to a shortened URL.
    string encode(string longUrl) {
        if(ltos.count(longUrl)){
            return ltos[longUrl];
        }
        string shortUrl = converttobase62(id++);
        ltos[longUrl] = shortUrl;
        stol[shortUrl] = longUrl;
        return shortUrl;
    }

    // Decodes a shortened URL to its original URL.
    string decode(string shortUrl) {
        return stol[shortUrl];
    }
};

// Your Solution object will be instantiated and called as such:
// Solution solution;
// solution.decode(solution.encode(url));