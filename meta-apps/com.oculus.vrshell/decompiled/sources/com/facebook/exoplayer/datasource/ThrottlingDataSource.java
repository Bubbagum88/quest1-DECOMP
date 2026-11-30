package com.facebook.exoplayer.datasource;

import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import com.google.android.exoplayer2.upstream.DataSpec;
import com.google.android.exoplayer2.upstream.HttpDataSource;
import com.google.android.exoplayer2.upstream.TransferListener;
import com.google.android.exoplayer2.util.Assertions;
import java.util.List;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ThrottlingDataSource implements HttpDataSource {
    private byte[] mBuffer;
    private final int mBufferHigh;
    private int mBufferLength;
    private final int mBufferLow;
    private int mBufferOffset;
    private DataSpec mDataSpec;
    private final HttpDataSource mHttpDataSource;
    private boolean mReachEnd;
    private long mStreamAbsoluteStreamPosition;
    private int mStreamLength;
    private long mStreamPosition;

    public ThrottlingDataSource(HttpDataSource httpDataSource, int i, int i2) {
        this.mHttpDataSource = httpDataSource;
        this.mBufferLow = i;
        this.mBufferHigh = i2;
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final void addTransferListener(TransferListener transferListener) {
        Assertions.checkNotNull(transferListener);
        this.mHttpDataSource.addTransferListener(transferListener);
    }

    @Override // com.google.android.exoplayer2.upstream.HttpDataSource, com.google.android.exoplayer2.upstream.DataSource
    public final long open(DataSpec dataSpec) throws HttpDataSource.HttpDataSourceException {
        this.mDataSpec = dataSpec;
        this.mBuffer = new byte[this.mBufferLow];
        this.mStreamAbsoluteStreamPosition = dataSpec.absoluteStreamPosition;
        this.mStreamPosition = dataSpec.position;
        this.mStreamLength = openInner();
        this.mBufferLength = 0;
        int i = this.mStreamLength;
        if (i >= 0 && i < this.mBufferHigh) {
            return i;
        }
        if (dataSpec.length >= 0) {
            return dataSpec.length;
        }
        return -1L;
    }

    @Override // com.google.android.exoplayer2.upstream.HttpDataSource, com.google.android.exoplayer2.upstream.DataSource
    public final void close() throws HttpDataSource.HttpDataSourceException {
        this.mHttpDataSource.close();
        this.mDataSpec = null;
        this.mBuffer = null;
    }

    @Override // com.google.android.exoplayer2.upstream.HttpDataSource, com.google.android.exoplayer2.upstream.DataSource
    public final int read(byte[] bArr, int i, int i2) throws HttpDataSource.HttpDataSourceException {
        int i3;
        int i4;
        byte[] bArr2 = this.mBuffer;
        if (bArr2 != null && this.mBufferLength >= i2) {
            System.arraycopy(bArr2, this.mBufferOffset, bArr, i, i2);
            this.mBufferOffset += i2;
            this.mBufferLength -= i2;
            return i2;
        }
        byte[] bArr3 = this.mBuffer;
        if (bArr3 == null || (i4 = this.mBufferLength) <= 0) {
            i3 = i2;
        } else {
            System.arraycopy(bArr3, this.mBufferOffset, bArr, i, i4);
            int i5 = this.mBufferLength;
            i += i5;
            i3 = i2 - i5;
            this.mBufferLength = 0;
        }
        do {
            if (this.mStreamLength > 0) {
                int i6 = this.mHttpDataSource.read(bArr, i, i3);
                if (i6 == -1) {
                    this.mStreamLength = 0;
                } else {
                    i += i6;
                    i3 -= i6;
                    this.mStreamLength -= i6;
                    long j = i6;
                    this.mStreamPosition += j;
                    this.mStreamAbsoluteStreamPosition += j;
                }
            }
            byte[] bArr4 = this.mBuffer;
            if (bArr4 == null) {
                throw new HttpDataSource.HttpDataSourceException("No internal buffer", new DataSpec(Uri.EMPTY), 2);
            }
            int i7 = this.mBufferLength;
            if (this.mStreamLength + i7 <= this.mBufferLow) {
                int i8 = this.mBufferOffset;
                if (i8 > 0) {
                    if (i7 > 0) {
                        System.arraycopy(bArr4, i8, bArr4, 0, i7);
                    }
                    this.mBufferOffset = 0;
                }
                while (true) {
                    int i9 = this.mStreamLength;
                    if (i9 <= 0) {
                        break;
                    }
                    int i10 = this.mHttpDataSource.read(this.mBuffer, this.mBufferLength, i9);
                    if (i10 == -1) {
                        this.mStreamLength = 0;
                        break;
                    }
                    this.mBufferLength += i10;
                    this.mStreamLength -= i10;
                    long j2 = i10;
                    this.mStreamPosition += j2;
                    this.mStreamAbsoluteStreamPosition += j2;
                }
                if (!this.mReachEnd) {
                    this.mHttpDataSource.close();
                    this.mStreamLength = openInner();
                }
            }
            if (this.mBufferLength <= 0 && this.mStreamLength <= 0) {
                int i11 = i2 - i3;
                if (i11 > 0) {
                    return i11;
                }
                return -1;
            }
            int i12 = read(bArr, i, i3);
            int i13 = i2 - i3;
            if (i12 == -1) {
                i12 = 0;
            }
            return i13 + i12;
        } while (i3 != 0);
        return i2;
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final void cancel() {
        this.mHttpDataSource.cancel();
    }

    @Override // com.google.android.exoplayer2.upstream.HttpDataSource
    public final void setRequestProperty(String str, String str2) {
        this.mHttpDataSource.setRequestProperty(str, str2);
    }

    @Override // com.google.android.exoplayer2.upstream.HttpDataSource
    public final Map<String, List<String>> getResponseHeaders() {
        return this.mHttpDataSource.getResponseHeaders();
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final Uri getUri() {
        return this.mHttpDataSource.getUri();
    }

    private int openInner() throws HttpDataSource.HttpDataSourceException {
        long jMin;
        DataSpec dataSpec = this.mDataSpec;
        if (dataSpec == null) {
            throw new HttpDataSource.HttpDataSourceException("No DataSpec when calling openInnder", new DataSpec(Uri.EMPTY), 1);
        }
        if (dataSpec.length > 0) {
            jMin = Math.min(this.mBufferHigh, this.mDataSpec.length - (this.mStreamPosition - this.mDataSpec.position));
        } else {
            jMin = this.mBufferHigh;
        }
        long jOpen = this.mHttpDataSource.open(new DataSpec(this.mDataSpec.uri, this.mDataSpec.httpBody, this.mStreamAbsoluteStreamPosition, this.mStreamPosition, jMin, this.mDataSpec.key, this.mDataSpec.flags, this.mDataSpec.fbDataSpecExtension));
        this.mReachEnd = jOpen >= 0 && jOpen < ((long) this.mBufferHigh);
        return (int) jOpen;
    }
}
