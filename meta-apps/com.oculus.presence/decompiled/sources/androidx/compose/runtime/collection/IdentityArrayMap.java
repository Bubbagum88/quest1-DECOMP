package androidx.compose.runtime.collection;

import X.AnonymousClass000;
import X.AnonymousClass001;
import kotlin.collections.ArraysKt___ArraysJvmKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class IdentityArrayMap {
    public Object[] keys;
    public int size;
    public Object[] values;

    public final boolean contains(Object obj) {
        Intrinsics.A03(obj, 0);
        return AnonymousClass001.A1T(find(obj));
    }

    public final void forEach(Function2 function2) {
        Intrinsics.A03(function2, 0);
        int i = this.size;
        for (int i2 = 0; i2 < i; i2++) {
            Object obj = this.keys[i2];
            if (obj == null) {
                throw AnonymousClass001.A0l("null cannot be cast to non-null type Key of androidx.compose.runtime.collection.IdentityArrayMap");
            }
            function2.invoke(obj, this.values[i2]);
        }
    }

    public final Object get(Object obj) {
        Intrinsics.A03(obj, 0);
        int find = find(obj);
        if (find >= 0) {
            return this.values[find];
        }
        return null;
    }

    public final boolean remove(Object obj) {
        Intrinsics.A03(obj, 0);
        int find = find(obj);
        if (find < 0) {
            return false;
        }
        int i = this.size;
        Object[] objArr = this.keys;
        Object[] objArr2 = this.values;
        int i2 = find + 1;
        ArraysKt___ArraysJvmKt.copyInto(objArr, objArr, find, i2, i);
        ArraysKt___ArraysJvmKt.copyInto(objArr2, objArr2, find, i2, i);
        int i3 = i - 1;
        objArr[i3] = null;
        objArr2[i3] = null;
        this.size = i3;
        return true;
    }

    public final void removeValueIf(Function1 function1) {
        Intrinsics.A03(function1, 0);
        int i = this.size;
        int i2 = 0;
        for (int i3 = 0; i3 < i; i3++) {
            Object obj = this.values[i3];
            if (!AnonymousClass000.A1b(obj, function1)) {
                if (i2 != i3) {
                    Object[] objArr = this.keys;
                    objArr[i2] = objArr[i3];
                    this.values[i2] = obj;
                }
                i2++;
            }
        }
        int i4 = this.size;
        if (i4 > i2) {
            for (int i5 = i2; i5 < i4; i5++) {
                this.keys[i5] = null;
                this.values[i5] = null;
            }
            this.size = i2;
        }
    }

    public final void set(Object obj, Object obj2) {
        boolean z;
        Object[] objArr;
        Intrinsics.A03(obj, 0);
        int find = find(obj);
        if (find >= 0) {
            this.values[find] = obj2;
            return;
        }
        int i = -(find + 1);
        int i2 = this.size;
        Object[] objArr2 = this.keys;
        if (i2 == objArr2.length) {
            z = true;
            objArr = new Object[i2 << 1];
        } else {
            z = false;
            objArr = objArr2;
        }
        int i3 = i + 1;
        ArraysKt___ArraysJvmKt.copyInto(objArr2, objArr, i3, i, i2);
        if (z) {
            ArraysKt___ArraysJvmKt.copyInto(this.keys, objArr, 0, 0, i);
        }
        objArr[i] = obj;
        this.keys = objArr;
        Object[] objArr3 = z ? new Object[this.size << 1] : this.values;
        ArraysKt___ArraysJvmKt.copyInto(this.values, objArr3, i3, i, this.size);
        if (z) {
            ArraysKt___ArraysJvmKt.copyInto(this.values, objArr3, 0, 0, i);
        }
        objArr3[i] = obj2;
        this.values = objArr3;
        this.size++;
    }

    public final void setKeys$runtime_release(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        this.keys = objArr;
    }

    public final void setValues$runtime_release(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        this.values = objArr;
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
        throw new UnsupportedOperationException("Method not decompiled: androidx.compose.runtime.collection.IdentityArrayMap.findExactIndex(int, java.lang.Object, int):int");
    }

    public final Object[] getKeys$runtime_release() {
        return this.keys;
    }

    public final int getSize$runtime_release() {
        return this.size;
    }

    public final Object[] getValues$runtime_release() {
        return this.values;
    }

    public final boolean isEmpty() {
        return AnonymousClass000.A1T(this.size);
    }

    public final boolean isNotEmpty() {
        return AnonymousClass000.A1U(this.size);
    }

    public IdentityArrayMap(int i) {
        this.keys = new Object[i];
        this.values = new Object[i];
    }

    private final int find(Object obj) {
        int identityHashCode = System.identityHashCode(obj);
        int i = this.size - 1;
        int i2 = 0;
        while (i2 <= i) {
            int i3 = (i2 + i) >>> 1;
            Object obj2 = this.keys[i3];
            int identityHashCode2 = System.identityHashCode(obj2);
            if (identityHashCode2 < identityHashCode) {
                i2 = i3 + 1;
            } else {
                if (identityHashCode2 <= identityHashCode) {
                    return obj == obj2 ? i3 : findExactIndex(i3, obj, identityHashCode);
                }
                i = i3 - 1;
            }
        }
        return -(i2 + 1);
    }

    public final void setSize$runtime_release(int i) {
        this.size = i;
    }

    public /* synthetic */ IdentityArrayMap(int i, int i2, DefaultConstructorMarker defaultConstructorMarker) {
        this((i2 & 1) != 0 ? 16 : i);
    }

    public IdentityArrayMap() {
        this(16);
    }
}
