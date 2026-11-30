package com.facebook.video.heroplayer.service.heroexoplayer2.oculus;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.google.android.exoplayer2.upstream.DataSource;
import com.google.android.exoplayer2.upstream.DataSpec;
import com.google.android.exoplayer2.upstream.DefaultDataSource;
import com.google.android.exoplayer2.upstream.TransferListener;
import com.google.android.exoplayer2.util.Assertions;
import java.io.IOException;
import java.util.Iterator;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class OculusDefaultDataSource extends DefaultDataSource {
    private DataSource packageDataSource;

    public OculusDefaultDataSource(Context context, TransferListener<? super DataSource> transferListener, DataSource dataSource) {
        super(context, transferListener, dataSource);
    }

    @Override // com.google.android.exoplayer2.upstream.DefaultDataSource, com.google.android.exoplayer2.upstream.DataSource
    public final long open(DataSpec dataSpec) throws IOException {
        Assertions.checkState(this.dataSource == null);
        if (!"apk".equals(dataSpec.uri.getScheme())) {
            return super.open(dataSpec);
        }
        if (this.packageDataSource == null) {
            this.packageDataSource = new OculusPackageDataSource(this.context);
            if (this.transferListeners != null) {
                Iterator<TransferListener> it = this.transferListeners.iterator();
                while (it.hasNext()) {
                    this.packageDataSource.addTransferListener(it.next());
                }
            }
        }
        this.dataSource = this.packageDataSource;
        return this.dataSource.open(dataSpec);
    }
}
