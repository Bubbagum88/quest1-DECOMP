package X;

import java.io.Serializable;

/* renamed from: X.03W, reason: invalid class name */
/* loaded from: classes.dex */
public final class C03W implements Serializable {
    public static final long serialVersionUID = -4973307892907888100L;
    public final String mAssetUrl;
    public final String mCacheName;
    public final String mContentType;
    public final String mEvictionReason;
    public final Boolean mIsFirstMedia;
    public final boolean mIsOffline;
    public final boolean mIsSecondPhasePrefetch;
    public final String mKey;
    public final long mLength;
    public final long mNewLength;
    public final long mNewPosition;
    public final C0BW mOperation;
    public final long mPosition;
    public final String mPrefetchModule;
    public final String mPrefetchTag;
    public final String mRequestType;
    public final String mSourceModule;
    public final String mStreamType;
    public final String mSubOrigin;
    public final String mVideoId;
    public final long mRequestedRangeStart = 0;
    public final long mRequestedRangeEnd = 0;
    public final long mCachedRangeStart = 0;
    public final long mCachedRangeEnd = 0;
    public final long mTimestamp = System.currentTimeMillis();

    public C03W(C0BW c0bw, Boolean bool, String str, String str2, String str3, String str4, String str5, String str6, String str7, String str8, String str9, String str10, String str11, String str12, long j, long j2, long j3, long j4, boolean z, boolean z2) {
        this.mOperation = c0bw;
        this.mCacheName = str;
        this.mSourceModule = str2;
        this.mSubOrigin = str3;
        this.mRequestType = str4;
        this.mStreamType = str5;
        this.mKey = str6;
        this.mPosition = j;
        this.mLength = j2;
        this.mNewPosition = j3;
        this.mNewLength = j4;
        this.mEvictionReason = str8;
        this.mContentType = str11;
        this.mAssetUrl = str7;
        this.mPrefetchTag = str9;
        this.mPrefetchModule = str10;
        this.mIsSecondPhasePrefetch = z;
        this.mIsFirstMedia = bool;
        this.mVideoId = str12;
        this.mIsOffline = z2;
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0052  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.String toString() {
        /*
            r13 = this;
            X.0BW r5 = r13.mOperation
            int r0 = r5.ordinal()
            switch(r0) {
                case 0: goto Lc;
                case 1: goto Lc;
                case 2: goto L2e;
                case 3: goto L73;
                case 4: goto L73;
                case 5: goto L73;
                case 6: goto L73;
                default: goto L9;
            }
        L9:
            java.lang.String r0 = "Unknown. Err-roar"
            return r0
        Lc:
            java.util.Locale r4 = java.util.Locale.US
            java.lang.String r6 = r13.mSourceModule
            java.lang.String r7 = r13.mRequestType
            java.lang.String r8 = r5.name()
            java.lang.String r9 = r13.mPrefetchTag
            java.lang.String r10 = r13.mKey
            long r0 = r13.mPosition
            java.lang.Long r11 = java.lang.Long.valueOf(r0)
            long r2 = r13.mLength
            long r0 = r0 + r2
            java.lang.Long r12 = java.lang.Long.valueOf(r0)
            java.lang.Object[] r1 = new java.lang.Object[]{r6, r7, r8, r9, r10, r11, r12}
            java.lang.String r0 = "[%s][%s][%s][%s] - %s [%d, %d] - [%s]"
            goto L9d
        L2e:
            long r2 = r13.mPosition
            long r5 = r13.mNewPosition
            int r0 = (r2 > r5 ? 1 : (r2 == r5 ? 0 : -1))
            if (r0 != 0) goto L52
            long r7 = r13.mLength
            long r9 = r13.mNewLength
            int r0 = (r7 > r9 ? 1 : (r7 == r9 ? 0 : -1))
            if (r0 != 0) goto L52
            java.util.Locale r4 = java.util.Locale.US
            java.lang.String r5 = r13.mKey
            java.lang.Long r1 = java.lang.Long.valueOf(r2)
            long r2 = r2 + r7
            java.lang.Long r0 = java.lang.Long.valueOf(r2)
            java.lang.Object[] r1 = new java.lang.Object[]{r5, r1, r0}
            java.lang.String r0 = "[SPAN HIT] - %s [%d, %d]"
            goto L9d
        L52:
            java.util.Locale r4 = java.util.Locale.US
            java.lang.String r8 = r13.mKey
            java.lang.Long r7 = java.lang.Long.valueOf(r2)
            long r0 = r13.mLength
            long r2 = r2 + r0
            java.lang.Long r3 = java.lang.Long.valueOf(r2)
            java.lang.Long r2 = java.lang.Long.valueOf(r5)
            long r0 = r13.mNewLength
            long r5 = r5 + r0
            java.lang.Long r0 = java.lang.Long.valueOf(r5)
            java.lang.Object[] r1 = new java.lang.Object[]{r8, r7, r3, r2, r0}
            java.lang.String r0 = "[SPAN_TOUCHED] - %s [%d, %d],[%d,%d]"
            goto L9d
        L73:
            java.util.Locale r4 = java.util.Locale.US
            java.lang.String r6 = r13.mRequestType
            long r0 = r13.mRequestedRangeStart
            java.lang.Long r2 = java.lang.Long.valueOf(r0)
            long r0 = r13.mRequestedRangeEnd
            java.lang.Long r0 = java.lang.Long.valueOf(r0)
            android.util.Pair r3 = android.util.Pair.create(r2, r0)
            long r0 = r13.mCachedRangeStart
            java.lang.Long r2 = java.lang.Long.valueOf(r0)
            long r0 = r13.mCachedRangeEnd
            java.lang.Long r0 = java.lang.Long.valueOf(r0)
            android.util.Pair r0 = android.util.Pair.create(r2, r0)
            java.lang.Object[] r1 = new java.lang.Object[]{r6, r5, r3, r0}
            java.lang.String r0 = "[%s][%s] Requested %s, cached %s"
        L9d:
            java.lang.String r0 = java.lang.String.format(r4, r0, r1)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C03W.toString():java.lang.String");
    }
}
