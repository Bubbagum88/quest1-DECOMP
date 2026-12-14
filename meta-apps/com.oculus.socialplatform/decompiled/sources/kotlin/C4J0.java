package kotlin;

import android.util.SparseIntArray;

/* renamed from: X.4J0, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C4J0 {
    public final SparseIntArray mSpanIndexCache = C1Gc.A0O();
    public final SparseIntArray mSpanGroupIndexCache = C1Gc.A0O();
    public boolean mCacheSpanIndices = false;
    public boolean mCacheSpanGroupIndices = false;

    public abstract int getSpanSize(int i);

    public int getCachedSpanGroupIndex(int i, int i2) {
        if (!this.mCacheSpanGroupIndices) {
            return getSpanGroupIndex(i, i2);
        }
        int i3 = this.mSpanGroupIndexCache.get(i, -1);
        if (i3 != -1) {
            return i3;
        }
        int spanGroupIndex = getSpanGroupIndex(i, i2);
        this.mSpanGroupIndexCache.put(i, spanGroupIndex);
        return spanGroupIndex;
    }

    public int getCachedSpanIndex(int i, int i2) {
        if (!this.mCacheSpanIndices) {
            return getSpanIndex(i, i2);
        }
        int i3 = this.mSpanIndexCache.get(i, -1);
        if (i3 != -1) {
            return i3;
        }
        int spanIndex = getSpanIndex(i, i2);
        this.mSpanIndexCache.put(i, spanIndex);
        return spanIndex;
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x0029  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0042  */
    /* JADX WARN: Removed duplicated region for block: B:26:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public int getSpanGroupIndex(int r6, int r7) {
        /*
            r5 = this;
            boolean r0 = r5.mCacheSpanGroupIndices
            if (r0 == 0) goto L3c
            android.util.SparseIntArray r0 = r5.mSpanGroupIndexCache
            int r1 = findFirstKeyLessThan(r0, r6)
            r0 = -1
            if (r1 == r0) goto L3c
            android.util.SparseIntArray r0 = r5.mSpanGroupIndexCache
            int r4 = r0.get(r1)
            int r3 = r1 + 1
            int r2 = r5.getCachedSpanIndex(r1, r7)
            int r0 = r5.getSpanSize(r1)
            int r2 = r2 + r0
            if (r2 != r7) goto L23
            int r4 = r4 + 1
        L22:
            r2 = 0
        L23:
            int r1 = r5.getSpanSize(r6)
        L27:
            if (r3 >= r6) goto L3f
            int r0 = r5.getSpanSize(r3)
            int r2 = r2 + r0
            if (r2 != r7) goto L36
            int r4 = r4 + 1
            r2 = 0
        L33:
            int r3 = r3 + 1
            goto L27
        L36:
            if (r2 <= r7) goto L33
            int r4 = r4 + 1
            r2 = r0
            goto L33
        L3c:
            r4 = 0
            r3 = 0
            goto L22
        L3f:
            int r2 = r2 + r1
            if (r2 <= r7) goto L44
            int r4 = r4 + 1
        L44:
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4J0.getSpanGroupIndex(int, int):int");
    }

    public void invalidateSpanGroupIndexCache() {
        this.mSpanGroupIndexCache.clear();
    }

    public void invalidateSpanIndexCache() {
        this.mSpanIndexCache.clear();
    }

    public boolean isSpanGroupIndexCacheEnabled() {
        return this.mCacheSpanGroupIndices;
    }

    public boolean isSpanIndexCacheEnabled() {
        return this.mCacheSpanIndices;
    }

    public void setSpanGroupIndexCacheEnabled(boolean z) {
        if (!z) {
            this.mSpanGroupIndexCache.clear();
        }
        this.mCacheSpanGroupIndices = z;
    }

    public void setSpanIndexCacheEnabled(boolean z) {
        if (!z) {
            this.mSpanGroupIndexCache.clear();
        }
        this.mCacheSpanIndices = z;
    }

    public static int findFirstKeyLessThan(SparseIntArray sparseIntArray, int i) {
        int size = sparseIntArray.size() - 1;
        int i2 = 0;
        while (i2 <= size) {
            int i3 = (i2 + size) >>> 1;
            if (sparseIntArray.keyAt(i3) < i) {
                i2 = i3 + 1;
            } else {
                size = i3 - 1;
            }
        }
        int i4 = i2 - 1;
        if (i4 < 0 || i4 >= sparseIntArray.size()) {
            return -1;
        }
        return sparseIntArray.keyAt(i4);
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0022  */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0032  */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:12:0x0029 -> B:8:0x001e). Please report as a decompilation issue!!! */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:13:0x002b -> B:8:0x001e). Please report as a decompilation issue!!! */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:14:0x002d -> B:8:0x001e). Please report as a decompilation issue!!! */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public int getSpanIndex(int r6, int r7) {
        /*
            r5 = this;
            int r4 = r5.getSpanSize(r6)
            r3 = 0
            if (r4 == r7) goto L36
            boolean r0 = r5.mCacheSpanIndices
            if (r0 == 0) goto L2f
            android.util.SparseIntArray r0 = r5.mSpanIndexCache
            int r2 = findFirstKeyLessThan(r0, r6)
            if (r2 < 0) goto L2f
            android.util.SparseIntArray r0 = r5.mSpanIndexCache
            int r1 = r0.get(r2)
            int r0 = r5.getSpanSize(r2)
            int r1 = r1 + r0
        L1e:
            int r2 = r2 + 1
        L20:
            if (r2 >= r6) goto L32
            int r0 = r5.getSpanSize(r2)
            int r1 = r1 + r0
            if (r1 != r7) goto L2b
            r1 = 0
            goto L1e
        L2b:
            if (r1 <= r7) goto L1e
            r1 = r0
            goto L1e
        L2f:
            r2 = 0
            r1 = 0
            goto L20
        L32:
            int r4 = r4 + r1
            if (r4 > r7) goto L36
            return r1
        L36:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4J0.getSpanIndex(int, int):int");
    }
}
