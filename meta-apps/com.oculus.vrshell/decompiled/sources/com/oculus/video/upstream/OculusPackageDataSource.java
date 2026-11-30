package com.oculus.video.upstream;

import android.content.Context;
import android.content.pm.PackageManager;
import android.content.res.AssetManager;
import android.net.Uri;
import android.text.TextUtils;
import com.oculus.android.exoplayer2.upstream.DataSource;
import com.oculus.android.exoplayer2.upstream.DataSpec;
import com.oculus.android.exoplayer2.upstream.TransferListener;
import java.io.EOFException;
import java.io.IOException;
import java.io.InputStream;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
final class OculusPackageDataSource implements DataSource {
    private final AssetManager assetManager;
    private long bytesRemaining;
    private InputStream inputStream;
    private final TransferListener<? super OculusPackageDataSource> listener;
    private boolean opened;
    private final Map<String, AssetManager> packageAssetManagers = new HashMap();
    private final PackageManager packageManager;
    private Uri uri;

    static final class PackageDataSourceException extends IOException {
        PackageDataSourceException(Exception exc) {
            super(exc);
        }
    }

    OculusPackageDataSource(Context context, TransferListener<? super OculusPackageDataSource> transferListener) {
        this.assetManager = context.getAssets();
        this.packageManager = context.getPackageManager();
        this.listener = transferListener;
    }

    @Override // com.oculus.android.exoplayer2.upstream.DataSource
    public final long open(DataSpec dataSpec) throws PackageDataSourceException, EOFException {
        try {
            this.uri = dataSpec.uri;
            String path = this.uri.getPath();
            String host = this.uri.getHost();
            int iIndexOf = path.indexOf("/assets/");
            if (iIndexOf < 0) {
                throw new PackageDataSourceException(new IOException("Unexpected APK URL"));
            }
            String strSubstring = path.substring(iIndexOf + 8);
            AssetManager assetManager = this.assetManager;
            if (!TextUtils.isEmpty(host)) {
                if (!this.packageAssetManagers.containsKey(host)) {
                    this.packageAssetManagers.put(host, this.packageManager.getResourcesForApplication(host).getAssets());
                }
                assetManager = this.packageAssetManagers.get(host);
            }
            this.inputStream = assetManager.open(strSubstring, 1);
            if (this.inputStream.skip(dataSpec.position) < dataSpec.position) {
                throw new EOFException();
            }
            if (dataSpec.length != -1) {
                this.bytesRemaining = dataSpec.length;
            } else {
                this.bytesRemaining = this.inputStream.available();
                if (this.bytesRemaining == 2147483647L) {
                    this.bytesRemaining = -1L;
                }
            }
            this.opened = true;
            TransferListener<? super OculusPackageDataSource> transferListener = this.listener;
            if (transferListener != null) {
                transferListener.onTransferStart(this, dataSpec);
            }
            return this.bytesRemaining;
        } catch (PackageManager.NameNotFoundException | IOException e) {
            throw new PackageDataSourceException(e);
        }
    }

    @Override // com.oculus.android.exoplayer2.upstream.DataSource
    public final int read(byte[] bArr, int i, int i2) throws IOException {
        if (i2 == 0) {
            return 0;
        }
        long j = this.bytesRemaining;
        if (j == 0) {
            return -1;
        }
        if (j != -1) {
            try {
                i2 = (int) Math.min(j, i2);
            } catch (IOException e) {
                throw new PackageDataSourceException(e);
            }
        }
        int i3 = this.inputStream.read(bArr, i, i2);
        if (i3 == -1) {
            if (this.bytesRemaining == -1) {
                return -1;
            }
            throw new PackageDataSourceException(new EOFException());
        }
        long j2 = this.bytesRemaining;
        if (j2 != -1) {
            this.bytesRemaining = j2 - i3;
        }
        TransferListener<? super OculusPackageDataSource> transferListener = this.listener;
        if (transferListener != null) {
            transferListener.onBytesTransferred(this, i3);
        }
        return i3;
    }

    @Override // com.oculus.android.exoplayer2.upstream.DataSource
    public final Uri getUri() {
        return this.uri;
    }

    @Override // com.oculus.android.exoplayer2.upstream.DataSource
    public final void close() throws PackageDataSourceException {
        this.uri = null;
        try {
            try {
                if (this.inputStream != null) {
                    this.inputStream.close();
                }
            } catch (IOException e) {
                throw new PackageDataSourceException(e);
            }
        } finally {
            this.inputStream = null;
            if (this.opened) {
                this.opened = false;
                TransferListener<? super OculusPackageDataSource> transferListener = this.listener;
                if (transferListener != null) {
                    transferListener.onTransferEnd(this);
                }
            }
        }
    }
}
