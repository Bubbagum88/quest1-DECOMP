package androidx.collection;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;

/* loaded from: classes.dex */
public class SparseArrayCompat implements Cloneable {
    public static final Object DELETED = AnonymousClass002.A0j();
    public boolean mGarbage;
    public int[] mKeys;
    public int mSize;
    public Object[] mValues;

    public Object putIfAbsent(int i, Object obj) {
        Object obj2 = get(i, null);
        if (obj2 == null) {
            put(i, obj);
        }
        return obj2;
    }

    private void gc() {
        int i = this.mSize;
        int[] iArr = this.mKeys;
        Object[] objArr = this.mValues;
        int i2 = 0;
        for (int i3 = 0; i3 < i; i3++) {
            Object obj = objArr[i3];
            if (obj != DELETED) {
                if (i3 != i2) {
                    iArr[i2] = iArr[i3];
                    objArr[i2] = obj;
                    objArr[i3] = null;
                }
                i2++;
            }
        }
        this.mGarbage = false;
        this.mSize = i2;
    }

    public void append(int i, Object obj) {
        int i2 = this.mSize;
        if (i2 != 0 && i <= this.mKeys[i2 - 1]) {
            put(i, obj);
            return;
        }
        if (this.mGarbage && i2 >= this.mKeys.length) {
            gc();
        }
        int i3 = this.mSize;
        int[] iArr = this.mKeys;
        int length = iArr.length;
        if (i3 >= length) {
            int idealByteArraySize = ContainerHelpers.idealByteArraySize((i3 + 1) << 2) >> 2;
            int[] iArr2 = new int[idealByteArraySize];
            Object[] objArr = new Object[idealByteArraySize];
            System.arraycopy(iArr, 0, iArr2, 0, length);
            Object[] objArr2 = this.mValues;
            System.arraycopy(objArr2, 0, objArr, 0, objArr2.length);
            this.mKeys = iArr2;
            iArr = iArr2;
            this.mValues = objArr;
        }
        iArr[i3] = i;
        this.mValues[i3] = obj;
        this.mSize = i3 + 1;
    }

    public void clear() {
        int i = this.mSize;
        Object[] objArr = this.mValues;
        for (int i2 = 0; i2 < i; i2++) {
            objArr[i2] = null;
        }
        this.mSize = 0;
        this.mGarbage = false;
    }

    public Object get(int i, Object obj) {
        Object obj2;
        int binarySearch = ContainerHelpers.binarySearch(this.mKeys, this.mSize, i);
        return (binarySearch < 0 || (obj2 = this.mValues[binarySearch]) == DELETED) ? obj : obj2;
    }

    public int indexOfKey(int i) {
        if (this.mGarbage) {
            gc();
        }
        return ContainerHelpers.binarySearch(this.mKeys, this.mSize, i);
    }

    public int indexOfValue(Object obj) {
        if (this.mGarbage) {
            gc();
        }
        for (int i = 0; i < this.mSize; i++) {
            if (this.mValues[i] == obj) {
                return i;
            }
        }
        return -1;
    }

    public int keyAt(int i) {
        if (this.mGarbage) {
            gc();
        }
        return this.mKeys[i];
    }

    public void put(int i, Object obj) {
        int[] iArr = this.mKeys;
        int i2 = this.mSize;
        int binarySearch = ContainerHelpers.binarySearch(iArr, i2, i);
        if (binarySearch >= 0) {
            this.mValues[binarySearch] = obj;
            return;
        }
        int i3 = binarySearch ^ (-1);
        if (i3 < i2) {
            Object[] objArr = this.mValues;
            if (objArr[i3] == DELETED) {
                iArr[i3] = i;
                objArr[i3] = obj;
                return;
            }
        }
        if (this.mGarbage && i2 >= iArr.length) {
            gc();
            i2 = this.mSize;
            i3 = ContainerHelpers.binarySearch(iArr, i2, i) ^ (-1);
        }
        int length = iArr.length;
        if (i2 >= length) {
            int idealByteArraySize = ContainerHelpers.idealByteArraySize((i2 + 1) << 2) >> 2;
            int[] iArr2 = new int[idealByteArraySize];
            Object[] objArr2 = new Object[idealByteArraySize];
            System.arraycopy(iArr, 0, iArr2, 0, length);
            Object[] objArr3 = this.mValues;
            System.arraycopy(objArr3, 0, objArr2, 0, objArr3.length);
            this.mKeys = iArr2;
            iArr = iArr2;
            this.mValues = objArr2;
        }
        int i4 = this.mSize - i3;
        if (i4 != 0) {
            int i5 = i3 + 1;
            System.arraycopy(iArr, i3, iArr, i5, i4);
            Object[] objArr4 = this.mValues;
            System.arraycopy(objArr4, i3, objArr4, i5, this.mSize - i3);
        }
        this.mKeys[i3] = i;
        this.mValues[i3] = obj;
        this.mSize++;
    }

