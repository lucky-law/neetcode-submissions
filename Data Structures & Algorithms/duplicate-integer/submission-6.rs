impl Solution {
    pub fn has_duplicate(nums: Vec<i32>) -> bool {
        let mut set = HashSet::new();

        // Immutable iteration, check if num in set
        for num in nums.iter() {
            if set.contains(&num) { return true; }
            set.insert(num);
        }
        return false;
    }
}
