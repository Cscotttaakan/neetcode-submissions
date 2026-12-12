class KthLargest {
public:
    std::vector<int> elements;
    int targetK;
    KthLargest(int k, vector<int>& nums) {
        elements = nums;
        targetK = k;
        std::make_heap(elements.begin(), elements.end(), std::greater<int>{});
            while (elements.size() > targetK) {
        std::pop_heap(elements.begin(), elements.end(), std::greater<int>{});
        elements.pop_back();
    }
    

    }
    
    int add(int val) {
        elements.push_back(val);
        std::push_heap(elements.begin(), elements.end(), std::greater<int>{});

        if(elements.size() > targetK){
            std::pop_heap(elements.begin(), elements.end(), std::greater<int>{});
            elements.pop_back();
        }

        return elements.front();
    }
};
