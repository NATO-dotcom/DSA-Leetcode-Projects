package SymmetricTree;

class TreeNode {
    int val;
    TreeNode left, right;
    TreeNode(int x) { val = x; }
}

class SymmetricTree {
    // Recursive
    public boolean isSymmetric(TreeNode root) {
        return isMirror(root, root);
    }

    private boolean isMirror(TreeNode t1, TreeNode t2) {
        if (t1 == null && t2 == null) return true;
        if (t1 == null || t2 == null) return false;
        return (t1.val == t2.val) &&
               isMirror(t1.left, t2.right) &&
               isMirror(t1.right, t2.left);
    }

    // Iterative
    public boolean isSymmetricIterative(TreeNode root) {
        if (root == null) return true;
        java.util.Queue<TreeNode> q = new java.util.LinkedList<>();
        q.add(root.left);
        q.add(root.right);
        while (!q.isEmpty()) {
            TreeNode t1 = q.poll();
            TreeNode t2 = q.poll();
            if (t1 == null && t2 == null) continue;
            if (t1 == null || t2 == null) return false;
            if (t1.val != t2.val) return false;
            q.add(t1.left); q.add(t2.right);
            q.add(t1.right); q.add(t2.left);
        }
        return true;
    }

    // --- Test code ---
    public static void main(String[] args) {
        TreeNode root = new TreeNode(1);
        root.left = new TreeNode(2);
        root.right = new TreeNode(2);
        root.left.left = new TreeNode(3);
        root.left.right = new TreeNode(4);
        root.right.left = new TreeNode(4);
        root.right.right = new TreeNode(3);

        SymmetricTree st = new SymmetricTree();
        System.out.println("Recursive: " + st.isSymmetric(root));        // true
        System.out.println("Iterative: " + st.isSymmetricIterative(root)); // true
    }
}


