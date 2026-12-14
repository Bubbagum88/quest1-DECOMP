package kotlin.collections;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import java.util.Arrays;
import java.util.Collection;
import java.util.Iterator;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.IntCompanionObject;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class ArrayDeque<E> extends AbstractMutableList<E> {
    public static final int defaultMinCapacity = 10;
    public static final int maxArraySize = 2147483639;
    public Object[] elementData;
    public int head;
    public int size;
    public static final Companion Companion = new Companion();
    public static final Object[] emptyElementData = new Object[0];

    @Override // java.util.AbstractList, java.util.List
    public boolean addAll(int i, Collection collection) {
        Object[] objArr;
        Intrinsics.A03(collection, 1);
        AbstractList.Companion.checkPositionIndex$kotlin_stdlib(i, size());
        if (collection.isEmpty()) {
            return false;
        }
        if (i == size()) {
            return addAll(collection);
        }
        ensureCapacity(size() + collection.size());
        int size = this.head + size();
        int length = this.elementData.length;
        if (size >= length) {
            size -= length;
        }
        int i2 = this.head + i;
        if (i2 >= length) {
            i2 -= length;
        }
        int size2 = collection.size();
        if (i < ((size() + 1) >> 1)) {
            int i3 = this.head;
            int i4 = i3 - size2;
            if (i2 < i3) {
                Object[] objArr2 = this.elementData;
                System.arraycopy(objArr2, i3, objArr2, i4, objArr2.length - i3);
                Object[] objArr3 = this.elementData;
                int length2 = objArr3.length - size2;
                if (size2 >= i2) {
                    System.arraycopy(objArr3, 0, objArr3, length2, i2);
                } else {
                    System.arraycopy(objArr3, 0, objArr3, length2, size2);
                    Object[] objArr4 = this.elementData;
                    ArraysKt___ArraysJvmKt.copyInto(objArr4, objArr4, 0, size2, i2);
                }
            } else if (i4 >= 0) {
                Object[] objArr5 = this.elementData;
                ArraysKt___ArraysJvmKt.copyInto(objArr5, objArr5, i4, i3, i2);
            } else {
                Object[] objArr6 = this.elementData;
                int length3 = objArr6.length;
                i4 += length3;
                int i5 = i2 - i3;
                int i6 = length3 - i4;
                if (i6 >= i5) {
                    System.arraycopy(objArr6, i3, objArr6, i4, i5);
                } else {
                    System.arraycopy(objArr6, i3, objArr6, i4, (i3 + i6) - i3);
                    Object[] objArr7 = this.elementData;
                    ArraysKt___ArraysJvmKt.copyInto(objArr7, objArr7, 0, this.head + i6, i2);
                }
            }
            this.head = i4;
            i2 -= size2;
            if (i2 < 0) {
                i2 += this.elementData.length;
            }
        } else {
            int i7 = i2 + size2;
            if (i2 < size) {
                int i8 = size2 + size;
                objArr = this.elementData;
                int length4 = objArr.length;
                if (i8 > length4) {
                    if (i7 >= length4) {
                        i7 -= length4;
                    } else {
                        int i9 = size - (i8 - length4);
                        System.arraycopy(objArr, i9, objArr, 0, size - i9);
                        Object[] objArr8 = this.elementData;
                        ArraysKt___ArraysJvmKt.copyInto(objArr8, objArr8, i7, i2, i9);
                    }
                }
                System.arraycopy(objArr, i2, objArr, i7, size - i2);
            } else {
                Object[] objArr9 = this.elementData;
                ArraysKt___ArraysJvmKt.copyInto(objArr9, objArr9, size2, 0, size);
                Object[] objArr10 = this.elementData;
                int length5 = objArr10.length;
                if (i7 >= length5) {
                    System.arraycopy(objArr10, i2, objArr10, i7 - length5, length5 - i2);
                } else {
                    int i10 = length5 - size2;
                    System.arraycopy(objArr10, i10, objArr10, 0, length5 - i10);
                    objArr = this.elementData;
                    size = objArr.length - size2;
                    System.arraycopy(objArr, i2, objArr, i7, size - i2);
                }
            }
        }
        copyCollectionElements(i2, collection);
        return true;
    }

    public final void internalStructure$kotlin_stdlib(Function2 function2) {
        int i;
        Intrinsics.A03(function2, 0);
        function2.invoke(Integer.valueOf((isEmpty() || (i = this.head) < AnonymousClass002.A0N(this)) ? this.head : i - this.elementData.length), toArray());
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public boolean removeAll(Collection collection) {
        Object[] objArr;
        Object[] objArr2;
        Intrinsics.A03(collection, 0);
        boolean z = false;
        z = false;
        if (!isEmpty() && this.elementData.length != 0) {
            int size = this.head + size();
            int length = this.elementData.length;
            if (size >= length) {
                size -= length;
            }
            int i = this.head;
            int i2 = i;
            boolean z2 = false;
            if (i < size) {
                while (true) {
                    objArr2 = this.elementData;
                    if (i >= size) {
                        break;
                    }
                    Object obj = objArr2[i];
                    if (!collection.contains(obj)) {
                        this.elementData[i2] = obj;
                        i2++;
                    } else {
                        z2 = true;
                    }
                    i++;
                }
                ArraysKt___ArraysJvmKt.fill(objArr2, (Object) null, i2, size);
            } else {
                while (true) {
                    objArr = this.elementData;
                    if (i >= length) {
                        break;
                    }
                    Object obj2 = objArr[i];
                    objArr[i] = null;
                    if (!collection.contains(obj2)) {
                        this.elementData[i2] = obj2;
                        i2++;
                    } else {
                        z2 = true;
                    }
                    i++;
                }
                int length2 = objArr.length;
                if (i2 >= length2) {
                    i2 -= length2;
                }
                for (int i3 = 0; i3 < size; i3++) {
                    Object[] objArr3 = this.elementData;
                    Object obj3 = objArr3[i3];
                    objArr3[i3] = null;
                    if (!collection.contains(obj3)) {
                        this.elementData[i2] = obj3;
                        i2 = incremented(i2);
                    } else {
                        z2 = true;
                    }
                }
            }
            z = z2;
            if (z2) {
                int i4 = i2 - this.head;
                if (i4 < 0) {
                    i4 += this.elementData.length;
                }
                this.size = i4;
            }
        }
        return z;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public boolean retainAll(Collection collection) {
        Object[] objArr;
        Object[] objArr2;
        Intrinsics.A03(collection, 0);
        boolean z = false;
        z = false;
        if (!isEmpty() && this.elementData.length != 0) {
            int size = this.head + size();
            int length = this.elementData.length;
            if (size >= length) {
                size -= length;
            }
            int i = this.head;
            int i2 = i;
            boolean z2 = false;
            if (i < size) {
                while (true) {
                    objArr2 = this.elementData;
                    if (i >= size) {
                        break;
                    }
                    Object obj = objArr2[i];
                    if (collection.contains(obj)) {
                        this.elementData[i2] = obj;
                        i2++;
                    } else {
                        z2 = true;
                    }
                    i++;
                }
                ArraysKt___ArraysJvmKt.fill(objArr2, (Object) null, i2, size);
            } else {
                while (true) {
                    objArr = this.elementData;
                    if (i >= length) {
                        break;
                    }
                    Object obj2 = objArr[i];
                    objArr[i] = null;
                    if (collection.contains(obj2)) {
                        this.elementData[i2] = obj2;
                        i2++;
                    } else {
                        z2 = true;
                    }
                    i++;
                }
                int length2 = objArr.length;
                if (i2 >= length2) {
                    i2 -= length2;
                }
                for (int i3 = 0; i3 < size; i3++) {
                    Object[] objArr3 = this.elementData;
                    Object obj3 = objArr3[i3];
                    objArr3[i3] = null;
                    if (collection.contains(obj3)) {
                        this.elementData[i2] = obj3;
                        i2 = incremented(i2);
                    } else {
                        z2 = true;
                    }
                }
            }
            z = z2;
            if (z2) {
                int i4 = i2 - this.head;
                if (i4 < 0) {
                    i4 += this.elementData.length;
                }
                this.size = i4;
            }
        }
        return z;
    }

    public final Object[] testToArray$kotlin_stdlib(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        return toArray(objArr);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public Object[] toArray(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        if (objArr.length < size()) {
            objArr = ArraysKt__ArraysJVMKt.arrayOfNulls(objArr, size());
        }
        int size = this.head + size();
        Object[] objArr2 = this.elementData;
        int length = objArr2.length;
        if (size >= length) {
            size -= length;
        }
        int i = this.head;
        if (i < size) {
            ArraysKt___ArraysJvmKt.copyInto(objArr2, objArr, 0, i, size);
        } else if (!isEmpty()) {
            Object[] objArr3 = this.elementData;
            ArraysKt___ArraysJvmKt.copyInto(objArr3, objArr, 0, this.head, objArr3.length);
            Object[] objArr4 = this.elementData;
            ArraysKt___ArraysJvmKt.copyInto(objArr4, objArr, objArr4.length - this.head, 0, size);
        }
        if (objArr.length > size()) {
            objArr[size()] = null;
        }
        return objArr;
    }

    private final void copyElements(int i) {
        Object[] objArr = new Object[i];
        Object[] objArr2 = this.elementData;
        int i2 = this.head;
        System.arraycopy(objArr2, i2, objArr, 0, objArr2.length - i2);
        Object[] objArr3 = this.elementData;
        int length = objArr3.length;
        int i3 = this.head;
        System.arraycopy(objArr3, 0, objArr, length - i3, i3);
        this.head = 0;
        this.elementData = objArr;
    }

    private final int decremented(int i) {
        return i == 0 ? AnonymousClass001.A0P(this.elementData) - 1 : i - 1;
    }

    private final void ensureCapacity(int i) {
        if (i < 0) {
            throw AnonymousClass000.A0Z("Deque is too big.");
        }
        Object[] objArr = this.elementData;
        int length = objArr.length;
        if (i > length) {
            if (objArr != emptyElementData) {
                copyElements(Companion.newCapacity$kotlin_stdlib(length, i));
                return;
            }
            if (i < 10) {
                i = 10;
            }
            this.elementData = new Object[i];
        }
    }

    private final int incremented(int i) {
        int i2 = i + 1;
        if (i == AnonymousClass001.A0P(this.elementData) - 1) {
            return 0;
        }
        return i2;
    }

    private final Object internalGet(int i) {
        return this.elementData[i];
    }

    private final int internalIndex(int i) {
        int i2 = this.head + i;
        int length = this.elementData.length;
        return i2 >= length ? i2 - length : i2;
    }

    private final int negativeMod(int i) {
        return i < 0 ? i + this.elementData.length : i;
    }

    private final int positiveMod(int i) {
        int length = this.elementData.length;
        return i >= length ? i - length : i;
    }

    @Override // kotlin.collections.AbstractMutableList, java.util.AbstractList, java.util.List
    public void add(int i, Object obj) {
        AbstractList.Companion.checkPositionIndex$kotlin_stdlib(i, size());
        if (i == size()) {
            addLast(obj);
            return;
        }
        if (i == 0) {
            addFirst(obj);
            return;
        }
        ensureCapacity(size() + 1);
        int i2 = this.head + i;
        int length = this.elementData.length;
        if (i2 >= length) {
            i2 -= length;
        }
        if (i < ((size() + 1) >> 1)) {
            int decremented = decremented(i2);
            int decremented2 = decremented(this.head);
            int i3 = this.head;
            Object[] objArr = this.elementData;
            if (decremented >= i3) {
                objArr[decremented2] = objArr[i3];
                int i4 = i3 + 1;
                System.arraycopy(objArr, i4, objArr, i3, (decremented + 1) - i4);
            } else {
                System.arraycopy(objArr, i3, objArr, i3 - 1, objArr.length - i3);
                Object[] objArr2 = this.elementData;
                objArr2[objArr2.length - 1] = objArr2[0];
                System.arraycopy(objArr2, 1, objArr2, 0, (decremented + 1) - 1);
            }
            this.elementData[decremented] = obj;
            this.head = decremented2;
        } else {
            int size = this.head + size();
            Object[] objArr3 = this.elementData;
            int length2 = objArr3.length;
            if (size >= length2) {
                size -= length2;
            }
            if (i2 < size) {
                System.arraycopy(objArr3, i2, objArr3, i2 + 1, size - i2);
            } else {
                System.arraycopy(objArr3, 0, objArr3, 1, size);
                Object[] objArr4 = this.elementData;
                int length3 = objArr4.length - 1;
                objArr4[0] = objArr4[length3];
                System.arraycopy(objArr4, i2, objArr4, i2 + 1, length3 - i2);
            }
            this.elementData[i2] = obj;
        }
        this.size = size() + 1;
    }

    @Override // java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.util.List
    public void clear() {
        int size = this.head + size();
        Object[] objArr = this.elementData;
        int length = objArr.length;
        if (size >= length) {
            size -= length;
        }
        int i = this.head;
        if (i < size) {
            Arrays.fill(objArr, i, size, (Object) null);
        } else if (!isEmpty()) {
            Object[] objArr2 = this.elementData;
            Arrays.fill(objArr2, this.head, objArr2.length, (Object) null);
            ArraysKt___ArraysJvmKt.fill(this.elementData, (Object) null, 0, size);
        }
        this.head = 0;
        this.size = 0;
    }

    @Override // java.util.AbstractList, java.util.List
    public Object get(int i) {
        AbstractList.Companion.checkElementIndex$kotlin_stdlib(i, size());
        Object[] objArr = this.elementData;
        int i2 = this.head + i;
        int length = objArr.length;
        if (i2 >= length) {
            i2 -= length;
        }
        return objArr[i2];
    }

    @Override // java.util.AbstractList, java.util.List
    public int indexOf(Object obj) {
        int size = this.head + size();
        int length = this.elementData.length;
        if (size >= length) {
            size -= length;
        }
        int i = this.head;
        if (i < size) {
            while (i < size) {
                if (!Intrinsics.areEqual(obj, this.elementData[i])) {
                    i++;
                }
            }
            return -1;
        }
        if (i < size) {
            return -1;
        }
        while (true) {
            if (i >= length) {
                for (int i2 = 0; i2 < size; i2++) {
                    if (Intrinsics.areEqual(obj, this.elementData[i2])) {
                        i = i2 + this.elementData.length;
                    }
                }
                return -1;
            }
            if (Intrinsics.areEqual(obj, this.elementData[i])) {
                break;
            }
            i++;
        }
        return i - this.head;
    }

    @Override // kotlin.collections.AbstractMutableList
    public Object removeAt(int i) {
        AbstractList.Companion.checkElementIndex$kotlin_stdlib(i, size());
        if (i == AnonymousClass002.A0M(this)) {
            return removeLast();
        }
        if (i == 0) {
            return removeFirst();
        }
        int i2 = this.head + i;
        Object[] objArr = this.elementData;
        int length = objArr.length;
        if (i2 >= length) {
            i2 -= length;
        }
        Object obj = objArr[i2];
        int size = size() >> 1;
        int i3 = this.head;
        if (i < size) {
            if (i2 >= i3) {
                Object[] objArr2 = this.elementData;
                ArraysKt___ArraysJvmKt.copyInto(objArr2, objArr2, i3 + 1, i3, i2);
            } else {
                Object[] objArr3 = this.elementData;
                ArraysKt___ArraysJvmKt.copyInto(objArr3, objArr3, 1, 0, i2);
                Object[] objArr4 = this.elementData;
                int length2 = objArr4.length - 1;
                objArr4[0] = objArr4[length2];
                int i4 = this.head;
                System.arraycopy(objArr4, i4, objArr4, i4 + 1, length2 - i4);
            }
            Object[] objArr5 = this.elementData;
            int i5 = this.head;
            objArr5[i5] = null;
            this.head = incremented(i5);
        } else {
            int A0M = i3 + AnonymousClass002.A0M(this);
            Object[] objArr6 = this.elementData;
            int length3 = objArr6.length;
            if (A0M >= length3) {
                A0M -= length3;
            }
            int i6 = i2 + 1;
            if (i2 <= A0M) {
                System.arraycopy(objArr6, i6, objArr6, i2, (A0M + 1) - i6);
            } else {
                System.arraycopy(objArr6, i6, objArr6, i2, length3 - i6);
                Object[] objArr7 = this.elementData;
                objArr7[objArr7.length - 1] = objArr7[0];
                System.arraycopy(objArr7, 1, objArr7, 0, (A0M + 1) - 1);
            }
            this.elementData[A0M] = null;
        }
        this.size = size() - 1;
        return obj;
    }

    @Override // kotlin.collections.AbstractMutableList, java.util.AbstractList, java.util.List
    public Object set(int i, Object obj) {
        AbstractList.Companion.checkElementIndex$kotlin_stdlib(i, size());
        int i2 = this.head + i;
        Object[] objArr = this.elementData;
        int length = objArr.length;
        if (i2 >= length) {
            i2 -= length;
        }
        Object obj2 = objArr[i2];
        objArr[i2] = obj;
        return obj2;
    }

    public ArrayDeque(int i) {
        Object[] objArr;
        if (i == 0) {
            objArr = emptyElementData;
        } else {
            if (i <= 0) {
                throw AnonymousClass000.A0X(AnonymousClass003.A0S(AnonymousClass000.A0n("Illegal Capacity: "), i));
            }
            objArr = new Object[i];
        }
        this.elementData = objArr;
    }

    private final void copyCollectionElements(int i, Collection collection) {
        Iterator<E> it = collection.iterator();
        int length = this.elementData.length;
        while (i < length && it.hasNext()) {
            this.elementData[i] = it.next();
            i++;
        }
        int i2 = this.head;
        for (int i3 = 0; i3 < i2 && it.hasNext(); i3++) {
            this.elementData[i3] = it.next();
        }
        this.size = size() + collection.size();
    }

    private final boolean filterInPlace(Function1 function1) {
        Object[] objArr;
        Object[] objArr2;
        if (isEmpty() || this.elementData.length == 0) {
            return false;
        }
        int size = this.head + size();
        int length = this.elementData.length;
        if (size >= length) {
            size -= length;
        }
        int i = this.head;
        int i2 = i;
        boolean z = false;
        if (i < size) {
            while (true) {
                objArr2 = this.elementData;
                if (i >= size) {
                    break;
                }
                Object obj = objArr2[i];
                if (AnonymousClass000.A1b(obj, function1)) {
                    this.elementData[i2] = obj;
                    i2++;
                } else {
                    z = true;
                }
                i++;
            }
            ArraysKt___ArraysJvmKt.fill(objArr2, (Object) null, i2, size);
        } else {
            while (true) {
                objArr = this.elementData;
                if (i >= length) {
                    break;
                }
                Object obj2 = objArr[i];
                objArr[i] = null;
                if (AnonymousClass000.A1b(obj2, function1)) {
                    this.elementData[i2] = obj2;
                    i2++;
                } else {
                    z = true;
                }
                i++;
            }
            int length2 = objArr.length;
            if (i2 >= length2) {
                i2 -= length2;
            }
            for (int i3 = 0; i3 < size; i3++) {
                Object[] objArr3 = this.elementData;
                Object obj3 = objArr3[i3];
                objArr3[i3] = null;
                if (AnonymousClass000.A1b(obj3, function1)) {
                    this.elementData[i2] = obj3;
                    i2 = incremented(i2);
                } else {
                    z = true;
                }
            }
        }
        if (z) {
            int i4 = i2 - this.head;
            if (i4 < 0) {
                i4 += this.elementData.length;
            }
            this.size = i4;
        }
        return z;
    }

    public final void addFirst(Object obj) {
        ensureCapacity(size() + 1);
        int decremented = decremented(this.head);
        this.head = decremented;
        this.elementData[decremented] = obj;
        this.size = size() + 1;
    }

    public final void addLast(Object obj) {
        ensureCapacity(size() + 1);
        this.elementData[AnonymousClass002.A0N(this)] = obj;
        this.size = size() + 1;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public boolean contains(Object obj) {
        return AnonymousClass002.A1S(indexOf(obj), -1);
    }

    public final Object first() {
        if (isEmpty()) {
            throw AnonymousClass003.A0Z("ArrayDeque is empty.");
        }
        return this.elementData[this.head];
    }

    public final Object firstOrNull() {
        if (isEmpty()) {
            return null;
        }
        return this.elementData[this.head];
    }

    @Override // kotlin.collections.AbstractMutableList
    public int getSize() {
        return this.size;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public boolean isEmpty() {
        return AnonymousClass000.A1T(size());
    }

    public final Object last() {
        if (isEmpty()) {
            throw AnonymousClass003.A0Z("ArrayDeque is empty.");
        }
        Object[] objArr = this.elementData;
        int A0M = this.head + AnonymousClass002.A0M(this);
        int length = this.elementData.length;
        if (A0M >= length) {
            A0M -= length;
        }
        return objArr[A0M];
    }

    @Override // java.util.AbstractList, java.util.List
    public int lastIndexOf(Object obj) {
        int A0P;
        int A0N = AnonymousClass002.A0N(this);
        int i = this.head;
        if (i < A0N) {
            A0P = A0N - 1;
            if (i <= A0P) {
                while (!Intrinsics.areEqual(obj, this.elementData[A0P])) {
                    if (A0P != i) {
                        A0P--;
                    }
                }
                return A0P - this.head;
            }
            return -1;
        }
        if (i > A0N) {
            while (true) {
                A0N--;
                Object[] objArr = this.elementData;
                if (-1 >= A0N) {
                    A0P = AnonymousClass001.A0P(objArr) - 1;
                    int i2 = this.head;
                    if (i2 <= A0P) {
                        while (!Intrinsics.areEqual(obj, this.elementData[A0P])) {
                            if (A0P != i2) {
                                A0P--;
                            }
                        }
                    }
                } else if (Intrinsics.areEqual(obj, objArr[A0N])) {
                    A0P = A0N + this.elementData.length;
                    break;
                }
            }
            return A0P - this.head;
        }
        return -1;
    }

    public final Object lastOrNull() {
        if (isEmpty()) {
            return null;
        }
        Object[] objArr = this.elementData;
        int A0M = this.head + AnonymousClass002.A0M(this);
        int length = this.elementData.length;
        if (A0M >= length) {
            A0M -= length;
        }
        return objArr[A0M];
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public boolean remove(Object obj) {
        int indexOf = indexOf(obj);
        if (indexOf == -1) {
            return false;
        }
        remove(indexOf);
        return true;
    }

    public final Object removeFirst() {
        if (isEmpty()) {
            throw AnonymousClass003.A0Z("ArrayDeque is empty.");
        }
        Object[] objArr = this.elementData;
        int i = this.head;
        Object obj = objArr[i];
        objArr[i] = null;
        this.head = incremented(i);
        this.size = size() - 1;
        return obj;
    }

    public final Object removeFirstOrNull() {
        if (isEmpty()) {
            return null;
        }
        return removeFirst();
    }

    public final Object removeLast() {
        if (isEmpty()) {
            throw AnonymousClass003.A0Z("ArrayDeque is empty.");
        }
        int A0M = this.head + AnonymousClass002.A0M(this);
        Object[] objArr = this.elementData;
        int length = objArr.length;
        if (A0M >= length) {
            A0M -= length;
        }
        Object obj = objArr[A0M];
        objArr[A0M] = null;
        this.size = size() - 1;
        return obj;
    }

    public final Object removeLastOrNull() {
        if (isEmpty()) {
            return null;
        }
        return removeLast();
    }

    public final class Companion {
        public final int newCapacity$kotlin_stdlib(int i, int i2) {
            int i3 = i + (i >> 1);
            if (i3 - i2 < 0) {
                i3 = i2;
            }
            return i3 - ArrayDeque.maxArraySize > 0 ? i2 > 2147483639 ? IntCompanionObject.MAX_VALUE : ArrayDeque.maxArraySize : i3;
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }

    public ArrayDeque(Collection collection) {
        Intrinsics.A03(collection, 1);
        Object[] array = collection.toArray(new Object[0]);
        this.elementData = array;
        int length = array.length;
        this.size = length;
        if (length == 0) {
            this.elementData = emptyElementData;
        }
    }

    @Override // java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.util.List
    public boolean add(Object obj) {
        addLast(obj);
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public boolean addAll(Collection collection) {
        Intrinsics.A03(collection, 0);
        if (collection.isEmpty()) {
            return false;
        }
        ensureCapacity(size() + collection.size());
        copyCollectionElements(AnonymousClass002.A0N(this), collection);
        return true;
    }

    public final Object[] testToArray$kotlin_stdlib() {
        return toArray();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public Object[] toArray() {
        return toArray(new Object[size()]);
    }

    public ArrayDeque() {
        this.elementData = emptyElementData;
    }
}
