package androidx.collection;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import java.util.ConcurrentModificationException;
import java.util.Map;

/* loaded from: classes.dex */
public class SimpleArrayMap {
    public static final int BASE_SIZE = 4;
    public static final int CACHE_SIZE = 10;
    public static final boolean CONCURRENT_MODIFICATION_EXCEPTIONS = true;
    public static final boolean DEBUG = false;
    public static final String TAG = "ArrayMap";
    public static Object[] mBaseCache;
    public static int mBaseCacheSize;
    public static Object[] mTwiceBaseCache;
    public static int mTwiceBaseCacheSize;
    public Object[] mArray;
    public int[] mHashes;
    public int mSize;

    public boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof SimpleArrayMap) {
                SimpleArrayMap simpleArrayMap = (SimpleArrayMap) obj;
                if (size() == simpleArrayMap.size()) {
                    for (int i = 0; i < this.mSize; i++) {
                        Object[] objArr = this.mArray;
                        Object obj2 = objArr[i << 1];
                        Object obj3 = objArr[(i << 1) + 1];
                        Object obj4 = simpleArrayMap.get(obj2);
                        if (obj3 == null) {
                            if (obj4 == null && simpleArrayMap.containsKey(obj2)) {
                            }
                            return false;
                        }
                        if (!obj3.equals(obj4)) {
                            return false;
                        }
                    }
                }
                return false;
            }
            if (obj instanceof Map) {
                Map map = (Map) obj;
                if (size() == map.size()) {
                    for (int i2 = 0; i2 < this.mSize; i2++) {
                        Object[] objArr2 = this.mArray;
                        Object obj5 = objArr2[i2 << 1];
                        Object obj6 = objArr2[(i2 << 1) + 1];
                        Object obj7 = map.get(obj5);
                        if (obj6 == null) {
                            if (obj7 == null && map.containsKey(obj5)) {
                            }
                            return false;
                        }
                        if (!obj6.equals(obj7)) {
                            return false;
                        }
                    }
                }
                return false;
            }
            return false;
        }
        return true;
    }

    public Object get(Object obj) {
        return getOrDefault(obj, null);
    }

    private void allocArrays(int i) {
        if (i == 8) {
            synchronized (SimpleArrayMap.class) {
                Object[] objArr = mTwiceBaseCache;
                if (objArr != null) {
                    this.mArray = objArr;
                    mTwiceBaseCache = (Object[]) objArr[0];
                    this.mHashes = (int[]) objArr[1];
                    objArr[1] = null;
                    objArr[0] = null;
                    mTwiceBaseCacheSize--;
                    return;
                }
            }
        } else if (i == 4) {
            synchronized (SimpleArrayMap.class) {
                Object[] objArr2 = mBaseCache;
                if (objArr2 != null) {
                    this.mArray = objArr2;
                    mBaseCache = (Object[]) objArr2[0];
                    this.mHashes = (int[]) objArr2[1];
                    objArr2[1] = null;
                    objArr2[0] = null;
                    mBaseCacheSize--;
                    return;
                }
            }
        }
        this.mHashes = new int[i];
        this.mArray = new Object[i << 1];
    }

    public static void freeArrays(int[] iArr, Object[] objArr, int i) {
        int length = iArr.length;
        if (length == 8) {
            synchronized (SimpleArrayMap.class) {
                int i2 = mTwiceBaseCacheSize;
                if (i2 < 10) {
                    objArr[0] = mTwiceBaseCache;
                    objArr[1] = iArr;
                    for (int i3 = (i << 1) - 1; i3 >= 2; i3--) {
                        objArr[i3] = null;
                    }
                    mTwiceBaseCache = objArr;
                    mTwiceBaseCacheSize = i2 + 1;
                }
            }
            return;
        }
        if (length == 4) {
            synchronized (SimpleArrayMap.class) {
                int i4 = mBaseCacheSize;
                if (i4 < 10) {
                    objArr[0] = mBaseCache;
                    objArr[1] = iArr;
                    for (int i5 = (i << 1) - 1; i5 >= 2; i5--) {
                        objArr[i5] = null;
                    }
                    mBaseCache = objArr;
                    mBaseCacheSize = i4 + 1;
                }
            }
        }
    }

    public void clear() {
        int i = this.mSize;
        if (i > 0) {
            int[] iArr = this.mHashes;
            Object[] objArr = this.mArray;
            this.mHashes = ContainerHelpers.EMPTY_INTS;
            this.mArray = ContainerHelpers.EMPTY_OBJECTS;
            this.mSize = 0;
            freeArrays(iArr, objArr, i);
        }
        if (this.mSize > 0) {
            throw new ConcurrentModificationException();
        }
    }

    public void ensureCapacity(int i) {
        int i2 = this.mSize;
        int[] iArr = this.mHashes;
        if (iArr.length < i) {
            Object[] objArr = this.mArray;
            allocArrays(i);
            if (this.mSize > 0) {
                System.arraycopy(iArr, 0, this.mHashes, 0, i2);
                System.arraycopy(objArr, 0, this.mArray, 0, i2 << 1);
            }
            freeArrays(iArr, objArr, i2);
        }
        if (this.mSize != i2) {
            throw new ConcurrentModificationException();
        }
    }

    public int hashCode() {
        int[] iArr = this.mHashes;
        Object[] objArr = this.mArray;
        int i = this.mSize;
        int i2 = 0;
        int i3 = 0;
        int i4 = 1;
        while (i2 < i) {
            Object obj = objArr[i4];
            i3 += AnonymousClass001.A06(obj) ^ iArr[i2];
            i2++;
            i4 += 2;
        }
        return i3;
    }

    public int indexOf(Object obj, int i) {
        int i2 = this.mSize;
        if (i2 == 0) {
            return -1;
        }
        int binarySearchHashes = binarySearchHashes(this.mHashes, i2, i);
        if (binarySearchHashes < 0 || obj.equals(this.mArray[binarySearchHashes << 1])) {
            return binarySearchHashes;
        }
        int i3 = binarySearchHashes + 1;
        while (i3 < i2 && this.mHashes[i3] == i) {
            if (obj.equals(this.mArray[i3 << 1])) {
                return i3;
            }
            i3++;
        }
        do {
            binarySearchHashes--;
            if (binarySearchHashes < 0 || this.mHashes[binarySearchHashes] != i) {
                return i3 ^ (-1);
            }
        } while (!obj.equals(this.mArray[binarySearchHashes << 1]));
        return binarySearchHashes;
    }

    public int indexOfKey(Object obj) {
        return obj == null ? indexOfNull() : indexOf(obj, obj.hashCode());
    }

    public int indexOfNull() {
        int i = this.mSize;
        if (i == 0) {
            return -1;
        }
        int binarySearchHashes = binarySearchHashes(this.mHashes, i, 0);
        if (binarySearchHashes >= 0) {
            Object[] objArr = this.mArray;
            if (objArr[binarySearchHashes << 1] != null) {
                int i2 = binarySearchHashes + 1;
                while (i2 < i && this.mHashes[i2] == 0) {
                    if (objArr[i2 << 1] == null) {
                        return i2;
                    }
                    i2++;
                }
                do {
                    binarySearchHashes--;
                    if (binarySearchHashes < 0 || this.mHashes[binarySearchHashes] != 0) {
                        return i2 ^ (-1);
                    }
                } while (objArr[binarySearchHashes << 1] != null);
                return binarySearchHashes;
            }
        }
        return binarySearchHashes;
    }

    public int indexOfValue(Object obj) {
        int i = this.mSize << 1;
        Object[] objArr = this.mArray;
        int i2 = 1;
        if (obj == null) {
            while (i2 < i) {
                if (objArr[i2] == null) {
                    return i2 >> 1;
                }
                i2 += 2;
            }
            return -1;
        }
        while (i2 < i) {
            if (obj.equals(objArr[i2])) {
                return i2 >> 1;
            }
            i2 += 2;
        }
        return -1;
    }

    public boolean isEmpty() {
        return AnonymousClass003.A0u(this.mSize);
    }

    public Object keyAt(int i) {
        return this.mArray[i << 1];
    }

    public Object put(Object obj, Object obj2) {
        int hashCode;
        int indexOf;
        int i = this.mSize;
        if (obj == null) {
            indexOf = indexOfNull();
            hashCode = 0;
        } else {
            hashCode = obj.hashCode();
            indexOf = indexOf(obj, hashCode);
        }
        if (indexOf >= 0) {
            int i2 = (indexOf << 1) + 1;
            Object[] objArr = this.mArray;
            Object obj3 = objArr[i2];
            objArr[i2] = obj2;
            return obj3;
        }
        int i3 = indexOf ^ (-1);
        int[] iArr = this.mHashes;
        if (i >= iArr.length) {
            int i4 = 4;
            if (i >= 8) {
                i4 = (i >> 1) + i;
            } else if (i >= 4) {
                i4 = 8;
            }
            Object[] objArr2 = this.mArray;
            allocArrays(i4);
            if (i != this.mSize) {
                throw new ConcurrentModificationException();
            }
            int[] iArr2 = this.mHashes;
            if (iArr2.length > 0) {
                System.arraycopy(iArr, 0, iArr2, 0, iArr.length);
                System.arraycopy(objArr2, 0, this.mArray, 0, objArr2.length);
            }
            freeArrays(iArr, objArr2, i);
        }
        if (i3 < i) {
            int[] iArr3 = this.mHashes;
            int i5 = i3 + 1;
            System.arraycopy(iArr3, i3, iArr3, i5, i - i3);
            Object[] objArr3 = this.mArray;
            System.arraycopy(objArr3, i3 << 1, objArr3, i5 << 1, (this.mSize - i3) << 1);
        }
        int i6 = this.mSize;
        if (i == i6) {
            int[] iArr4 = this.mHashes;
            if (i3 < iArr4.length) {
                iArr4[i3] = hashCode;
                Object[] objArr4 = this.mArray;
                int i7 = i3 << 1;
                objArr4[i7] = obj;
                objArr4[i7 + 1] = obj2;
                this.mSize = i6 + 1;
                return null;
            }
        }
        throw new ConcurrentModificationException();
    }

    public void putAll(SimpleArrayMap simpleArrayMap) {
        int i = simpleArrayMap.mSize;
        ensureCapacity(this.mSize + i);
        if (this.mSize == 0) {
            if (i > 0) {
                System.arraycopy(simpleArrayMap.mHashes, 0, this.mHashes, 0, i);
                System.arraycopy(simpleArrayMap.mArray, 0, this.mArray, 0, i << 1);
                this.mSize = i;
                return;
            }
            return;
        }
        for (int i2 = 0; i2 < i; i2++) {
            Object[] objArr = simpleArrayMap.mArray;
            int i3 = i2 << 1;
            put(objArr[i3], objArr[i3 + 1]);
        }
    }

    public Object removeAt(int i) {
        Object[] objArr = this.mArray;
        int i2 = i << 1;
        Object obj = objArr[i2 + 1];
        int i3 = this.mSize;
        if (i3 <= 1) {
            clear();
            return obj;
        }
        int i4 = i3 - 1;
        int[] iArr = this.mHashes;
        int length = iArr.length;
        if (length <= 8 || i3 >= length / 3) {
            if (i < i4) {
                int i5 = i + 1;
                int i6 = i4 - i;
                System.arraycopy(iArr, i5, iArr, i, i6);
                Object[] objArr2 = this.mArray;
                System.arraycopy(objArr2, i5 << 1, objArr2, i2, i6 << 1);
            }
            Object[] objArr3 = this.mArray;
            int i7 = i4 << 1;
            objArr3[i7] = null;
            objArr3[i7 + 1] = null;
        } else {
            allocArrays(i3 > 8 ? i3 + (i3 >> 1) : 8);
            if (i3 != this.mSize) {
                throw new ConcurrentModificationException();
            }
            if (i > 0) {
                System.arraycopy(iArr, 0, this.mHashes, 0, i);
                System.arraycopy(objArr, 0, this.mArray, 0, i2);
            }
            if (i < i4) {
                int i8 = i + 1;
                int i9 = i4 - i;
                System.arraycopy(iArr, i8, this.mHashes, i, i9);
                System.arraycopy(objArr, i8 << 1, this.mArray, i2, i9 << 1);
            }
        }
        if (i3 != this.mSize) {
            throw new ConcurrentModificationException();
        }
        this.mSize = i4;
        return obj;
    }

    public Object setValueAt(int i, Object obj) {
        int i2 = (i << 1) + 1;
        Object[] objArr = this.mArray;
        Object obj2 = objArr[i2];
        objArr[i2] = obj;
        return obj2;
    }

    public SimpleArrayMap(int i) {
        if (i == 0) {
            this.mHashes = ContainerHelpers.EMPTY_INTS;
            this.mArray = ContainerHelpers.EMPTY_OBJECTS;
        } else {
            allocArrays(i);
        }
        this.mSize = 0;
    }

    public static int binarySearchHashes(int[] iArr, int i, int i2) {
        try {
            return ContainerHelpers.binarySearch(iArr, i, i2);
        } catch (ArrayIndexOutOfBoundsException unused) {
            throw new ConcurrentModificationException();
        }
    }

    public boolean containsKey(Object obj) {
        return AnonymousClass001.A1T(indexOfKey(obj));
    }

    public boolean containsValue(Object obj) {
        return AnonymousClass001.A1T(indexOfValue(obj));
    }

    public Object getOrDefault(Object obj, Object obj2) {
        int indexOfKey = indexOfKey(obj);
        return indexOfKey >= 0 ? AnonymousClass001.A0m(this, indexOfKey) : obj2;
    }

    public Object putIfAbsent(Object obj, Object obj2) {
        Object obj3 = get(obj);
        return obj3 == null ? put(obj, obj2) : obj3;
    }

    public boolean remove(Object obj, Object obj2) {
        int indexOfKey = indexOfKey(obj);
        if (indexOfKey < 0) {
            return false;
        }
        Object A0m = AnonymousClass001.A0m(this, indexOfKey);
        if (obj2 != A0m && (obj2 == null || !obj2.equals(A0m))) {
            return false;
        }
        removeAt(indexOfKey);
        return true;
    }

    public Object replace(Object obj, Object obj2) {
        int indexOfKey = indexOfKey(obj);
        if (indexOfKey < 0) {
            return null;
        }
        int i = (indexOfKey << 1) + 1;
        Object[] objArr = this.mArray;
        Object obj3 = objArr[i];
        objArr[i] = obj2;
        return obj3;
    }

    public int size() {
        return this.mSize;
    }

    public String toString() {
        if (isEmpty()) {
            return "{}";
        }
        StringBuilder A0V = AnonymousClass003.A0V(this.mSize * 28);
        A0V.append('{');
        for (int i = 0; i < this.mSize; i++) {
            if (i > 0) {
                AnonymousClass003.A0m(A0V);
            }
            Object obj = this.mArray[i << 1];
            if (obj != this) {
                A0V.append(obj);
            } else {
                A0V.append("(this Map)");
            }
            A0V.append('=');
            Object A0m = AnonymousClass001.A0m(this, i);
            if (A0m != this) {
                A0V.append(A0m);
            } else {
                A0V.append("(this Map)");
            }
        }
        return AnonymousClass000.A0l(A0V, '}');
    }

    public Object valueAt(int i) {
        return AnonymousClass001.A0m(this, i);
    }

    public SimpleArrayMap(SimpleArrayMap simpleArrayMap) {
        this();
        if (simpleArrayMap != null) {
            putAll(simpleArrayMap);
        }
    }

    public Object remove(Object obj) {
        int indexOfKey = indexOfKey(obj);
        if (indexOfKey >= 0) {
            return removeAt(indexOfKey);
        }
        return null;
    }

    public boolean replace(Object obj, Object obj2, Object obj3) {
        int indexOfKey = indexOfKey(obj);
        if (indexOfKey >= 0) {
            Object A0m = AnonymousClass001.A0m(this, indexOfKey);
            if (A0m == obj2 || (obj2 != null && obj2.equals(A0m))) {
                setValueAt(indexOfKey, obj3);
                return true;
            }
            return false;
        }
        return false;
    }

    public SimpleArrayMap() {
        this.mHashes = ContainerHelpers.EMPTY_INTS;
        this.mArray = ContainerHelpers.EMPTY_OBJECTS;
        this.mSize = 0;
    }
}
