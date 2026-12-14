package androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableMap;

import X.AnonymousClass003;
import kotlin.collections.ArraysKt___ArraysJvmKt;

/* loaded from: classes2.dex */
public final class TrieNodeKt {
    public static final int ENTRY_SIZE = 2;
    public static final int LOG_MAX_BRANCHING_FACTOR = 5;
    public static final int MAX_BRANCHING_FACTOR = 32;
    public static final int MAX_BRANCHING_FACTOR_MINUS_ONE = 31;
    public static final int MAX_SHIFT = 30;

    public static final int indexSegment(int i, int i2) {
        return (i >> i2) & 31;
    }

    public static final Object[] insertEntryAtIndex(Object[] objArr, int i, Object obj, Object obj2) {
        int length = objArr.length;
        Object[] objArr2 = new Object[length + 2];
        ArraysKt___ArraysJvmKt.copyInto(objArr, objArr2, 0, 0, i);
        System.arraycopy(objArr, i, objArr2, i + 2, length - i);
        objArr2[i] = obj;
        objArr2[i + 1] = obj2;
        return objArr2;
    }

    public static final Object[] removeEntryAtIndex(Object[] objArr, int i) {
        int length = objArr.length;
        Object[] objArr2 = new Object[length - 2];
        ArraysKt___ArraysJvmKt.copyInto(objArr, objArr2, 0, 0, i);
        int i2 = i + 2;
        System.arraycopy(objArr, i2, objArr2, i, length - i2);
        return objArr2;
    }

    public static final Object[] removeNodeAtIndex(Object[] objArr, int i) {
        int length = objArr.length;
        Object[] objArr2 = new Object[length - 1];
        ArraysKt___ArraysJvmKt.copyInto(objArr, objArr2, 0, 0, i);
        int i2 = i + 1;
        System.arraycopy(objArr, i2, objArr2, i, length - i2);
        return objArr2;
    }

    public static final Object[] replaceNodeWithEntry(Object[] objArr, int i, int i2, Object obj, Object obj2) {
        int length = objArr.length;
        Object[] A14 = AnonymousClass003.A14(objArr, length + 1);
        int i3 = i + 1;
        System.arraycopy(A14, i3, A14, i + 2, length - i3);
        System.arraycopy(A14, i2, A14, i2 + 2, i - i2);
        A14[i2] = obj;
        A14[i2 + 1] = obj2;
        return A14;
    }

    public static final Object[] replaceEntryWithNode(Object[] objArr, int i, int i2, TrieNode trieNode) {
        int i3 = i2 - 2;
        int length = objArr.length;
        Object[] objArr2 = new Object[(length - 2) + 1];
        ArraysKt___ArraysJvmKt.copyInto(objArr, objArr2, 0, 0, i);
        int i4 = i + 2;
        System.arraycopy(objArr, i4, objArr2, i, i2 - i4);
        objArr2[i3] = trieNode;
        System.arraycopy(objArr, i2, objArr2, i3 + 1, length - i2);
        return objArr2;
    }
}
