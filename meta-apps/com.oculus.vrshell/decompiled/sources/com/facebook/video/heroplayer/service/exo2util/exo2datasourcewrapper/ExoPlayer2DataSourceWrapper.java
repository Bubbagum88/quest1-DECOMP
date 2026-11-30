package com.facebook.video.heroplayer.service.exo2util.exo2datasourcewrapper;

import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import com.google.android.exoplayer2.upstream.DataSource;
import com.google.android.exoplayer2.upstream.DataSourceWithNetworkPriority;
import com.google.android.exoplayer2.upstream.DataSpec;
import com.google.android.exoplayer2.upstream.TransferListener;
import com.google.android.exoplayer2.util.Assertions;
import java.io.IOException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ExoPlayer2DataSourceWrapper implements DataSourceWithNetworkPriority {
    private final DataSource mExoPlayerDataSource;
    final boolean mParseAndAttachETagManifest;
    String mPreviousETagValue;
    Uri mUri;
    private final String IF_NONE_MATCH = "If-None-Match";
    private final String E_TAG = "ETag";

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public /* synthetic */ void cancel() {
        DataSource.CC.$default$cancel(this);
    }

    public ExoPlayer2DataSourceWrapper(DataSource dataSource, boolean z) {
        this.mExoPlayerDataSource = dataSource;
        this.mParseAndAttachETagManifest = z;
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final void addTransferListener(TransferListener transferListener) {
        Assertions.checkNotNull(transferListener);
        this.mExoPlayerDataSource.addTransferListener(transferListener);
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final long open(DataSpec dataSpec) throws IOException {
        if (this.mParseAndAttachETagManifest && this.mPreviousETagValue != null) {
            dataSpec.fbDataSpecExtension.requestProperties.put("If-None-Match", this.mPreviousETagValue);
        }
        this.mUri = dataSpec.uri;
        return this.mExoPlayerDataSource.open(dataSpec);
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final int read(byte[] bArr, int i, int i2) throws IOException {
        try {
            return this.mExoPlayerDataSource.read(bArr, i, i2);
        } catch (IOException e) {
            throw e;
        }
    }

    @Override // com.google.android.exoplayer2.upstream.DataSource
    public final Uri getUri() {
        return this.mUri;
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x002e  */
    @Override // com.google.android.exoplayer2.upstream.DataSource
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void close() throws java.io.IOException {
        /*
            r2 = this;
            boolean r0 = r2.mParseAndAttachETagManifest
            if (r0 == 0) goto L2e
            com.google.android.exoplayer2.upstream.DataSource r0 = r2.mExoPlayerDataSource
            boolean r1 = r0 instanceof com.google.android.exoplayer2.upstream.HttpDataSource
            if (r1 == 0) goto L2e
            com.google.android.exoplayer2.upstream.HttpDataSource r0 = (com.google.android.exoplayer2.upstream.HttpDataSource) r0
            java.util.Map r0 = r0.getResponseHeaders()
            if (r0 == 0) goto L2e
            com.google.android.exoplayer2.upstream.DataSource r0 = r2.mExoPlayerDataSource
            com.google.android.exoplayer2.upstream.HttpDataSource r0 = (com.google.android.exoplayer2.upstream.HttpDataSource) r0
            java.util.Map r0 = r0.getResponseHeaders()
            java.lang.String r1 = "ETag"
            java.lang.Object r0 = r0.get(r1)
            java.util.List r0 = (java.util.List) r0
            if (r0 == 0) goto L31
            r1 = 0
            java.lang.Object r0 = r0.get(r1)
            java.lang.String r0 = (java.lang.String) r0
            r2.mPreviousETagValue = r0
            goto L31
        L2e:
            r0 = 0
            r2.mPreviousETagValue = r0
        L31:
            com.google.android.exoplayer2.upstream.DataSource r0 = r2.mExoPlayerDataSource
            r0.close()
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.exo2util.exo2datasourcewrapper.ExoPlayer2DataSourceWrapper.close():void");
    }

    @Override // com.google.android.exoplayer2.upstream.DataSourceWithNetworkPriority
    public final void cancelOngoingRequest() {
        this.mExoPlayerDataSource.cancel();
    }
}
