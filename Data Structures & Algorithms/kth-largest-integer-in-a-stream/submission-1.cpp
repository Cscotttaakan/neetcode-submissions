class KthLargest {
public:
    std::vector<int> elements;
    int targetK;
    KthLargest(int k, vector<int>& nums) {
        elements = nums;
        targetK = k;
    }
    
    int add(int val) {
        elements.push_back(val);
        int kthElement;
        std::make_heap(elements.begin(), elements.end());
        for(int i = 0; i < targetK; ++i){

            std::pop_heap(elements.begin(), elements.end() - i);
        }
        return elements[elements.size() - targetK];
    }
};
