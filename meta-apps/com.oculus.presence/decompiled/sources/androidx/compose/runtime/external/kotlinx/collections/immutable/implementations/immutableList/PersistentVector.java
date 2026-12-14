package androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableList;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C00170Hu;
import androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentList;
import androidx.compose.runtime.external.kotlinx.collections.immutable.internal.ListImplementation;
import java.util.ListIterator;
import kotlin.collections.ArraysKt___ArraysJvmKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class PersistentVector<E> extends AbstractPersistentList<E> implements PersistentList<E> {
    public final Object[] root;
    public final int rootShift;
    public final int size;
    public final Object[] tail;

    private final Object[] insertIntoRoot(Object[] objArr, int i, int i2, Object obj, ObjectRef objectRef) {
        Object[] A14;
        int i3 = (i2 >> i) & 31;
        if (i != 0) {
            A14 = AnonymousClass003.A14(objArr, 32);
            int i4 = i - 5;
            Object obj2 = objArr[i3];
            if (obj2 != null) {
                A14[i3] = insertIntoRoot((Object[]) obj2, i4, i2, obj, objectRef);
                for (int i5 = i3 + 1; i5 < 32 && A14[i5] != null; i5++) {
                    Object obj3 = objArr[i5];
                    if (obj3 != null) {
                        A14[i5] = insertIntoRoot((Object[]) obj3, i4, 0, objectRef.value, objectRef);
                    }
                }
            }
            throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Array<kotlin.Any?>");
        }
        A14 = i3 == 0 ? new Object[32] : AnonymousClass003.A14(objArr, 32);
        ArraysKt___ArraysJvmKt.copyInto(objArr, A14, i3 + 1, i3, 31);
        objectRef.value = objArr[31];
        A14[i3] = obj;
        return A14;
    }

    @Override // androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentCollection
    public PersistentList removeAll(Function1 function1) {
        Intrinsics.A03(function1, 0);
        PersistentVectorBuilder builder = builder();
        builder.removeAllWithPredicate(function1);
        return builder.build();
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x0019, code lost:
    
        if (r1 == null) goto L5;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final java.lang.Object[] pullLastBuffer(java.lang.Object[] r5, int r6, int r7, androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableList.ObjectRef r8) {
        /*
            r4 = this;
            int r0 = r7 >> r6
            r3 = r0 & 31
            r2 = 0
            r1 = 5
            r0 = r5[r3]
            if (r6 != r1) goto L10
            r8.value = r0
            r1 = r2
        Ld:
            if (r3 != 0) goto L1c
            return r2
        L10:
            if (r0 == 0) goto L25
            java.lang.Object[] r0 = (java.lang.Object[]) r0
            int r6 = r6 - r1
            java.lang.Object[] r1 = r4.pullLastBuffer(r0, r6, r7, r8)
            if (r1 != 0) goto L1c
            goto Ld
        L1c:
            r0 = 32
            java.lang.Object[] r2 = X.AnonymousClass003.A14(r5, r0)
            r2[r3] = r1
            return r2
        L25:
            java.lang.String r0 = "null cannot be cast to non-null type kotlin.Array<kotlin.Any?>"
            java.lang.NullPointerException r0 = X.AnonymousClass001.A0l(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableList.PersistentVector.pullLastBuffer(java.lang.Object[], int, int, androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableList.ObjectRef):java.lang.Object[]");
    }

    private final PersistentList pullLastBufferFromRoot(Object[] objArr, int i, int i2) {
        if (i2 == 0) {
            if (objArr.length == 33) {
                objArr = AnonymousClass003.A14(objArr, 32);
            }
            return new SmallPersistentVector(objArr);
        }
        ObjectRef objectRef = new ObjectRef(null);
        Object[] pullLastBuffer = pullLastBuffer(objArr, i2, i - 1, objectRef);
        Intrinsics.checkNotNull(pullLastBuffer);
        Object obj = objectRef.value;
        if (obj != null) {
            Object[] objArr2 = (Object[]) obj;
            if (pullLastBuffer[1] == null) {
                Object obj2 = pullLastBuffer[0];
                if (obj2 != null) {
                    pullLastBuffer = (Object[]) obj2;
                    i2 -= 5;
                }
            }
            return new PersistentVector(pullLastBuffer, objArr2, i, i2);
        }
        throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Array<kotlin.Any?>");
    }

    private final Object[] removeFromRootAt(Object[] objArr, int i, int i2, ObjectRef objectRef) {
        int i3 = (i2 >> i) & 31;
        if (i == 0) {
            Object[] A14 = i3 == 0 ? new Object[32] : AnonymousClass003.A14(objArr, 32);
            ArraysKt___ArraysJvmKt.copyInto(objArr, A14, i3, i3 + 1, 32);
            A14[31] = objectRef.value;
            objectRef.value = objArr[i3];
            return A14;
        }
        int size = objArr[31] == null ? ((((size() - 1) & (-32)) - 1) >> i) & 31 : 31;
        Object[] A142 = AnonymousClass003.A14(objArr, 32);
        int i4 = i - 5;
        int i5 = i3 + 1;
        if (i5 <= size) {
            while (true) {
                Object obj = A142[size];
                if (obj == null) {
                    break;
                }
                A142[size] = removeFromRootAt((Object[]) obj, i4, 0, objectRef);
                if (size == i5) {
                    break;
                }
                size--;
            }
        }
        Object obj2 = A142[i3];
        if (obj2 != null) {
            A142[i3] = removeFromRootAt((Object[]) obj2, i4, i2, objectRef);
            return A142;
        }
        throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Array<kotlin.Any?>");
    }

    private final Object[] setInRoot(Object[] objArr, int i, int i2, Object obj) {
        int i3 = (i2 >> i) & 31;
        Object[] A14 = AnonymousClass003.A14(objArr, 32);
        if (i == 0) {
            A14[i3] = obj;
            return A14;
        }
        Object obj2 = A14[i3];
        if (obj2 == null) {
            throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Array<kotlin.Any?>");
        }
        A14[i3] = setInRoot((Object[]) obj2, i - 5, i2, obj);
        return A14;
    }

    @Override // androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentList, androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentCollection
    public PersistentVectorBuilder builder() {
        return new PersistentVectorBuilder(this, this.root, this.tail, this.rootShift);
    }

    @Override // kotlin.collections.AbstractList, kotlin.collections.AbstractCollection
    public int getSize() {
        return this.size;
    }

    public PersistentVector(Object[] objArr, Object[] objArr2, int i, int i2) {
        AnonymousClass000.A1N(objArr, objArr2);
        this.root = objArr;
        this.tail = objArr2;
        this.size = i;
        this.rootShift = i2;
        if (size() <= 32) {
            throw AnonymousClass000.A0X(C00170Hu.A05("Trie-based persistent vector should have at least 33 elements, got ", size()));
        }
        size();
        size();
    }

    private final Object[] bufferFor(int i) {
        if (((size() - 1) & (-32)) <= i) {
            return this.tail;
        }
        Object[] objArr = this.root;
        for (int i2 = this.rootShift; i2 > 0; i2 -= 5) {
            Object[] objArr2 = objArr[(i >> i2) & 31];
            if (objArr2 == null) {
                throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Array<kotlin.Any?>");
            }
            objArr = objArr2;
        }
        return objArr;
    }

    private final PersistentVector insertIntoTail(Object[] objArr, int i, Object obj) {
        int size = size() - ((size() - 1) & (-32));
        Object[] A14 = AnonymousClass003.A14(this.tail, 32);
        Object[] objArr2 = this.tail;
        if (size < 32) {
            ArraysKt___ArraysJvmKt.copyInto(objArr2, A14, i + 1, i, size);
            A14[i] = obj;
            return new PersistentVector(objArr, A14, size() + 1, this.rootShift);
        }
        Object obj2 = objArr2[31];
        System.arraycopy(objArr2, i, A14, i + 1, (size - 1) - i);
        A14[i] = obj;
        Object[] objArr3 = new Object[32];
        objArr3[0] = obj2;
        return pushFilledTail(objArr, A14, objArr3);
    }

    private final PersistentVector pushFilledTail(Object[] objArr, Object[] objArr2, Object[] objArr3) {
        int size = size() >> 5;
        int i = this.rootShift;
        if (size <= (1 << i)) {
            return new PersistentVector(pushTail(objArr, i, objArr2), objArr3, size() + 1, this.rootShift);
        }
        Object[] objArr4 = new Object[32];
        objArr4[0] = objArr;
        int i2 = i + 5;
        return new PersistentVector(pushTail(objArr4, i2, objArr2), objArr3, size() + 1, i2);
    }

    private final Object[] pushTail(Object[] objArr, int i, Object[] objArr2) {
        int size = ((size() - 1) >> i) & 31;
        Object[] A14 = objArr != null ? AnonymousClass003.A14(objArr, 32) : new Object[32];
        if (i == 5) {
            A14[size] = objArr2;
            return A14;
        }
        A14[size] = pushTail((Object[]) A14[size], i - 5, objArr2);
        return A14;
    }

    private final PersistentList removeFromTailAt(Object[] objArr, int i, int i2, int i3) {
        int size = size() - i;
        if (size == 1) {
            return pullLastBufferFromRoot(objArr, i, i2);
        }
        Object[] A14 = AnonymousClass003.A14(this.tail, 32);
        int i4 = size - 1;
        if (i3 < i4) {
            ArraysKt___ArraysJvmKt.copyInto(this.tail, A14, i3, i3 + 1, size);
        }
        A14[i4] = null;
        return new PersistentVector(objArr, A14, (i + size) - 1, i2);
    }

    private final int rootSize() {
        return (size() - 1) & (-32);
    }

    @Override // java.util.Collection, java.util.List, androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentCollection
    public PersistentList add(Object obj) {
        int size = size() - ((size() - 1) & (-32));
        if (size < 32) {
            Object[] A14 = AnonymousClass003.A14(this.tail, 32);
            A14[size] = obj;
            return new PersistentVector(this.root, A14, size() + 1, this.rootShift);
        }
        Object[] objArr = new Object[32];
        objArr[0] = obj;
        return pushFilledTail(this.root, this.tail, objArr);
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public Object get(int i) {
        ListImplementation.checkElementIndex$runtime_release(i, size());
        return bufferFor(i)[i & 31];
    }

    @Override // kotlin.collections.AbstractList, java.util.List
    public ListIterator listIterator(int i) {
        ListImplementation.checkPositionIndex$runtime_release(i, size());
        return new PersistentVectorIterator(this.root, this.tail, i, size(), (this.rootShift / 5) + 1);
    }

    @Override // androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentList
    public PersistentList removeAt(int i) {
        ListImplementation.checkElementIndex$runtime_release(i, size());
        int size = (size() - 1) & (-32);
        Object[] objArr = this.root;
        int i2 = this.rootShift;
        return i >= size ? removeFromTailAt(objArr, size, i2, i - size) : removeFromTailAt(removeFromRootAt(objArr, i2, i, new ObjectRef(this.tail[0])), size, this.rootShift, 0);
    }

    @Override // kotlin.collections.AbstractList, java.util.List, androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentList
    public PersistentList set(int i, Object obj) {
        ListImplementation.checkElementIndex$runtime_release(i, size());
        if (((size() - 1) & (-32)) > i) {
            return new PersistentVector(setInRoot(this.root, this.rootShift, i, obj), this.tail, size(), this.rootShift);
        }
        Object[] A14 = AnonymousClass003.A14(this.tail, 32);
        A14[i & 31] = obj;
        return new PersistentVector(this.root, A14, size(), this.rootShift);
    }

    @Override // java.util.List, androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentList
    public PersistentList add(int i, Object obj) {
        ListImplementation.checkPositionIndex$runtime_release(i, size());
        if (i == size()) {
            return add(obj);
        }
        int size = (size() - 1) & (-32);
        if (i >= size) {
            return insertIntoTail(this.root, i - size, obj);
        }
        ObjectRef objectRef = new ObjectRef(null);
        return insertIntoTail(insertIntoRoot(this.root, this.rootShift, i, obj, objectRef), 0, objectRef.value);
    }
}
