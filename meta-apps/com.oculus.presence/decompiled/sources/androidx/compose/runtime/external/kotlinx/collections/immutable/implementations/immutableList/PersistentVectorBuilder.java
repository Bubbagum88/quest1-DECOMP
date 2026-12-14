package androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableList;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C02000zV;
import androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentList;
import androidx.compose.runtime.external.kotlinx.collections.immutable.internal.ListImplementation;
import androidx.compose.runtime.external.kotlinx.collections.immutable.internal.MutabilityOwnership;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;
import kotlin.collections.AbstractMutableList;
import kotlin.collections.ArraysKt___ArraysJvmKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.ArrayIteratorKt;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class PersistentVectorBuilder<E> extends AbstractMutableList<E> implements PersistentList.Builder<E> {
    public MutabilityOwnership ownership;
    public Object[] root;
    public int rootShift;
    public int size;
    public Object[] tail;
    public PersistentList vector;
    public Object[] vectorRoot;
    public Object[] vectorTail;

    public PersistentVectorBuilder(PersistentList persistentList, Object[] objArr, Object[] objArr2, int i) {
        Intrinsics.A03(persistentList, 1);
        Intrinsics.A03(objArr2, 3);
        this.vector = persistentList;
        this.vectorRoot = objArr;
        this.vectorTail = objArr2;
        this.rootShift = i;
        this.ownership = new MutabilityOwnership();
        this.root = objArr;
        this.tail = objArr2;
        this.size = persistentList.size();
    }

    private final void insertIntoRoot(Collection collection, int i, int i2, Object[][] objArr, int i3, Object[] objArr2) {
        Object[] objArr3 = objArr2;
        if (this.root == null) {
            throw AnonymousClass000.A0Z("Required value was null.");
        }
        int i4 = i >> 5;
        Object[] shiftLeafBuffers = shiftLeafBuffers(i4, i2, objArr, i3, objArr3);
        int rootSize = i3 - (((rootSize() >> 5) - 1) - i4);
        if (rootSize < i3) {
            objArr3 = objArr[rootSize];
            Intrinsics.checkNotNull(objArr3);
        }
        splitToBuffers(collection, i, shiftLeafBuffers, 32, objArr, rootSize, objArr3);
    }

    private final boolean isMutable(Object[] objArr) {
        return objArr.length == 33 && objArr[32] == this.ownership;
    }

    private final Object[] nullifyAfter(Object[] objArr, int i, int i2) {
        if (i2 < 0) {
            throw AnonymousClass000.A0Z("Check failed.");
        }
        if (i2 == 0) {
            return objArr;
        }
        int i3 = (i >> i2) & 31;
        Object obj = objArr[i3];
        if (obj == null) {
            throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Array<kotlin.Any?>");
        }
        Object nullifyAfter = nullifyAfter((Object[]) obj, i, i2 - 5);
        if (i3 < 31) {
            int i4 = i3 + 1;
            if (objArr[i4] != null) {
                if (isMutable(objArr)) {
                    Arrays.fill(objArr, i4, 32, (Object) null);
                }
                Object[] mutableBuffer = mutableBuffer();
                ArraysKt___ArraysJvmKt.copyInto(objArr, mutableBuffer, 0, 0, i4);
                objArr = mutableBuffer;
            }
        }
        if (nullifyAfter == objArr[i3]) {
            return objArr;
        }
        Object[] makeMutable = makeMutable(objArr);
        makeMutable[i3] = nullifyAfter;
        return makeMutable;
    }

    private final void pullLastBufferFromRoot(Object[] objArr, int i, int i2) {
        if (i2 == 0) {
            this.root = null;
            if (objArr == null) {
                objArr = new Object[0];
            }
            this.tail = objArr;
            this.size = i;
        } else {
            ObjectRef objectRef = new ObjectRef(null);
            Intrinsics.checkNotNull(objArr);
            Object[] pullLastBuffer = pullLastBuffer(objArr, i2, i, objectRef);
            Intrinsics.checkNotNull(pullLastBuffer);
            Object obj = objectRef.value;
            if (obj == null) {
                throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Array<kotlin.Any?>");
            }
            this.tail = (Object[]) obj;
            this.size = i;
            if (pullLastBuffer[1] == null) {
                this.root = (Object[]) pullLastBuffer[0];
                i2 -= 5;
            } else {
                this.root = pullLastBuffer;
            }
        }
        this.rootShift = i2;
    }

    private final void splitToBuffers(Collection collection, int i, Object[] objArr, int i2, Object[][] objArr2, int i3, Object[] objArr3) {
        Object[] mutableBuffer;
        if (i3 < 1) {
            throw AnonymousClass000.A0Z("Check failed.");
        }
        Object[] makeMutable = makeMutable(objArr);
        objArr2[0] = makeMutable;
        int i4 = i & 31;
        int size = ((i + collection.size()) - 1) & 31;
        int i5 = (i2 - i4) + size;
        if (i5 < 32) {
            ArraysKt___ArraysJvmKt.copyInto(makeMutable, objArr3, size + 1, i4, i2);
        } else {
            int i6 = (i5 - 32) + 1;
            if (i3 == 1) {
                mutableBuffer = makeMutable;
            } else {
                mutableBuffer = mutableBuffer();
                i3--;
                objArr2[i3] = mutableBuffer;
            }
            int i7 = i2 - i6;
            ArraysKt___ArraysJvmKt.copyInto(makeMutable, objArr3, 0, i7, i2);
            ArraysKt___ArraysJvmKt.copyInto(makeMutable, mutableBuffer, size + 1, i4, i7);
            objArr3 = mutableBuffer;
        }
        Iterator<E> it = collection.iterator();
        copyToBuffer(makeMutable, i4, it);
        for (int i8 = 1; i8 < i3; i8++) {
            Object[] mutableBuffer2 = mutableBuffer();
            copyToBuffer(mutableBuffer2, 0, it);
            objArr2[i8] = mutableBuffer2;
        }
        copyToBuffer(objArr3, 0, it);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public boolean addAll(Collection collection) {
        Object[] mutableBuffer;
        Intrinsics.A03(collection, 0);
        if (collection.isEmpty()) {
            return false;
        }
        this.modCount++;
        int tailSize = tailSize(size());
        Iterator<E> it = collection.iterator();
        if (32 - tailSize >= collection.size()) {
            mutableBuffer = makeMutable(this.tail);
            copyToBuffer(mutableBuffer, tailSize, it);
        } else {
            int size = ((collection.size() + tailSize) - 1) >> 5;
            Object[][] objArr = new Object[size][];
            Object[] makeMutable = makeMutable(this.tail);
            copyToBuffer(makeMutable, tailSize, it);
            objArr[0] = makeMutable;
            for (int i = 1; i < size; i++) {
                Object[] mutableBuffer2 = mutableBuffer();
                copyToBuffer(mutableBuffer2, 0, it);
                objArr[i] = mutableBuffer2;
            }
            this.root = pushBuffersIncreasingHeightIfNeeded(this.root, rootSize(), objArr);
            mutableBuffer = mutableBuffer();
            copyToBuffer(mutableBuffer, 0, it);
        }
        this.tail = mutableBuffer;
        this.size = size() + collection.size();
        return true;
    }

    public final boolean removeAllWithPredicate(Function1 function1) {
        Intrinsics.A03(function1, 0);
        boolean removeAll = removeAll(function1);
        if (removeAll) {
            this.modCount++;
        }
        return removeAll;
    }

    @Override // kotlin.collections.AbstractMutableList, java.util.AbstractList, java.util.List
    public Object set(int i, Object obj) {
        ListImplementation.checkElementIndex$runtime_release(i, size());
        if (rootSize() > i) {
            ObjectRef objectRef = new ObjectRef(null);
            Object[] objArr = this.root;
            Intrinsics.checkNotNull(objArr);
            this.root = setInRoot(objArr, this.rootShift, i, obj, objectRef);
            return objectRef.value;
        }
        Object[] makeMutable = makeMutable(this.tail);
        if (makeMutable != this.tail) {
            this.modCount++;
        }
        int i2 = i & 31;
        Object obj2 = makeMutable[i2];
        makeMutable[i2] = obj;
        this.tail = makeMutable;
        return obj2;
    }

    private final Object[] copyToBuffer(Object[] objArr, int i, Iterator it) {
        while (i < 32 && it.hasNext()) {
            objArr[i] = it.next();
            i++;
        }
        return objArr;
    }

    private final ListIterator leafBufferIterator(int i) {
        if (this.root == null) {
            throw AnonymousClass000.A0Z("Required value was null.");
        }
        int rootSize = rootSize() >> 5;
        ListImplementation.checkPositionIndex$runtime_release(i, rootSize);
        int i2 = this.rootShift;
        if (i2 == 0) {
            Object[] objArr = this.root;
            Intrinsics.checkNotNull(objArr);
            return new SingleElementListIterator(objArr, i);
        }
        Object[] objArr2 = this.root;
        Intrinsics.checkNotNull(objArr2);
        return new TrieIterator(objArr2, i, rootSize, i2 / 5);
    }

    private final Object[] makeMutable(Object[] objArr) {
        if (objArr == null) {
            return mutableBuffer();
        }
        if (isMutable(objArr)) {
            return objArr;
        }
        Object[] mutableBuffer = mutableBuffer();
        int length = objArr.length;
        if (length > 32) {
            length = 32;
        }
        ArraysKt___ArraysJvmKt.copyInto(objArr, mutableBuffer, 0, 0, length);
        return mutableBuffer;
    }

    private final Object[] mutableBuffer() {
        Object[] objArr = new Object[33];
        objArr[32] = this.ownership;
        return objArr;
    }

    private final Object[] mutableBufferWith(Object obj) {
        Object[] objArr = new Object[33];
        objArr[0] = obj;
        objArr[32] = this.ownership;
        return objArr;
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x001a, code lost:
    
        if (r0 == null) goto L5;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final java.lang.Object[] pullLastBuffer(java.lang.Object[] r5, int r6, int r7, androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableList.ObjectRef r8) {
        /*
            r4 = this;
            int r0 = r7 + (-1)
            int r0 = r0 >> r6
            r3 = r0 & 31
            r2 = 0
            r1 = 5
            r0 = r5[r3]
            if (r6 != r1) goto L11
            r8.value = r0
            r0 = r2
        Le:
            if (r3 != 0) goto L1d
            return r2
        L11:
            if (r0 == 0) goto L24
            java.lang.Object[] r0 = (java.lang.Object[]) r0
            int r6 = r6 - r1
            java.lang.Object[] r0 = r4.pullLastBuffer(r0, r6, r7, r8)
            if (r0 != 0) goto L1d
            goto Le
        L1d:
            java.lang.Object[] r2 = r4.makeMutable(r5)
            r2[r3] = r0
            return r2
        L24:
            java.lang.String r0 = "null cannot be cast to non-null type kotlin.Array<kotlin.Any?>"
            java.lang.NullPointerException r0 = X.AnonymousClass001.A0l(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableList.PersistentVectorBuilder.pullLastBuffer(java.lang.Object[], int, int, androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableList.ObjectRef):java.lang.Object[]");
    }

    private final boolean removeAll(Function1 function1) {
        int removeAllFromTail;
        int tailSize = tailSize(size());
        ObjectRef objectRef = new ObjectRef(null);
        if (this.root == null) {
            removeAllFromTail = removeAllFromTail(function1, tailSize, objectRef);
        } else {
            ListIterator leafBufferIterator = leafBufferIterator(0);
            while (true) {
                if (!leafBufferIterator.hasNext()) {
                    break;
                }
                int removeAll = removeAll(function1, (Object[]) leafBufferIterator.next(), 32, objectRef);
                if (removeAll != 32) {
                    if (removeAll != 32) {
                        int previousIndex = leafBufferIterator.previousIndex() << 5;
                        ArrayList A0v = AnonymousClass000.A0v();
                        ArrayList A0v2 = AnonymousClass000.A0v();
                        while (leafBufferIterator.hasNext()) {
                            removeAll = recyclableRemoveAll(function1, (Object[]) leafBufferIterator.next(), 32, removeAll, objectRef, A0v2, A0v);
                        }
                        int recyclableRemoveAll = recyclableRemoveAll(function1, this.tail, tailSize, removeAll, objectRef, A0v2, A0v);
                        Object obj = objectRef.value;
                        if (obj == null) {
                            throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Array<kotlin.Any?>");
                        }
                        Object[] objArr = (Object[]) obj;
                        ArraysKt___ArraysJvmKt.fill(objArr, (Object) null, recyclableRemoveAll, 32);
                        boolean isEmpty = A0v.isEmpty();
                        Object[] objArr2 = this.root;
                        if (isEmpty) {
                            Intrinsics.checkNotNull(objArr2);
                        } else {
                            objArr2 = pushBuffers(objArr2, previousIndex, this.rootShift, A0v.iterator());
                        }
                        int size = previousIndex + (A0v.size() << 5);
                        this.root = retainFirst(objArr2, size);
                        this.tail = objArr;
                        this.size = size + recyclableRemoveAll;
                    }
                }
            }
            leafBufferIterator.hasNext();
            removeAllFromTail = removeAllFromTail(function1, tailSize, objectRef);
            if (removeAllFromTail == 0) {
                pullLastBufferFromRoot(this.root, size(), this.rootShift);
            }
        }
        return removeAllFromTail != tailSize;
    }

    private final int removeAllFromTail(Function1 function1, int i, ObjectRef objectRef) {
        int removeAll = removeAll(function1, this.tail, i, objectRef);
        if (removeAll == i) {
            return i;
        }
        Object obj = objectRef.value;
        if (obj == null) {
            throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Array<kotlin.Any?>");
        }
        Object[] objArr = (Object[]) obj;
        ArraysKt___ArraysJvmKt.fill(objArr, (Object) null, removeAll, i);
        this.tail = objArr;
        this.size = size() - (i - removeAll);
        return removeAll;
    }

    private final Object[] removeFromRootAt(Object[] objArr, int i, int i2, ObjectRef objectRef) {
        int i3 = (i2 >> i) & 31;
        if (i == 0) {
            Object obj = objArr[i3];
            Object[] makeMutable = makeMutable(objArr);
            ArraysKt___ArraysJvmKt.copyInto(objArr, makeMutable, i3, i3 + 1, 32);
            makeMutable[31] = objectRef.value;
            objectRef.value = obj;
            return makeMutable;
        }
        int rootSize = objArr[31] == null ? ((rootSize() - 1) >> i) & 31 : 31;
        Object[] makeMutable2 = makeMutable(objArr);
        int i4 = i - 5;
        int i5 = i3 + 1;
        if (i5 <= rootSize) {
            while (true) {
                Object obj2 = makeMutable2[rootSize];
                if (obj2 == null) {
                    break;
                }
                makeMutable2[rootSize] = removeFromRootAt((Object[]) obj2, i4, 0, objectRef);
                if (rootSize == i5) {
                    break;
                }
                rootSize--;
            }
            throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Array<kotlin.Any?>");
        }
        Object obj3 = makeMutable2[i3];
        if (obj3 != null) {
            makeMutable2[i3] = removeFromRootAt((Object[]) obj3, i4, i2, objectRef);
            return makeMutable2;
        }
        throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Array<kotlin.Any?>");
    }

    private final Object[] retainFirst(Object[] objArr, int i) {
        if ((i & 31) != 0) {
            throw AnonymousClass000.A0Z("Check failed.");
        }
        if (i == 0) {
            this.rootShift = 0;
            return null;
        }
        int i2 = i - 1;
        while (true) {
            int i3 = this.rootShift;
            if ((i2 >> i3) != 0) {
                return nullifyAfter(objArr, i2, i3);
            }
            this.rootShift = i3 - 5;
            Object[] objArr2 = objArr[0];
            if (objArr2 == null) {
                throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Array<kotlin.Any?>");
            }
            objArr = objArr2;
        }
    }

    private final Object[] setInRoot(Object[] objArr, int i, int i2, Object obj, ObjectRef objectRef) {
        int i3 = (i2 >> i) & 31;
        Object[] makeMutable = makeMutable(objArr);
        if (i == 0) {
            if (makeMutable != objArr) {
                this.modCount++;
            }
            objectRef.value = makeMutable[i3];
            makeMutable[i3] = obj;
            return makeMutable;
        }
        Object obj2 = makeMutable[i3];
        if (obj2 == null) {
            throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Array<kotlin.Any?>");
        }
        makeMutable[i3] = setInRoot((Object[]) obj2, i - 5, i2, obj, objectRef);
        return makeMutable;
    }

    private final Object[] shiftLeafBuffers(int i, int i2, Object[][] objArr, int i3, Object[] objArr2) {
        if (this.root == null) {
            throw AnonymousClass000.A0Z("Required value was null.");
        }
        ListIterator leafBufferIterator = leafBufferIterator(rootSize() >> 5);
        while (true) {
            int previousIndex = leafBufferIterator.previousIndex();
            Object[] objArr3 = (Object[]) leafBufferIterator.previous();
            if (previousIndex == i) {
                return objArr3;
            }
            ArraysKt___ArraysJvmKt.copyInto(objArr3, objArr2, 0, 32 - i2, 32);
            objArr2 = makeMutableShiftingRight(objArr3, i2);
            i3--;
            objArr[i3] = objArr2;
        }
    }

    private final int tailSize(int i) {
        return i > 32 ? i - ((i - 1) & (-32)) : i;
    }

    @Override // java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.util.List
    public boolean add(Object obj) {
        this.modCount++;
        int tailSize = tailSize(size());
        if (tailSize >= 32) {
            pushFilledTail(this.root, this.tail, mutableBufferWith(obj));
            return true;
        }
        Object[] makeMutable = makeMutable(this.tail);
        makeMutable[tailSize] = obj;
        this.tail = makeMutable;
        this.size = size() + 1;
        return true;
    }

    @Override // androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentCollection.Builder
    public PersistentList build() {
        PersistentList smallPersistentVector;
        Object[] objArr = this.root;
        if (objArr == this.vectorRoot && this.tail == this.vectorTail) {
            smallPersistentVector = this.vector;
        } else {
            this.ownership = new MutabilityOwnership();
            this.vectorRoot = objArr;
            Object[] objArr2 = this.tail;
            this.vectorTail = objArr2;
            smallPersistentVector = objArr == null ? objArr2.length == 0 ? SmallPersistentVector.EMPTY : new SmallPersistentVector(AnonymousClass003.A14(objArr2, size())) : new PersistentVector(objArr, objArr2, size(), this.rootShift);
        }
        this.vector = smallPersistentVector;
        return smallPersistentVector;
    }

    public final int getModCount$runtime_release() {
        return this.modCount;
    }

    public final Object[] getRoot$runtime_release() {
        return this.root;
    }

    public final int getRootShift$runtime_release() {
        return this.rootShift;
    }

    @Override // kotlin.collections.AbstractMutableList
    public int getSize() {
        return this.size;
    }

    public final Object[] getTail$runtime_release() {
        return this.tail;
    }

    private final Object[] bufferFor(int i) {
        if (rootSize() <= i) {
            return this.tail;
        }
        Object[] objArr = this.root;
        Intrinsics.checkNotNull(objArr);
        for (int i2 = this.rootShift; i2 > 0; i2 -= 5) {
            Object[] objArr2 = objArr[(i >> i2) & 31];
            if (objArr2 == null) {
                throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Array<kotlin.Any?>");
            }
            objArr = objArr2;
        }
        return objArr;
    }

    private final void insertIntoTail(Object[] objArr, int i, Object obj) {
        int tailSize = tailSize(size());
        Object[] makeMutable = makeMutable(this.tail);
        if (tailSize < 32) {
            ArraysKt___ArraysJvmKt.copyInto(this.tail, makeMutable, i + 1, i, tailSize);
            makeMutable[i] = obj;
            this.root = objArr;
            this.tail = makeMutable;
            this.size = size() + 1;
            return;
        }
        Object[] objArr2 = this.tail;
        Object obj2 = objArr2[31];
        ArraysKt___ArraysJvmKt.copyInto(objArr2, makeMutable, i + 1, i, 31);
        makeMutable[i] = obj;
        pushFilledTail(objArr, makeMutable, mutableBufferWith(obj2));
    }

    private final Object[] makeMutableShiftingRight(Object[] objArr, int i) {
        if (isMutable(objArr)) {
            ArraysKt___ArraysJvmKt.copyInto(objArr, objArr, i, 0, 32 - i);
            return objArr;
        }
        Object[] mutableBuffer = mutableBuffer();
        ArraysKt___ArraysJvmKt.copyInto(objArr, mutableBuffer, i, 0, 32 - i);
        return mutableBuffer;
    }

    private final Object[] pushBuffers(Object[] objArr, int i, int i2, Iterator it) {
        if (!it.hasNext() || i2 < 0) {
            throw AnonymousClass000.A0Z("Check failed.");
        }
        if (i2 == 0) {
            return (Object[]) it.next();
        }
        Object[] makeMutable = makeMutable(objArr);
        int i3 = (i >> i2) & 31;
        int i4 = i2 - 5;
        Object[] pushBuffers = pushBuffers((Object[]) makeMutable[i3], i, i4, it);
        while (true) {
            makeMutable[i3] = pushBuffers;
            i3++;
            if (i3 >= 32 || !it.hasNext()) {
                return makeMutable;
            }
            pushBuffers = pushBuffers((Object[]) makeMutable[i3], 0, i4, it);
        }
    }

    private final Object[] pushBuffersIncreasingHeightIfNeeded(Object[] objArr, int i, Object[][] objArr2) {
        Iterator it = ArrayIteratorKt.iterator(objArr2);
        int i2 = i >> 5;
        int i3 = this.rootShift;
        Object[] pushBuffers = i2 < (1 << i3) ? pushBuffers(objArr, i, i3, it) : makeMutable(objArr);
        while (it.hasNext()) {
            int i4 = this.rootShift + 5;
            this.rootShift = i4;
            pushBuffers = mutableBufferWith(pushBuffers);
            pushBuffers(pushBuffers, 1 << i4, i4, it);
        }
        return pushBuffers;
    }

    private final void pushFilledTail(Object[] objArr, Object[] objArr2, Object[] objArr3) {
        int size = size() >> 5;
        int i = this.rootShift;
        if (size > (1 << i)) {
            this.root = pushTail(mutableBufferWith(objArr), objArr2, i + 5);
            this.tail = objArr3;
            this.rootShift += 5;
        } else {
            if (objArr == null) {
                this.root = objArr2;
            } else {
                this.root = pushTail(objArr, objArr2, i);
            }
            this.tail = objArr3;
        }
        this.size = size() + 1;
    }

    private final Object[] pushTail(Object[] objArr, Object[] objArr2, int i) {
        int size = ((size() - 1) >> i) & 31;
        Object[] makeMutable = makeMutable(objArr);
        if (i != 5) {
            objArr2 = pushTail((Object[]) makeMutable[size], objArr2, i - 5);
        }
        makeMutable[size] = objArr2;
        return makeMutable;
    }

    private final int recyclableRemoveAll(Function1 function1, Object[] objArr, int i, int i2, ObjectRef objectRef, List list, List list2) {
        if (isMutable(objArr)) {
            list.add(objArr);
        }
        Object obj = objectRef.value;
        if (obj == null) {
            throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Array<kotlin.Any?>");
        }
        Object[] objArr2 = (Object[]) obj;
        int i3 = i2;
        Object[] objArr3 = objArr2;
        for (int i4 = 0; i4 < i; i4++) {
            Object obj2 = objArr[i4];
            if (!AnonymousClass000.A1b(obj2, function1)) {
                if (i2 == 32) {
                    objArr3 = C02000zV.A1Y(list) ? (Object[]) list.remove(AnonymousClass002.A0M(list)) : mutableBuffer();
                    i3 = 0;
                }
                i2 = i3 + 1;
                objArr3[i3] = obj2;
                i3 = i2;
            }
        }
        objectRef.value = objArr3;
        if (objArr2 != objArr3) {
            list2.add(objArr2);
        }
        return i2;
    }

    private final Object removeFromTailAt(Object[] objArr, int i, int i2, int i3) {
        int size = size() - i;
        if (size == 1) {
            Object obj = this.tail[0];
            pullLastBufferFromRoot(objArr, i, i2);
            return obj;
        }
        Object[] objArr2 = this.tail;
        Object obj2 = objArr2[i3];
        Object[] makeMutable = makeMutable(objArr2);
        ArraysKt___ArraysJvmKt.copyInto(objArr2, makeMutable, i3, i3 + 1, size);
        makeMutable[size - 1] = null;
        this.root = objArr;
        this.tail = makeMutable;
        this.size = (i + size) - 1;
        this.rootShift = i2;
        return obj2;
    }

    private final int rootSize() {
        if (size() <= 32) {
            return 0;
        }
        return (size() - 1) & (-32);
    }

    @Override // java.util.AbstractList, java.util.List
    public Object get(int i) {
        ListImplementation.checkElementIndex$runtime_release(i, size());
        return bufferFor(i)[i & 31];
    }

    @Override // java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.List
    public Iterator iterator() {
        return listIterator();
    }

    @Override // java.util.AbstractList, java.util.List
    public ListIterator listIterator(int i) {
        ListImplementation.checkPositionIndex$runtime_release(i, size());
        return new PersistentVectorMutableIterator(this, i);
    }

    @Override // kotlin.collections.AbstractMutableList
    public Object removeAt(int i) {
        ListImplementation.checkElementIndex$runtime_release(i, size());
        this.modCount++;
        int rootSize = rootSize();
        if (i >= rootSize) {
            return removeFromTailAt(this.root, rootSize, this.rootShift, i - rootSize);
        }
        ObjectRef objectRef = new ObjectRef(this.tail[0]);
        Object[] objArr = this.root;
        Intrinsics.checkNotNull(objArr);
        removeFromTailAt(removeFromRootAt(objArr, this.rootShift, i, objectRef), rootSize, this.rootShift, 0);
        return objectRef.value;
    }

    public final void setRootShift$runtime_release(int i) {
        this.rootShift = i;
    }

    private final Object[] insertIntoRoot(Object[] objArr, int i, int i2, Object obj, ObjectRef objectRef) {
        int i3 = (i2 >> i) & 31;
        if (i == 0) {
            objectRef.value = objArr[31];
            Object[] makeMutable = makeMutable(objArr);
            ArraysKt___ArraysJvmKt.copyInto(objArr, makeMutable, i3 + 1, i3, 31);
            makeMutable[i3] = obj;
            return makeMutable;
        }
        Object[] makeMutable2 = makeMutable(objArr);
        int i4 = i - 5;
        Object obj2 = makeMutable2[i3];
        if (obj2 != null) {
            Object[] objArr2 = (Object[]) obj2;
            while (true) {
                makeMutable2[i3] = insertIntoRoot(objArr2, i4, i2, obj, objectRef);
                i3++;
                if (i3 >= 32 || makeMutable2[i3] == null) {
                    return makeMutable2;
                }
                Object obj3 = makeMutable2[i3];
                if (obj3 == null) {
                    break;
                }
                objArr2 = (Object[]) obj3;
                i2 = 0;
                obj = objectRef.value;
            }
        }
        throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Array<kotlin.Any?>");
    }

    private final int removeAll(Function1 function1, Object[] objArr, int i, ObjectRef objectRef) {
        Object[] objArr2 = objArr;
        int i2 = i;
        boolean z = false;
        for (int i3 = 0; i3 < i; i3++) {
            Object obj = objArr[i3];
            if (AnonymousClass000.A1b(obj, function1)) {
                if (!z) {
                    objArr2 = makeMutable(objArr);
                    i2 = i3;
                    z = true;
                }
            } else if (z) {
                objArr2[i2] = obj;
                i2++;
            }
        }
        objectRef.value = objArr2;
        return i2;
    }

    private final int tailSize() {
        return tailSize(size());
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.collections.AbstractMutableList, java.util.AbstractList, java.util.List
    public void add(int i, Object obj) {
        ListImplementation.checkPositionIndex$runtime_release(i, size());
        if (i == size()) {
            add(obj);
            return;
        }
        this.modCount++;
        int rootSize = rootSize();
        if (i >= rootSize) {
            insertIntoTail(this.root, i - rootSize, obj);
            return;
        }
        ObjectRef objectRef = new ObjectRef(null);
        Object[] objArr = this.root;
        Intrinsics.checkNotNull(objArr);
        insertIntoTail(insertIntoRoot(objArr, this.rootShift, i, obj, objectRef), 0, objectRef.value);
    }

    @Override // java.util.AbstractList, java.util.List
    public ListIterator listIterator() {
        return listIterator(0);
    }

    @Override // java.util.AbstractList, java.util.List
    public boolean addAll(int i, Collection collection) {
        Object[] mutableBuffer;
        Object[] makeMutableShiftingRight;
        int i2;
        PersistentVectorBuilder<E> persistentVectorBuilder;
        Collection collection2;
        int i3;
        int i4;
        Object[][] objArr;
        Intrinsics.A03(collection, 1);
        ListImplementation.checkPositionIndex$runtime_release(i, size());
        if (i == size()) {
            return addAll(collection);
        }
        if (collection.isEmpty()) {
            return false;
        }
        this.modCount++;
        int i5 = (i >> 5) << 5;
        int size = (((size() - i5) + collection.size()) - 1) >> 5;
        if (size == 0) {
            rootSize();
            int i6 = i & 31;
            int size2 = ((i + collection.size()) - 1) & 31;
            Object[] objArr2 = this.tail;
            mutableBuffer = makeMutable(objArr2);
            ArraysKt___ArraysJvmKt.copyInto(objArr2, mutableBuffer, size2 + 1, i6, tailSize(size()));
            copyToBuffer(mutableBuffer, i6, collection.iterator());
        } else {
            Object[][] objArr3 = new Object[size][];
            int tailSize = tailSize(size());
            int tailSize2 = tailSize(size() + collection.size());
            if (i >= rootSize()) {
                mutableBuffer = mutableBuffer();
                splitToBuffers(collection, i, this.tail, tailSize, objArr3, size, mutableBuffer);
            } else {
                if (tailSize2 > tailSize) {
                    int i7 = tailSize2 - tailSize;
                    mutableBuffer = makeMutableShiftingRight(this.tail, i7);
                    persistentVectorBuilder = this;
                    collection2 = collection;
                    i3 = i;
                    i4 = i7;
                    objArr = objArr3;
                    i2 = size;
                    makeMutableShiftingRight = mutableBuffer;
                } else {
                    Object[] objArr4 = this.tail;
                    mutableBuffer = mutableBuffer();
                    int i8 = tailSize - tailSize2;
                    ArraysKt___ArraysJvmKt.copyInto(objArr4, mutableBuffer, 0, i8, tailSize);
                    int i9 = 32 - i8;
                    makeMutableShiftingRight = makeMutableShiftingRight(this.tail, i9);
                    i2 = size - 1;
                    objArr3[i2] = makeMutableShiftingRight;
                    persistentVectorBuilder = this;
                    collection2 = collection;
                    i3 = i;
                    i4 = i9;
                    objArr = objArr3;
                }
                persistentVectorBuilder.insertIntoRoot(collection2, i3, i4, objArr, i2, makeMutableShiftingRight);
            }
            this.root = pushBuffersIncreasingHeightIfNeeded(this.root, i5, objArr3);
        }
        this.tail = mutableBuffer;
        this.size = size() + collection.size();
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public boolean removeAll(final Collection collection) {
        Intrinsics.A03(collection, 0);
        return removeAllWithPredicate(new Function1() { // from class: androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableList.PersistentVectorBuilder$removeAll$1
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            public final Boolean invoke(Object obj) {
                return Boolean.valueOf(collection.contains(obj));
            }
        });
    }
}
