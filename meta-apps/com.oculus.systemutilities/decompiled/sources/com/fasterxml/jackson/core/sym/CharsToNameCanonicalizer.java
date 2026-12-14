package com.fasterxml.jackson.core.sym;

import com.fasterxml.jackson.core.util.InternCache;
import java.util.Arrays;

/* loaded from: classes.dex */
public final class CharsToNameCanonicalizer {
    static final CharsToNameCanonicalizer sBootstrapSymbolTable = new CharsToNameCanonicalizer();
    protected Bucket[] _buckets;
    protected final boolean _canonicalize;
    protected boolean _dirty;
    public final int _hashSeed;
    protected int _indexMask;
    protected final boolean _intern;
    protected int _longestCollisionList;
    protected CharsToNameCanonicalizer _parent;
    protected int _size;
    protected int _sizeThreshold;
    protected String[] _symbols;

    public static CharsToNameCanonicalizer createRoot() {
        long currentTimeMillis = System.currentTimeMillis();
        int i = (((int) currentTimeMillis) + ((int) (currentTimeMillis >>> 32))) | 1;
        CharsToNameCanonicalizer charsToNameCanonicalizer = sBootstrapSymbolTable;
        return new CharsToNameCanonicalizer(null, true, true, charsToNameCanonicalizer._symbols, charsToNameCanonicalizer._buckets, charsToNameCanonicalizer._size, i, charsToNameCanonicalizer._longestCollisionList);
    }

    private CharsToNameCanonicalizer() {
        this._canonicalize = true;
        this._intern = true;
        this._dirty = true;
        this._hashSeed = 0;
        this._longestCollisionList = 0;
        initTables(64);
    }

    private void initTables(int i) {
        this._symbols = new String[64];
        this._buckets = new Bucket[32];
        this._indexMask = 63;
        this._size = 0;
        this._longestCollisionList = 0;
        this._sizeThreshold = 48;
    }

    private CharsToNameCanonicalizer(CharsToNameCanonicalizer charsToNameCanonicalizer, boolean z, boolean z2, String[] strArr, Bucket[] bucketArr, int i, int i2, int i3) {
        this._parent = charsToNameCanonicalizer;
        this._canonicalize = z;
        this._intern = z2;
        this._symbols = strArr;
        this._buckets = bucketArr;
        this._size = i;
        this._hashSeed = i2;
        int length = strArr.length;
        this._sizeThreshold = length - (length >> 2);
        this._indexMask = length - 1;
        this._longestCollisionList = i3;
        this._dirty = false;
    }

    public final CharsToNameCanonicalizer makeChild(boolean z, boolean z2) {
        String[] strArr;
        Bucket[] bucketArr;
        int i;
        int i2;
        int i3;
        synchronized (this) {
            strArr = this._symbols;
            bucketArr = this._buckets;
            i = this._size;
            i2 = this._hashSeed;
            i3 = this._longestCollisionList;
        }
        return new CharsToNameCanonicalizer(this, z, z2, strArr, bucketArr, i, i2, i3);
    }

    public final String findSymbol(char[] cArr, int i, int i2, int i3) {
        String find;
        if (i2 <= 0) {
            return "";
        }
        if (!this._canonicalize) {
            return new String(cArr, i, i2);
        }
        int _hashToIndex = _hashToIndex(i3);
        String str = this._symbols[_hashToIndex];
        if (str != null) {
            if (str.length() == i2) {
                int i4 = 0;
                while (str.charAt(i4) == cArr[i + i4] && (i4 = i4 + 1) < i2) {
                }
                if (i4 == i2) {
                    return str;
                }
            }
            Bucket bucket = this._buckets[_hashToIndex >> 1];
            if (bucket != null && (find = bucket.find(cArr, i, i2)) != null) {
                return find;
            }
        }
        if (this._dirty) {
            if (this._size >= this._sizeThreshold) {
                rehash();
                _hashToIndex = _hashToIndex(calcHash$1ceb5030(cArr, i2));
            }
        } else {
            String[] strArr = this._symbols;
            int length = strArr.length;
            this._symbols = new String[length];
            System.arraycopy(strArr, 0, this._symbols, 0, length);
            Bucket[] bucketArr = this._buckets;
            int length2 = bucketArr.length;
            this._buckets = new Bucket[length2];
            System.arraycopy(bucketArr, 0, this._buckets, 0, length2);
            this._dirty = true;
        }
        String str2 = new String(cArr, i, i2);
        if (this._intern) {
            str2 = InternCache.instance.intern(str2);
        }
        this._size++;
        String[] strArr2 = this._symbols;
        if (strArr2[_hashToIndex] == null) {
            strArr2[_hashToIndex] = str2;
        } else {
            int i5 = _hashToIndex >> 1;
            Bucket bucket2 = new Bucket(str2, this._buckets[i5]);
            this._buckets[i5] = bucket2;
            this._longestCollisionList = Math.max(bucket2._length, this._longestCollisionList);
            if (this._longestCollisionList > 255) {
                throw new IllegalStateException("Longest collision chain in symbol table (of size " + this._size + ") now exceeds maximum, 255 -- suspect a DoS attack based on hash collisions");
            }
        }
        return str2;
    }

