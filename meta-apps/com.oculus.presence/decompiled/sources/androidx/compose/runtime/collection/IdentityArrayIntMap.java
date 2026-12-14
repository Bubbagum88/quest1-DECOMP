package androidx.compose.runtime.collection;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import kotlin.collections.ArraysKt___ArraysJvmKt;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class IdentityArrayIntMap {
    public int size;
    public Object[] keys = new Object[4];
    public int[] values = new int[4];

    public static /* synthetic */ void getKeys$annotations() {
    }

    public static /* synthetic */ void getSize$annotations() {
    }

    public static /* synthetic */ void getValues$annotations() {
    }

    public final void add(Object obj, int i) {
        int i2;
        Intrinsics.A03(obj, 0);
        int i3 = this.size;
        if (i3 > 0) {
            i2 = find(obj);
            if (i2 >= 0) {
                this.values[i2] = i;
                return;
            }
        } else {
            i2 = -1;
        }
        int i4 = -(i2 + 1);
        Object[] objArr = this.keys;
        int length = objArr.length;
        if (i3 == length) {
            int i5 = length << 1;
            Object[] objArr2 = new Object[i5];
            int[] iArr = new int[i5];
            int i6 = i4 + 1;
            System.arraycopy(objArr, i4, objArr2, i6, i3 - i4);
            ArraysKt___ArraysJvmKt.copyInto(this.values, iArr, i6, i4, this.size);
            ArraysKt___ArraysJvmKt.copyInto(this.keys, objArr2, 0, 0, i4);
            ArraysKt___ArraysJvmKt.copyInto(this.values, iArr, 0, 0, i4);
            this.keys = objArr2;
            this.values = iArr;
        } else {
            int i7 = i4 + 1;
            System.arraycopy(objArr, i4, objArr, i7, i3 - i4);
            int[] iArr2 = this.values;
            ArraysKt___ArraysJvmKt.copyInto(iArr2, iArr2, i7, i4, this.size);
        }
        this.keys[i4] = obj;
        this.values[i4] = i;
        this.size++;
    }

    public final boolean any(Function2 function2) {
        Intrinsics.A03(function2, 0);
        int i = this.size;
        for (int i2 = 0; i2 < i; i2++) {
            Object obj = this.keys[i2];
            if (obj == null) {
                throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Any");
            }
            if (AnonymousClass003.A0z(function2.invoke(obj, Integer.valueOf(this.values[i2])))) {
                return true;
            }
        }
        return false;
    }

    public final void forEach(Function2 function2) {
        Intrinsics.A03(function2, 0);
        int i = this.size;
        for (int i2 = 0; i2 < i; i2++) {
            Object obj = this.keys[i2];
            if (obj == null) {
                throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Any");
            }
            function2.invoke(obj, Integer.valueOf(this.values[i2]));
        }
    }

    public final int get(Object obj) {
        Intrinsics.A03(obj, 0);
        int find = find(obj);
        if (find >= 0) {
            return this.values[find];
        }
        throw AnonymousClass000.A0Z("Key not found");
    }

    public final boolean remove(Object obj) {
        Intrinsics.A03(obj, 0);
        int find = find(obj);
        if (find < 0) {
            return false;
        }
        int i = this.size;
        if (find < i - 1) {
            Object[] objArr = this.keys;
            int i2 = find + 1;
            ArraysKt___ArraysJvmKt.copyInto(objArr, objArr, find, i2, i);
            int[] iArr = this.values;
            ArraysKt___ArraysJvmKt.copyInto(iArr, iArr, find, i2, this.size);
        }
        int i3 = this.size - 1;
        this.size = i3;
        this.keys[i3] = null;
        return true;
    }

    public final void removeValueIf(Function2 function2) {
        Intrinsics.A03(function2, 0);
        int i = this.size;
        int i2 = 0;
        for (int i3 = 0; i3 < i; i3++) {
            Object obj = this.keys[i3];
            if (obj == null) {
                throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Any");
            }
            int i4 = this.values[i3];
            if (!AnonymousClass003.A0z(function2.invoke(obj, Integer.valueOf(i4)))) {
                if (i2 != i3) {
                    this.keys[i2] = obj;
                    this.values[i2] = i4;
                }
                i2++;
            }
        }
        int i5 = this.size;
        for (int i6 = i2; i6 < i5; i6++) {
            this.keys[i6] = null;
        }
        this.size = i2;
    }

    public final void setKeys(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        this.keys = objArr;
    }

    public final void setValues(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        this.values = iArr;
    }

    private final int find(Object obj) {
        int i = this.size - 1;
        int identityHashCode = System.identityHashCode(obj);
        int i2 = 0;
        while (i2 <= i) {
            int i3 = (i2 + i) >>> 1;
            Object obj2 = this.keys[i3];
            int identityHashCode2 = System.identityHashCode(obj2);
            if (identityHashCode2 < identityHashCode) {
                i2 = i3 + 1;
            } else {
                if (identityHashCode2 <= identityHashCode) {
                    return obj2 == obj ? i3 : findExactIndex(i3, obj, identityHashCode);
                }
                i = i3 - 1;
            }
        }
        return -(i2 + 1);
    }

    /* JADX WARN: Code restructure failed: missing block: B:18:0x002c, code lost:
    
        return -(r2 + 1);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final int findExactIndex(int r4, java.lang.Object r5, int r6) {
        /*
            r3 = this;
            int r2 = r4 + (-1)
        L2:
            r0 = -1
            if (r0 >= r2) goto L13
            java.lang.Object[] r0 = r3.keys
            r0 = r0[r2]
            if (r0 == r5) goto L2c
            int r0 = java.lang.System.identityHashCode(r0)
            int r2 = r2 + (-1)
            if (r0 == r6) goto L2
        L13:
            int r2 = r4 + 1
            int r1 = r3.size
        L17:
            if (r2 >= r1) goto L28
            java.lang.Object[] r0 = r3.keys
            r0 = r0[r2]
            if (r0 == r5) goto L2c
            int r0 = java.lang.System.identityHashCode(r0)
            if (r0 != r6) goto L29
            int r2 = r2 + 1
            goto L17
        L28:
            r2 = r1
        L29:
            int r0 = r2 + 1
            int r2 = -r0
        L2c:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.compose.runtime.collection.IdentityArrayIntMap.findExactIndex(int, java.lang.Object, int):int");
    }

    public final Object[] getKeys() {
        return this.keys;
    }

    public final int getSize() {
        return this.size;
    }

    public final int[] getValues() {
        return this.values;
    }

    public final void setSize(int i) {
        this.size = i;
    }
}