    public void removeAt(int i) {
        Object[] objArr = this.mValues;
        Object obj = objArr[i];
        Object obj2 = DELETED;
        if (obj != obj2) {
            objArr[i] = obj2;
            this.mGarbage = true;
        }
    }

    public void removeAtRange(int i, int i2) {
        int min = Math.min(this.mSize, i2 + i);
        while (i < min) {
            removeAt(i);
            i++;
        }
    }

    public void setValueAt(int i, Object obj) {
        if (this.mGarbage) {
            gc();
        }
        this.mValues[i] = obj;
    }

    public int size() {
        if (this.mGarbage) {
            gc();
        }
        return this.mSize;
    }

    public Object valueAt(int i) {
        if (this.mGarbage) {
            gc();
        }
        return this.mValues[i];
    }

    public SparseArrayCompat(int i) {
        Object[] objArr;
        this.mGarbage = false;
        if (i == 0) {
            this.mKeys = ContainerHelpers.EMPTY_INTS;
            objArr = ContainerHelpers.EMPTY_OBJECTS;
        } else {
            int idealByteArraySize = ContainerHelpers.idealByteArraySize(i << 2) >> 2;
            this.mKeys = new int[idealByteArraySize];
            objArr = new Object[idealByteArraySize];
        }
        this.mValues = objArr;
    }

    /* renamed from: clone, reason: merged with bridge method [inline-methods] */
    public SparseArrayCompat m1clone() {
        try {
            SparseArrayCompat sparseArrayCompat = (SparseArrayCompat) super.clone();
            sparseArrayCompat.mKeys = (int[]) this.mKeys.clone();
            sparseArrayCompat.mValues = (Object[]) this.mValues.clone();
            return sparseArrayCompat;
        } catch (CloneNotSupportedException e) {
            throw AnonymousClass003.A0M(e);
        }
    }

    public boolean containsKey(int i) {
        return AnonymousClass001.A1T(indexOfKey(i));
    }

    public boolean containsValue(Object obj) {
        return AnonymousClass001.A1T(indexOfValue(obj));
    }

    public boolean isEmpty() {
        return AnonymousClass000.A1T(size());
    }

    public void putAll(SparseArrayCompat sparseArrayCompat) {
        int size = sparseArrayCompat.size();
        for (int i = 0; i < size; i++) {
            put(sparseArrayCompat.keyAt(i), sparseArrayCompat.valueAt(i));
        }
    }

    public boolean remove(int i, Object obj) {
        int indexOfKey = indexOfKey(i);
        if (indexOfKey < 0) {
            return false;
        }
        Object valueAt = valueAt(indexOfKey);
        if (obj != valueAt && (obj == null || !obj.equals(valueAt))) {
            return false;
        }
        removeAt(indexOfKey);
        return true;
    }

    public Object replace(int i, Object obj) {
        int indexOfKey = indexOfKey(i);
        if (indexOfKey < 0) {
            return null;
        }
        Object[] objArr = this.mValues;
        Object obj2 = objArr[indexOfKey];
        objArr[indexOfKey] = obj;
        return obj2;
    }

    public String toString() {
        if (size() <= 0) {
            return "{}";
        }
        StringBuilder A0V = AnonymousClass003.A0V(this.mSize * 28);
        A0V.append('{');
        for (int i = 0; i < this.mSize; i++) {
            if (i > 0) {
                AnonymousClass003.A0m(A0V);
            }
            A0V.append(keyAt(i));
            A0V.append('=');
            Object valueAt = valueAt(i);
            if (valueAt != this) {
                A0V.append(valueAt);
            } else {
                A0V.append("(this Map)");
            }
        }
        return AnonymousClass000.A0l(A0V, '}');
    }

    public void delete(int i) {
        remove(i);
    }

    public SparseArrayCompat() {
        this(10);
    }

    public Object get(int i) {
        return get(i, null);
    }

    public void remove(int i) {
        int binarySearch = ContainerHelpers.binarySearch(this.mKeys, this.mSize, i);
        if (binarySearch >= 0) {
            Object[] objArr = this.mValues;
            Object obj = objArr[binarySearch];
            Object obj2 = DELETED;
            if (obj != obj2) {
                objArr[binarySearch] = obj2;
                this.mGarbage = true;
            }
        }
    }

    public boolean replace(int i, Object obj, Object obj2) {
        int indexOfKey = indexOfKey(i);
        if (indexOfKey >= 0) {
            Object obj3 = this.mValues[indexOfKey];
            if (obj3 == obj || (obj != null && obj.equals(obj3))) {
                this.mValues[indexOfKey] = obj2;
                return true;
            }
            return false;
        }
        return false;
    }
}
