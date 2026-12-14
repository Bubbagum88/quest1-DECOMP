package com.fasterxml.jackson.core.sym;

import com.fasterxml.jackson.core.util.InternCache;
import java.util.Arrays;

/* loaded from: classes.dex */
public final class CharsToNameCanonicalizer {
    public static final CharsToNameCanonicalizer sBootstrapSymbolTable = new CharsToNameCanonicalizer();
    public Bucket[] _buckets;
    public final boolean _canonicalize;
    public boolean _dirty;
    public final int _hashSeed;
    public int _indexMask;
    public final boolean _intern;
    public int _longestCollisionList;
    public CharsToNameCanonicalizer _parent;
    public int _size;
    public int _sizeThreshold;
    public String[] _symbols;

    public static final class Bucket {
        public final int _length;
        public final Bucket _next;
        public final String _symbol;

        public Bucket(String str, Bucket bucket) {
            this._symbol = str;
            this._next = bucket;
            this._length = bucket != null ? 1 + bucket._length : 1;
        }
    }

    public CharsToNameCanonicalizer() {
        this._canonicalize = true;
        this._intern = true;
        this._dirty = true;
        this._hashSeed = 0;
        this._longestCollisionList = 0;
        initTables(64);
    }

    public CharsToNameCanonicalizer(CharsToNameCanonicalizer charsToNameCanonicalizer, boolean z, boolean z2, String[] strArr, Bucket[] bucketArr, int i, int i2, int i3) {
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

    public int calcHash(String str) {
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

    public static CharsToNameCanonicalizer createRoot() {
        long currentTimeMillis = System.currentTimeMillis();
        int i = (((int) currentTimeMillis) + ((int) (currentTimeMillis >>> 32))) | 1;
        CharsToNameCanonicalizer charsToNameCanonicalizer = sBootstrapSymbolTable;
        return new CharsToNameCanonicalizer(null, true, true, charsToNameCanonicalizer._symbols, charsToNameCanonicalizer._buckets, charsToNameCanonicalizer._size, i, charsToNameCanonicalizer._longestCollisionList);
    }

    public String findSymbol(char[] cArr, int i, int i2, int i3) {
        if (i2 < 1) {
            return "";
        }
        if (!this._canonicalize) {
            return new String(cArr, i, i2);
        }
        int i4 = (i3 + (i3 >>> 15)) & this._indexMask;
        String str = this._symbols[i4];
        if (str != null) {
            if (str.length() == i2) {
                int i5 = 0;
                while (str.charAt(i5) == cArr[i + i5] && (i5 = i5 + 1) < i2) {
                }
                if (i5 == i2) {
                    return str;
                }
            }
            Bucket bucket = this._buckets[i4 >> 1];
            if (bucket != null) {
                String str2 = bucket._symbol;
                Bucket bucket2 = bucket._next;
                while (true) {
                    if (str2.length() == i2) {
                        int i6 = 0;
                        while (str2.charAt(i6) == cArr[i + i6] && (i6 = i6 + 1) < i2) {
                        }
                        if (i6 == i2) {
                            break;
                        }
                    }
                    if (bucket2 == null) {
                        str2 = null;
                        break;
                    }
                    str2 = bucket2._symbol;
                    bucket2 = bucket2._next;
                }
                if (str2 != null) {
                    return str2;
                }
            }
        }
        if (!this._dirty) {
            String[] strArr = this._symbols;
            int length = strArr.length;
            String[] strArr2 = new String[length];
            this._symbols = strArr2;
            System.arraycopy(strArr, 0, strArr2, 0, length);
            Bucket[] bucketArr = this._buckets;
            int length2 = bucketArr.length;
            Bucket[] bucketArr2 = new Bucket[length2];
            this._buckets = bucketArr2;
            System.arraycopy(bucketArr, 0, bucketArr2, 0, length2);
            this._dirty = true;
        } else if (this._size >= this._sizeThreshold) {
            rehash();
            int i7 = this._hashSeed;
            for (int i8 = 0; i8 < i2; i8++) {
                i7 = (i7 * 33) + cArr[i8];
            }
            if (i7 == 0) {
                i7 = 1;
            }
            i4 = (i7 + (i7 >>> 15)) & this._indexMask;
        }
        String str3 = new String(cArr, i, i2);
        if (this._intern) {
            str3 = InternCache.instance.intern(str3);
        }
        this._size++;
        String[] strArr3 = this._symbols;
        if (strArr3[i4] == null) {
            strArr3[i4] = str3;
        } else {
            int i9 = i4 >> 1;
            Bucket[] bucketArr3 = this._buckets;
            Bucket bucket3 = new Bucket(str3, bucketArr3[i9]);
            bucketArr3[i9] = bucket3;
            int max = Math.max(bucket3._length, this._longestCollisionList);
            this._longestCollisionList = max;
            if (max > 255) {
                reportTooManyCollisions(255);
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
        }
        return str3;
    }

    private void initTables(int i) {
        this._symbols = new String[i];
        this._buckets = new Bucket[i >> 1];
        this._indexMask = i - 1;
        this._size = 0;
        this._longestCollisionList = 0;
        this._sizeThreshold = 48;
    }

    public CharsToNameCanonicalizer makeChild(boolean z, boolean z2) {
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

    public static void mergeChild(CharsToNameCanonicalizer charsToNameCanonicalizer, CharsToNameCanonicalizer charsToNameCanonicalizer2) {
        int i = charsToNameCanonicalizer2._size;
        if (i <= 12000 && charsToNameCanonicalizer2._longestCollisionList <= 63) {
            if (i <= charsToNameCanonicalizer._size) {
                return;
            }
            synchronized (charsToNameCanonicalizer) {
                charsToNameCanonicalizer._symbols = charsToNameCanonicalizer2._symbols;
                charsToNameCanonicalizer._buckets = charsToNameCanonicalizer2._buckets;
                charsToNameCanonicalizer._size = charsToNameCanonicalizer2._size;
                charsToNameCanonicalizer._sizeThreshold = charsToNameCanonicalizer2._sizeThreshold;
                charsToNameCanonicalizer._indexMask = charsToNameCanonicalizer2._indexMask;
                charsToNameCanonicalizer._longestCollisionList = charsToNameCanonicalizer2._longestCollisionList;
                charsToNameCanonicalizer._dirty = false;
            }
            return;
        }
        synchronized (charsToNameCanonicalizer) {
            charsToNameCanonicalizer.initTables(64);
            charsToNameCanonicalizer._dirty = false;
        }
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
                int calcHash = calcHash(str);
                int i4 = (calcHash + (calcHash >>> 15)) & this._indexMask;
                String[] strArr2 = this._symbols;
                if (strArr2[i4] == null) {
                    strArr2[i4] = str;
                } else {
                    int i5 = i4 >> 1;
                    Bucket[] bucketArr2 = this._buckets;
                    Bucket bucket = new Bucket(str, bucketArr2[i5]);
                    bucketArr2[i5] = bucket;
                    i3 = Math.max(i3, bucket._length);
                }
            }
        }
        int i6 = length >> 1;
        for (int i7 = 0; i7 < i6; i7++) {
            for (Bucket bucket2 = bucketArr[i7]; bucket2 != null; bucket2 = bucket2._next) {
                i2++;
                String str2 = bucket2._symbol;
                int calcHash2 = calcHash(str2);
                int i8 = (calcHash2 + (calcHash2 >>> 15)) & this._indexMask;
                String[] strArr3 = this._symbols;
                if (strArr3[i8] == null) {
                    strArr3[i8] = str2;
                } else {
                    int i9 = i8 >> 1;
                    Bucket[] bucketArr3 = this._buckets;
                    Bucket bucket3 = new Bucket(str2, bucketArr3[i9]);
                    bucketArr3[i9] = bucket3;
                    i3 = Math.max(i3, bucket3._length);
                }
            }
        }
        this._longestCollisionList = i3;
        int i10 = this._size;
        if (i2 == i10) {
            return;
        }
        throw new Error("Internal error on SymbolTable.rehash(): had " + i10 + " entries; now have " + i2 + ".");
    }

    public void reportTooManyCollisions(int i) {
        throw new IllegalStateException("Longest collision chain in symbol table (of size " + this._size + ") now exceeds maximum, " + i + " -- suspect a DoS attack based on hash collisions");
    }
}
