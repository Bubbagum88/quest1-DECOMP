package com.fasterxml.jackson.core.sym;

import java.util.concurrent.atomic.AtomicReference;

/* loaded from: classes.dex */
public final class BytesToNameCanonicalizer {
    public final int _hashSeed;
    public final boolean _intern;
    public final BytesToNameCanonicalizer _parent = null;
    public final AtomicReference<TableInfo> _tableInfo;

    public static final class Bucket {
    }

    public static final class TableInfo {
        public final int collCount;
        public final int collEnd;
        public final Bucket[] collList;
        public final int count;
        public final int longestCollisionList;
        public final int[] mainHash;
        public final int mainHashMask;
        public final Name[] mainNames;

        public TableInfo(int i, int i2, int[] iArr, Name[] nameArr, Bucket[] bucketArr, int i3, int i4, int i5) {
            this.count = i;
            this.mainHashMask = i2;
            this.mainHash = iArr;
            this.mainNames = nameArr;
            this.collList = bucketArr;
            this.collCount = i3;
            this.collEnd = i4;
            this.longestCollisionList = i5;
        }
    }

    public BytesToNameCanonicalizer(int i, boolean z, int i2) {
        this._hashSeed = i2;
        this._intern = z;
        int i3 = 16;
        if (i >= 16) {
            if (((i - 1) & i) == 0) {
                i3 = i;
            } else {
                while (i3 < i) {
                    i3 += i3;
                }
            }
        }
        this._tableInfo = new AtomicReference<>(new TableInfo(0, i3 - 1, new int[i3], new Name[i3], null, 0, 0, 0));
    }

    public static BytesToNameCanonicalizer createRoot() {
        long currentTimeMillis = System.currentTimeMillis();
        return new BytesToNameCanonicalizer(64, true, (((int) currentTimeMillis) + ((int) (currentTimeMillis >>> 32))) | 1);
    }
}
