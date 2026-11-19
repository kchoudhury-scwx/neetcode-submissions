class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        vector<int> greatestElement(arr.size(),-1);
        int max_element=-1;
        int i = arr.size()-1;
        while(i>=0)
        {
            greatestElement[i] = max_element;
            if(arr[i]>max_element)
            max_element=arr[i];
            i--;
        }
        return greatestElement;
    }
};