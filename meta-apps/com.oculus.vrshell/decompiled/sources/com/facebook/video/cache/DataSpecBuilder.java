package com.facebook.video.cache;

import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import com.google.android.exoplayer2.upstream.DataSpec;
import com.google.android.exoplayer2.upstream.FbDataSpecExtension;
import com.google.android.exoplayer2.util.Assertions;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DataSpecBuilder {
    public long mAbsoluteStreamPosition;
    public final String mCacheKey;
    public final FbDataSpecExtension mFbDataSpecExtension;
    public final int mFlags;
    private final byte[] mHttpBody;
    public long mLength;
    public long mPosition;
    public final Uri mUri;

    public DataSpecBuilder(DataSpec dataSpec, String str) {
        this.mUri = dataSpec.uri;
        this.mCacheKey = str;
        this.mFlags = dataSpec.flags;
        this.mHttpBody = dataSpec.httpBody;
        this.mAbsoluteStreamPosition = dataSpec.absoluteStreamPosition;
        this.mPosition = dataSpec.position;
        this.mLength = dataSpec.length;
        this.mFbDataSpecExtension = dataSpec.fbDataSpecExtension;
    }

    public final DataSpec getDataSpec() {
        return new DataSpec(this.mUri, this.mHttpBody, this.mAbsoluteStreamPosition, this.mPosition, this.mLength, this.mCacheKey, this.mFlags, this.mFbDataSpecExtension);
    }

    public final void setResourceLength(long j) {
        Assertions.checkState(this.mLength == -1);
        this.mLength = j;
    }

    public final long getLength() {
        long j = this.mLength;
        if (j == -1) {
            return Long.MAX_VALUE;
        }
        return j;
    }

    public final boolean isUnbounded() {
        return this.mLength == -1;
    }
}
