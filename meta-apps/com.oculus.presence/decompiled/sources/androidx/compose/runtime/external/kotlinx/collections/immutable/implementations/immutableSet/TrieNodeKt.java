package androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet;

import X.AnonymousClass000;
import kotlin.collections.ArraysKt___ArraysJvmKt;
import kotlin.jvm.functions.Function1;

/* loaded from: classes2.dex */
public final class TrieNodeKt {
    public static final int LOG_MAX_BRANCHING_FACTOR = 5;
    public static final int MAX_BRANCHING_FACTOR = 32;
    public static final int MAX_BRANCHING_FACTOR_MINUS_ONE = 31;
    public static final int MAX_SHIFT = 30;

    public static final Object[] addElementAtIndex(Object[] objArr, int i, Object obj) {
        int length = objArr.length;
        Object[] objArr2 = new Object[length + 1];
        ArraysKt___ArraysJvmKt.copyInto(objArr, objArr2, 0, 0, i);
        System.arraycopy(objArr, i, objArr2, i + 1, length - i);
        objArr2[i] = obj;
        return objArr2;
    }

    public static final int filterTo(Object[] objArr, Object[] objArr2, int i, Function1 function1) {
        int i2 = 0;
        for (int i3 = 0; i3 < objArr.length; i3++) {
            if (AnonymousClass000.A1b(objArr[i3], function1)) {
                objArr2[i + i2] = objArr[i3];
                i2++;
            }
        }
        return i2;
    }

    public static final int indexSegment(int i, int i2) {
        return (i >> i2) & 31;
    }

    public static final Object[] removeCellAtIndex(Object[] objArr, int i) {
        int length = objArr.length;
        Object[] objArr2 = new Object[length - 1];
        ArraysKt___ArraysJvmKt.copyInto(objArr, objArr2, 0, 0, i);
        int i2 = i + 1;
        System.arraycopy(objArr, i2, objArr2, i, length - i2);
        return objArr2;
    }

    public static /* synthetic */ int filterTo$default(Object[] objArr, Object[] objArr2, int i, Function1 function1, int i2, Object obj) {
        if ((i2 & 2) != 0) {
            i = 0;
        }
        if ((i2 & 4) != 0) {
            function1 = new Function1() { // from class: androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.TrieNodeKt$filterTo$1
                @Override // kotlin.jvm.functions.Function1
                public final Boolean invoke(Object obj2) {
                    return Boolean.valueOf(obj2 != TrieNode.EMPTY);
                }
            };
        }
        int i3 = 0;
        for (int i4 = 0; i4 < objArr.length; i4++) {
            if (AnonymousClass000.A1b(objArr[i4], function1)) {
                objArr2[i + i3] = objArr[i4];
                i3++;
            }
        }
        return i3;
    }
}
