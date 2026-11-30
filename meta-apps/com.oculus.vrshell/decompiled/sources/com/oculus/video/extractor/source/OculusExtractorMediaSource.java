package com.oculus.video.extractor.source;

import android.content.Context;
import android.net.Uri;
import android.os.Handler;
import com.oculus.android.exoplayer2.extractor.Extractor;
import com.oculus.android.exoplayer2.extractor.ExtractorsFactory;
import com.oculus.android.exoplayer2.source.ExtractorMediaSource;
import com.oculus.android.exoplayer2.source.MediaPeriod;
import com.oculus.android.exoplayer2.source.MediaSource;
import com.oculus.android.exoplayer2.upstream.Allocator;
import com.oculus.android.exoplayer2.upstream.DataSource;
import com.oculus.android.exoplayer2.util.Assertions;

/* loaded from: classes.dex */
public final class OculusExtractorMediaSource extends ExtractorMediaSource {
    private Context context;
    private Handler eventHandler;

    public OculusExtractorMediaSource(Context context, Uri uri, DataSource.Factory factory, ExtractorsFactory extractorsFactory, Handler handler) {
        super(uri, factory, extractorsFactory, handler, null, null);
        this.context = context;
        this.eventHandler = handler;
    }

    @Override // com.oculus.android.exoplayer2.source.ExtractorMediaSource, com.oculus.android.exoplayer2.source.MediaSource
    public final MediaPeriod createPeriod(MediaSource.MediaPeriodId mediaPeriodId, Allocator allocator) {
        Assertions.checkArgument(mediaPeriodId.periodIndex == 0);
        Extractor[] extractorArrCreateExtractors = this.extractorsFactory.createExtractors();
        for (Extractor extractor : extractorArrCreateExtractors) {
            if (extractor instanceof OculusFrameworkSourceExtractor) {
                ((OculusFrameworkSourceExtractor) extractor).context = this.context;
            }
        }
        return new OculusExtractorMediaPeriod(this.uri, this.dataSourceFactory.createDataSource(), extractorArrCreateExtractors, this.minLoadableRetryCount, this.eventHandler, this, allocator, this.customCacheKey, this.continueLoadingCheckIntervalBytes);
    }
}
