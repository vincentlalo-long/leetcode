impl Solution {
    pub fn is_valid(s: String) -> bool {
        let mut stack = Vec::with_capacity(s.len()) ;

        for ch in s.chars() {
            match ch {
                '(' => stack.push(')') ,
                '{' => stack.push('}'),
                '[' => stack.push(']'),
                closing => {
                    if stack.pop() != Some(closing){
                        return false ;
                    }
                }
            }
        }
        stack.is_empty() 
    }
}