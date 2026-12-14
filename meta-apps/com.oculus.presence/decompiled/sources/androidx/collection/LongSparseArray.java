package androidx.collection;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;

/* loaded from: classes.dex */
public class LongSparseArray implements Cloneable {
    public static final Object DELETED = AnonymousClass002.A0j();
    public boolean mGarbage;
    public long[] mKeys;
    public int mSize;
    public Object[] mValues;

    public Object putIfAbsent(long j, Object obj) {
        Object obj2 = get(j, null);
        if (obj2 == null) {
            put(j, obj);
        }
        return obj2;
    }

    private void gc() {
        int i = this.mSize;
        long[] jArr = this.mKeys;
        Object[] objArr = this.mValues;
        int i2 = 0;
        for (int i3 = 0; i3 < i; i3++) {
            Object obj = objArr[i3];
            if (obj != DELETED) {
                if (i3 != i2) {
                    jArr[i2] = jArr[i3];
                    objArr[i2] = obj;
                    objArr[i3] = null;
                }
                i2++;
            }
        }
        this.mGarbage = false;
        this.mSize = i2;
    }

    public void append(long j, Object obj) {
        int i = this.mSize;
        if (i != 0 && j <= this.mKeys[i - 1]) {
            put(j, obj);
            return;
        }
        if (this.mGarbage && i >= this.mKeys.length) {
            gc();
        }
        int i2 = this.mSize;
        long[] jArr = this.mKeys;
        int length = jArr.length;
        if (i2 >= length) {
            int idealByteArraySize = ContainerHelpers.idealByteArraySize((i2 + 1) << 3) >> 3;
            long[] jArr2 = new long[idealByteArraySize];
            Object[] objArr = new Object[idealByteArraySize];
            System.arraycopy(jArr, 0, jArr2, 0, length);
            Object[] objArr2 = this.mValues;
            System.arraycopy(objArr2, 0, objArr, 0, objArr2.length);
            this.mKeys = jArr2;
            jArr = jArr2;
            this.mValues = objArr;
        }
        jArr[i2] = j;
        this.mValues[i2] = obj;
        this.mSize = i2 + 1;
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

    public Object get(long j, Object obj) {
        Object obj2;
        int binarySearch = ContainerHelpers.binarySearch(this.mKeys, this.mSize, j);
        return (binarySearch < 0 || (obj2 = this.mValues[binarySearch]) == DELETED) ? obj : obj2;
    }

    public int indexOfKey(long j) {
        if (this.mGarbage) {
            gc();
        }
        return ContainerHelpers.binarySearch(this.mKeys, this.mSize, j);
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

    public long keyAt(int i) {
        if (this.mGarbage) {
            gc();
        }
        return this.mKeys[i];
    }

    public void put(long j, Object obj) {
        long[] jArr = this.mKeys;
        int i = this.mSize;
        int binarySearch = ContainerHelpers.binarySearch(jArr, i, j);
        if (binarySearch >= 0) {
            this.mValues[binarySearch] = obj;
            return;
        }
        int i2 = binarySearch ^ (-1);
        if (i2 < i) {
            Object[] objArr = this.mValues;
            if (objArr[i2] == DELETED) {
                jArr[i2] = j;
                objArr[i2] = obj;
                return;
            }
        }
        if (this.mGarbage && i >= jArr.length) {
            gc();
            i = this.mSize;
            i2 = ContainerHelpers.binarySearch(jArr, i, j) ^ (-1);
        }
        int length = jArr.length;
        if (i >= length) {
            int idealByteArraySize = ContainerHelpers.idealByteArraySize((i + 1) << 3) >> 3;
            long[] jArr2 = new long[idealByteArraySize];
            Object[] objArr2 = new Object[idealByteArraySize];
            System.arraycopy(jArr, 0, jArr2, 0, length);
            Object[] objArr3 = this.mValues;
            System.arraycopy(objArr3, 0, objArr2, 0, objArr3.length);
            this.mKeys = jArr2;
            jArr = jArr2;
            this.mValues = objArr2;
        }
        int i3 = this.mSize - i2;
        if (i3 != 0) {
            int i4 = i2 + 1;
            System.arraycopy(jArr, i2, jArr, i4, i3);
            Object[] objArr4 = this.mValues;
            System.arraycopy(objArr4, i2, objArr4, i4, this.mSize - i2);
        }
        this.mKeys[i2] = j;
        this.mValues[i2] = obj;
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

    public LongSparseArray(int i) {
        Object[] objArr;
        this.mGarbage = false;
        if (i == 0) {
            this.mKeys = ContainerHelpers.EMPTY_LONGS;
            objArr = ContainerHelpers.EMPTY_OBJECTS;
        } else {
            int idealByteArraySize = ContainerHelpers.idealByteArraySize(i << 3) >> 3;
            this.mKeys = new long[idealByteArraySize];
            objArr = new Object[idealByteArraySize];
        }
        this.mValues = objArr;
    }

    /* renamed from: clone, reason: merged with bridge method [inline-methods] */
    public LongSparseArray m0clone() {
        try {
            LongSparseArray longSparseArray = (LongSparseArray) super.clone();
            longSparseArray.mKeys = (long[]) this.mKeys.clone();
            longSparseArray.mValues = (Object[]) this.mValues.clone();
            return longSparseArray;
        } catch (CloneNotSupportedException e) {
            throw AnonymousClass003.A0M(e);
        }
    }

    public boolean containsKey(long j) {
        return AnonymousClass001.A1T(indexOfKey(j));
    }

    public boolean containsValue(Object obj) {
        return AnonymousClass001.A1T(indexOfValue(obj));
    }

    public boolean isEmpty() {
        return AnonymousClass000.A1T(size());
    }

    public void putAll(LongSparseArray longSparseArray) {
        int size = longSparseArray.size();
        for (int i = 0; i < size; i++) {
            put(longSparseArray.keyAt(i), longSparseArray.valueAt(i));
        }
    }

    public boolean remove(long j, Object obj) {
        int indexOfKey = indexOfKey(j);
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

    public Object replace(long j, Object obj) {
        int indexOfKey = indexOfKey(j);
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

    public void delete(long j) {
        remove(j);
    }

    public LongSparseArray() {
        this(10);
    }

    public Object get(long j) {
        return get(j, null);
    }

    public void remove(long j) {
        int binarySearch = ContainerHelpers.binarySearch(this.mKeys, this.mSize, j);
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

    public boolean replace(long j, Object obj, Object obj2) {
        int indexOfKey = indexOfKey(j);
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
