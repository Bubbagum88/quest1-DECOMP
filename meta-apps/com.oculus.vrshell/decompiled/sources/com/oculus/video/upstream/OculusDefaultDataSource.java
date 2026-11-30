package com.oculus.video.upstream;

import android.content.Context;
import com.oculus.android.exoplayer2.upstream.DataSource;
import com.oculus.android.exoplayer2.upstream.DataSpec;
import com.oculus.android.exoplayer2.upstream.DefaultDataSource;
import com.oculus.android.exoplayer2.upstream.TransferListener;
import com.oculus.android.exoplayer2.util.Assertions;
import java.io.IOException;

/* loaded from: classes.dex */
final class OculusDefaultDataSource extends DefaultDataSource {
    private DataSource packageDataSource;

    OculusDefaultDataSource(Context context, TransferListener<? super DataSource> transferListener, DataSource dataSource) {
        super(context, transferListener, dataSource);
    }

    @Override // com.oculus.android.exoplayer2.upstream.DefaultDataSource, com.oculus.android.exoplayer2.upstream.DataSource
    public final long open(DataSpec dataSpec) throws IOException {
        Assertions.checkState(this.dataSource == null);
        if (!"apk".equals(dataSpec.uri.getScheme())) {
            return super.open(dataSpec);
        }
        if (this.packageDataSource == null) {
            this.packageDataSource = new OculusPackageDataSource(this.context, this.listener);
        }
        this.dataSource = this.packageDataSource;
        return this.dataSource.open(dataSpec);
    }
}