    private int _hashToIndex(int i) {
        return (i + (i >>> 15)) & this._indexMask;
    }

    private int calcHash$1ceb5030(char[] cArr, int i) {
        int i2 = this._hashSeed;
        for (int i3 = 0; i3 < i; i3++) {
            i2 = (i2 * 33) + cArr[i3];
        }
        if (i2 == 0) {
            return 1;
        }
        return i2;
    }

    private int calcHash(String str) {
        int length = str.length();
        int i = this._hashSeed;
        for (int i2 = 0; i2 < length; i2++) {
            i = (i * 33) + str.charAt(i2);
        }
        if (i == 0) {
            return 1;
        }
        return i;
    }

    private void rehash() {
        String[] strArr = this._symbols;
        int length = strArr.length;
        int i = length + length;
        if (i > 65536) {
            this._size = 0;
            Arrays.fill(strArr, (Object) null);
            Arrays.fill(this._buckets, (Object) null);
            this._dirty = true;
            return;
        }
        Bucket[] bucketArr = this._buckets;
        this._symbols = new String[i];
        this._buckets = new Bucket[i >> 1];
        this._indexMask = i - 1;
        this._sizeThreshold = i - (i >> 2);
        int i2 = 0;
        int i3 = 0;
        for (String str : strArr) {
            if (str != null) {
                i2++;
                int _hashToIndex = _hashToIndex(calcHash(str));
                String[] strArr2 = this._symbols;
                if (strArr2[_hashToIndex] == null) {
                    strArr2[_hashToIndex] = str;
                } else {
                    int i4 = _hashToIndex >> 1;
                    Bucket bucket = new Bucket(str, this._buckets[i4]);
                    this._buckets[i4] = bucket;
                    i3 = Math.max(i3, bucket._length);
                }
            }
        }
        int i5 = length >> 1;
        for (int i6 = 0; i6 < i5; i6++) {
            for (Bucket bucket2 = bucketArr[i6]; bucket2 != null; bucket2 = bucket2._next) {
                i2++;
                String str2 = bucket2._symbol;
                int _hashToIndex2 = _hashToIndex(calcHash(str2));
                String[] strArr3 = this._symbols;
                if (strArr3[_hashToIndex2] == null) {
                    strArr3[_hashToIndex2] = str2;
                } else {
                    int i7 = _hashToIndex2 >> 1;
                    Bucket bucket3 = new Bucket(str2, this._buckets[i7]);
                    this._buckets[i7] = bucket3;
                    i3 = Math.max(i3, bucket3._length);
                }
            }
        }
        this._longestCollisionList = i3;
        if (i2 == this._size) {
            return;
        }
        throw new Error("Internal error on SymbolTable.rehash(): had " + this._size + " entries; now have " + i2 + ".");
    }

    static final class Bucket {
        final int _length;
        final Bucket _next;
        final String _symbol;

        public Bucket(String str, Bucket bucket) {
            this._symbol = str;
            this._next = bucket;
            this._length = bucket != null ? 1 + bucket._length : 1;
        }

        public final String find(char[] cArr, int i, int i2) {
            String str = this._symbol;
            Bucket bucket = this._next;
            while (true) {
                if (str.length() == i2) {
                    int i3 = 0;
                    while (str.charAt(i3) == cArr[i + i3] && (i3 = i3 + 1) < i2) {
                    }
                    if (i3 == i2) {
                        return str;
                    }
                }
                if (bucket == null) {
                    return null;
                }
                str = bucket._symbol;
                bucket = bucket._next;
            }
        }
    }

    public final void release() {
        CharsToNameCanonicalizer charsToNameCanonicalizer;
        if (this._dirty && (charsToNameCanonicalizer = this._parent) != null) {
            int i = this._size;
            if (i > 12000 || this._longestCollisionList > 63) {
                synchronized (charsToNameCanonicalizer) {
                    charsToNameCanonicalizer.initTables(64);
                    charsToNameCanonicalizer._dirty = false;
                }
            } else if (i > charsToNameCanonicalizer._size) {
                synchronized (charsToNameCanonicalizer) {
                    charsToNameCanonicalizer._symbols = this._symbols;
                    charsToNameCanonicalizer._buckets = this._buckets;
                    charsToNameCanonicalizer._size = this._size;
                    charsToNameCanonicalizer._sizeThreshold = this._sizeThreshold;
                    charsToNameCanonicalizer._indexMask = this._indexMask;
                    charsToNameCanonicalizer._longestCollisionList = this._longestCollisionList;
                    charsToNameCanonicalizer._dirty = false;
                }
            }
            this._dirty = false;
        }
    }
}
