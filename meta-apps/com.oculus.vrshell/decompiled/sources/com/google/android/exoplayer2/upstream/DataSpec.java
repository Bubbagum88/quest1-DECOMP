package com.google.android.exoplayer2.upstream;

import android.net.Uri;
import com.google.android.exoplayer2.upstream.FbDataSpecExtension;
import com.google.android.exoplayer2.util.Assertions;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public final class DataSpec {
    public static final DataSpec EMPTY = new DataSpec(Uri.parse("www.facebook.com"));
    public final long absoluteStreamPosition;
    public final FbDataSpecExtension fbDataSpecExtension;
    public final int flags;
    public final byte[] httpBody;
    public final int httpMethod;
    public final Map<String, String> httpRequestHeaders;
    public final String key;
    public final long length;
    public final long position;
    public final Uri uri;
    public final long uriPositionOffset;

    public static DataSpec nonNull(DataSpec dataSpec) {
        return dataSpec != null ? dataSpec : EMPTY;
    }

    public DataSpec(Uri uri) {
        this(uri, 0);
    }

    public DataSpec(Uri uri, int i) {
        this(uri, 0L, -1L, (String) null, i);
    }

    public DataSpec(Uri uri, int i, int i2) {
        this(uri, null, 0L, 0L, -1L, null, 3, new FbDataSpecExtension("", -1L, false, -1, -1, -1, -1, false, false, i2, -1L, new FbDataSpecExtension.TADataSpec(), -1L, false, -1, -1, -1L, -1L, -1, null, -1, null, null, FbDataSpecExtension.HttpPriority.DEFAULT, -1, false, null, "", "", null));
    }

    public DataSpec(Uri uri, int i, int i2, String str, String str2) {
        this(uri, null, 0L, 0L, -1L, null, 3, new FbDataSpecExtension("", -1L, false, -1, -1, -1, -1, false, false, 0, -1L, new FbDataSpecExtension.TADataSpec(), -1L, false, -1, -1, -1L, -1L, -1, null, -1, null, null, FbDataSpecExtension.HttpPriority.DEFAULT, -1, false, null, str, str2, null));
    }

    public DataSpec(Uri uri, int i, int i2, FbDataSpecExtension.TADataSpec tADataSpec) {
        this(uri, null, 0L, 0L, -1L, null, 0, new FbDataSpecExtension("", -1L, false, -1, -1, -1, -1, false, false, i2, -1L, tADataSpec, -1L, false, -1, -1, -1L, -1L, -1, null, -1, null, null, FbDataSpecExtension.HttpPriority.DEFAULT, -1, false, null, "", "", null));
    }

    public DataSpec(Uri uri, long j, long j2, String str) {
        this(uri, null, j, j, j2, str, 0, new FbDataSpecExtension());
    }

    public DataSpec(Uri uri, long j, long j2, String str, FbDataSpecExtension fbDataSpecExtension) {
        this(uri, null, j, j, j2, str, 0, fbDataSpecExtension);
    }

    public DataSpec(Uri uri, long j, long j2, String str, int i) {
        this(uri, j, j2, str, i, new FbDataSpecExtension());
    }

    private DataSpec(Uri uri, long j, long j2, String str, int i, FbDataSpecExtension fbDataSpecExtension) {
        this(uri, null, j, j, j2, str, i, fbDataSpecExtension);
    }

    public DataSpec(Uri uri, long j, long j2, long j3, String str, int i) {
        this(uri, null, j, j2, j3, str, i, new FbDataSpecExtension());
    }

    public DataSpec(Uri uri, byte[] bArr, long j, long j2, long j3, String str, int i) {
        this(uri, bArr, 0L, 0L, -1L, null, 1, new FbDataSpecExtension());
    }

    public DataSpec(Uri uri, byte[] bArr, long j, long j2, long j3, String str, int i, FbDataSpecExtension fbDataSpecExtension) {
        this(uri, j - j2, bArr != null ? 2 : 1, bArr, Collections.emptyMap(), j2, j3, str, i, fbDataSpecExtension);
    }

    public DataSpec(Uri uri, long j, int i, byte[] bArr, Map<String, String> map, long j2, long j3, String str, int i2, FbDataSpecExtension fbDataSpecExtension) {
        Assertions.checkNotNull(fbDataSpecExtension);
        this.uri = uri;
        this.uriPositionOffset = j;
        this.httpMethod = i;
        this.httpBody = bArr;
        this.httpRequestHeaders = Collections.unmodifiableMap(new HashMap(map));
        this.position = j2;
        this.absoluteStreamPosition = j + j2;
        this.length = j3;
        this.key = str;
        this.flags = i2;
        this.fbDataSpecExtension = fbDataSpecExtension;
    }

    public final void setRequestProperty(String str, String str2) {
        if (str == null || str2 == null) {
            return;
        }
        this.fbDataSpecExtension.requestProperties.put(str, str2);
    }

    public final void setRequestProperties(Map<String, String> map) {
        this.fbDataSpecExtension.requestProperties.clear();
        for (Map.Entry<String, String> entry : map.entrySet()) {
            this.fbDataSpecExtension.requestProperties.put(entry.getKey(), entry.getValue());
        }
    }

    public final boolean isFlagSet(int i) {
        return (this.flags & i) == i;
    }

    public final String toString() {
        StringBuilder sb = new StringBuilder("DataSpec[");
        sb.append(this.uri.toString());
        sb.append(", ");
        sb.append(Arrays.toString(this.httpBody));
        sb.append(", ");
        sb.append(this.absoluteStreamPosition);
        sb.append(", ");
        sb.append(this.position);
        sb.append(", ");
        sb.append(this.length);
        sb.append(", ");
        sb.append(this.key);
        sb.append(", ");
        sb.append(this.flags);
        sb.append(", ");
        sb.append(this.fbDataSpecExtension.toString());
        sb.append(", ");
        sb.append(this.fbDataSpecExtension.requestProperties != null ? this.fbDataSpecExtension.requestProperties.toString() : "{}");
        sb.append("]");
        return sb.toString();
    }

    public final DataSpec subrange(long j) {
        long j2 = this.length;
        return subrange(j, j2 != -1 ? j2 - j : -1L);
    }

    private DataSpec subrange(long j, long j2) {
        return (j == 0 && this.length == j2) ? this : new DataSpec(this.uri, this.uriPositionOffset, this.httpMethod, this.httpBody, this.httpRequestHeaders, this.position + j, j2, this.key, this.flags, new FbDataSpecExtension(this.fbDataSpecExtension));
    }

    public final DataSpec withAdditionalHeaders(Map<String, String> map) {
        HashMap map2 = new HashMap(this.httpRequestHeaders);
        map2.putAll(map);
        return new DataSpec(this.uri, this.uriPositionOffset, this.httpMethod, this.httpBody, map2, this.position, this.length, this.key, this.flags, this.fbDataSpecExtension);
    }
}
