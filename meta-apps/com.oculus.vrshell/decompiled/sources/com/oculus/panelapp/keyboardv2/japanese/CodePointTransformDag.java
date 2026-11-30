package com.oculus.panelapp.keyboardv2.japanese;

import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
abstract class CodePointTransformDag {
    public static final String TAG = "com.oculus.panelapp.keyboardv2.japanese.CodePointTransformDag";
    HashMap<String, Node> mCodePointMap = new HashMap<>();

    static class Node {
        final String mCodePoint;
        Node mNextNode;

        public Node(String str) {
            this.mCodePoint = str;
        }
    }

    public CodePointTransformDag(String[][] strArr) {
        for (String[] strArr2 : strArr) {
            if (strArr2.length > 16) {
                throw new RuntimeException("Sequence length exceeds MAX_SEQUENCE_SIZE. If this is expected, please expand MAX_SEQUENCE_SIZE");
            }
            makeNodeList(strArr2);
        }
    }

    private void makeNodeList(String[] strArr) {
        int length = strArr.length;
        Node node = null;
        int i = 0;
        Node node2 = null;
        while (i < length) {
            String str = strArr[i];
            Node node3 = new Node(str);
            if (node == null) {
                node = node3;
            } else {
                Assertions.assertNotNull(node2);
                node2.mNextNode = node3;
            }
            this.mCodePointMap.put(str, node3);
            i++;
            node2 = node3;
        }
        Assertions.assertNotNull(node);
        Assertions.assertNotNull(node2);
        node2.mNextNode = node;
        Node node4 = node.mNextNode;
        for (int i2 = 1; i2 < 16; i2++) {
            if (node4 == node) {
                return;
            }
            Assertions.assertNotNull(node4);
            node4 = node4.mNextNode;
        }
        throw new RuntimeException("Improper cycle detected!");
    }
}
