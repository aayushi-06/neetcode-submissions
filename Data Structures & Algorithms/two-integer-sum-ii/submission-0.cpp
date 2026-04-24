class Solution {
public:
    vector<int> twoSum(vector<int> numbers, int target) {
        vector<int> res(2);
        for(int i=0; i<numbers.size(); i++)
        {
                for(int j=i+1; j<numbers.size();j++)
                {
                        if((numbers[i]+numbers[j]) == target)
                        {
                            cout << "numbers[i] = " << numbers[i] << " numbers[j] = " << numbers[j] << " i = "<< i << " j = " << j << endl;
                            res[0] = i+1;
                            res[1] = j+1;
                            for(int x:res)
                            {
                                cout << "x = " << x << endl;
                            }
                            break;
                        }
                        else{
                                continue;
                        }
                }
        }
        return res;
    }
};
