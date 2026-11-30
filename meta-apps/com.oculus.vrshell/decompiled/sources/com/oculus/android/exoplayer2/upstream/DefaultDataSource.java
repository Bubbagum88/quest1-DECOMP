package com.oculus.android.exoplayer2.upstream;

import android.content.Context;
import android.net.Uri;
import android.util.Log;
import com.oculus.android.exoplayer2.util.Assertions;
import com.oculus.android.exoplayer2.util.Util;
import java.io.IOException;

/* loaded from: classes.dex */
public class DefaultDataSource implements DataSource {
    private DataSource assetDataSource;
    private final DataSource baseDataSource;
    private DataSource contentDataSource;
    protected final Context context;
    private DataSource dataSchemeDataSource;
    protected DataSource dataSource;
    private DataSource fileDataSource;
    protected final TransferListener<? super DataSource> listener;
    private DataSource rawResourceDataSource;
    private DataSource rtmpDataSource;

    public DefaultDataSource(Context context, TransferListener<? super DataSource> transferListener, DataSource dataSource) {
        this.context = context.getApplicationContext();
        this.listener = transferListener;
        this.baseDataSource = (DataSource) Assertions.checkNotNull(dataSource);
    }

    @Override // com.oculus.android.exoplayer2.upstream.DataSource
    public long open(DataSpec dataSpec) throws IOException {
        Assertions.checkState(this.dataSource == null);
        String scheme = dataSpec.uri.getScheme();
        if (Util.isLocalFileUri(dataSpec.uri)) {
            if (dataSpec.uri.getPath().startsWith("/android_asset/")) {
                this.dataSource = getAssetDataSource();
            } else {
                if (this.fileDataSource == null) {
                    this.fileDataSource = new FileDataSource(this.listener);
                }
                this.dataSource = this.fileDataSource;
            }
        } else if ("asset".equals(scheme)) {
            this.dataSource = getAssetDataSource();
        } else if (!"content".equals(scheme)) {
            if ("rtmp".equals(scheme)) {
                this.dataSource = getRtmpDataSource();
            } else if (!"data".equals(scheme)) {
                if (!"rawresource".equals(scheme)) {
                    this.dataSource = this.baseDataSource;
                } else {
                    if (this.rawResourceDataSource == null) {
                        this.rawResourceDataSource = new RawResourceDataSource(this.context, this.listener);
                    }
                    this.dataSource = this.rawResourceDataSource;
                }
            } else {
                if (this.dataSchemeDataSource == null) {
                    this.dataSchemeDataSource = new DataSchemeDataSource();
                }
                this.dataSource = this.dataSchemeDataSource;
            }
        } else {
            if (this.contentDataSource == null) {
                this.contentDataSource = new ContentDataSource(this.context, this.listener);
            }
            this.dataSource = this.contentDataSource;
        }
        return this.dataSource.open(dataSpec);
    }

    @Override // com.oculus.android.exoplayer2.upstream.DataSource
    public final int read(byte[] bArr, int i, int i2) throws IOException {
        return this.dataSource.read(bArr, i, i2);
    }

    @Override // com.oculus.android.exoplayer2.upstream.DataSource
    public final Uri getUri() {
        DataSource dataSource = this.dataSource;
        if (dataSource == null) {
            return null;
        }
        return dataSource.getUri();
    }

    @Override // com.oculus.android.exoplayer2.upstream.DataSource
    public final void close() throws IOException {
        DataSource dataSource = this.dataSource;
        if (dataSource != null) {
            try {
                dataSource.close();
            } finally {
                this.dataSource = null;
            }
        }
    }

    private DataSource getAssetDataSource() {
        if (this.assetDataSource == null) {
            this.assetDataSource = new AssetDataSource(this.context, this.listener);
        }
        return this.assetDataSource;
    }

    private DataSource getRtmpDataSource() {
        if (this.rtmpDataSource == null) {
            try {
                this.rtmpDataSource = (DataSource) Class.forName("com.oculus.android.exoplayer2.ext.rtmp.RtmpDataSource").getConstructor(new Class[0]).newInstance(new Object[0]);
            } catch (ClassNotFoundException unused) {
                Log.w("DefaultDataSource", "Attempting to play RTMP stream without depending on the RTMP extension");
            } catch (Exception e) {
                throw new RuntimeException("Error instantiating RTMP extension", e);
            }
            if (this.rtmpDataSource == null) {
                this.rtmpDataSource = this.baseDataSource;
            }
        }
        return this.rtmpDataSource;
    }
}
