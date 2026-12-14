package com.fasterxml.jackson.core.sym;

import java.util.concurrent.atomic.AtomicReference;

/* loaded from: classes.dex */
public final class BytesToNameCanonicalizer {
    private final int _hashSeed;
    protected final BytesToNameCanonicalizer _parent = null;
    protected final boolean _intern = true;
    protected final AtomicReference<TableInfo> _tableInfo = new AtomicReference<>(new TableInfo(0, 63, new int[64], new Name[64], null, 0, 0, 0));

    static final class Bucket {
    }

    private BytesToNameCanonicalizer(int i, boolean z, int i2) {
        this._hashSeed = i2;
    }

    public static BytesToNameCanonicalizer createRoot() {
        long currentTimeMillis = System.currentTimeMillis();
        return new BytesToNameCanonicalizer(64, true, (((int) currentTimeMillis) + ((int) (currentTimeMillis >>> 32))) | 1);
    }

    static final class TableInfo {
        public final int[] mainHash;
        public final int mainHashMask;
        public final Name[] mainNames;
        public final int count = 0;
        public final Bucket[] collList = null;
        public final int collCount = 0;
        public final int collEnd = 0;
        public final int longestCollisionList = 0;

        public TableInfo(int i, int i2, int[] iArr, Name[] nameArr, Bucket[] bucketArr, int i3, int i4, int i5) {
            this.mainHashMask = i2;
            this.mainHash = iArr;
            this.mainNames = nameArr;
        }
    }
}
