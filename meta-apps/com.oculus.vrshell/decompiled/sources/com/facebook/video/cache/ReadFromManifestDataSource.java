package com.facebook.video.cache;

import android.net.Uri;
import android.util.Base64;
import com.facebook.infer.annotation.Nullsafe;
import com.google.android.exoplayer2.upstream.ByteArrayDataSource;
import com.google.android.exoplayer2.upstream.DataSource;
import com.google.android.exoplayer2.upstream.DataSpec;
import com.google.android.exoplayer2.upstream.TransferListener;
import com.google.android.exoplayer2.util.Assertions;
import java.io.IOException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ReadFromManifestDataSource implements DataSource {
    private ByteArrayDataSource mByteArrayDataSource;

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final void cancel() {
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final Uri getUri() {
        return null;
    }

    public ReadFromManifestDataSource(String str, String str2) {
        byte[] bArr;
        if (str == null || str2 == null || str.isEmpty() || str2.isEmpty()) {
            bArr = new byte[0];
        } else {
            byte[] bArrDecode = Base64.decode(str2, 0);
            byte[] bArrDecode2 = Base64.decode(str, 0);
            bArr = new byte[bArrDecode2.length + bArrDecode.length];
            System.arraycopy(bArrDecode2, 0, bArr, 0, bArrDecode2.length);
            System.arraycopy(bArrDecode, 0, bArr, bArrDecode2.length, bArrDecode.length);
        }
        this.mByteArrayDataSource = new ByteArrayDataSource(bArr);
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final void addTransferListener(TransferListener transferListener) {
        Assertions.checkNotNull(transferListener);
        this.mByteArrayDataSource.addTransferListener(transferListener);
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final long open(DataSpec dataSpec) throws IOException {
        return this.mByteArrayDataSource.open(dataSpec);
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final void close() throws IOException {
        this.mByteArrayDataSource.close();
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final int read(byte[] bArr, int i, int i2) throws IOException {
        return this.mByteArrayDataSource.read(bArr, i, i2);
    }
}
