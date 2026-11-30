package com.facebook.video.heroplayer.service.heroexoplayer2;

import android.net.Uri;
import android.os.SystemClock;
import android.util.Log;
import android.util.Pair;
import com.facebook.exoplayer.formatevaluator.DashChunkSourceAccessor;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.service.exo2util.exo2datasourcewrapper.ExoPlayer2DataSourceWrapper;
import com.google.android.exoplayer2.source.chunk.InitializationChunk;
import com.google.android.exoplayer2.source.chunk.MediaChunk;
import com.google.android.exoplayer2.source.dash.DefaultDashChunkSource;
import com.google.android.exoplayer2.source.dash.manifest.RangedUri;
import com.google.android.exoplayer2.upstream.DataSource;
import com.google.android.exoplayer2.upstream.DataSpec;
import com.google.android.exoplayer2.upstream.FbDataSpecExtension;
import java.io.EOFException;
import java.io.IOException;

/* loaded from: classes.dex */
public class Exo2DashChunkSourceAccessor implements DashChunkSourceAccessor {
    private static final String TAG = "Exo2DashChunkSourceAccessor";
    DefaultDashChunkSource mDashChunkSource;

    public Exo2DashChunkSourceAccessor(DefaultDashChunkSource defaultDashChunkSource) {
        this.mDashChunkSource = defaultDashChunkSource;
    }

    @Override // com.facebook.exoplayer.formatevaluator.DashChunkSourceAccessor
    public final boolean isRepHolderSegmentIndexNull(String str) {
        DefaultDashChunkSource.RepresentationHolder representationHolder = getRepresentationHolder(str);
        return representationHolder != null && representationHolder.segmentIndex == null;
    }

    @Override // com.facebook.exoplayer.formatevaluator.DashChunkSourceAccessor
    public final boolean isRepHolderNull(String str) {
        return getRepresentationHolder(str) == null;
    }

    @Override // com.facebook.exoplayer.formatevaluator.DashChunkSourceAccessor
    public final RangedUri getRepHolderInitUri(DefaultDashChunkSource.RepresentationHolder representationHolder) {
        if (representationHolder == null) {
            return null;
        }
        return representationHolder.representation.initializationUri;
    }

    @Override // com.facebook.exoplayer.formatevaluator.DashChunkSourceAccessor
    public final RangedUri attemptMergeIndexUri(RangedUri rangedUri, DefaultDashChunkSource.RepresentationHolder representationHolder) {
        if (representationHolder == null) {
            return null;
        }
        return rangedUri.attemptMerge(representationHolder.representation.getIndexUri(), representationHolder.representation.baseUrl);
    }

    @Override // com.facebook.exoplayer.formatevaluator.DashChunkSourceAccessor
    public final String getRepresentationCacheKey(String str) {
        DefaultDashChunkSource.RepresentationHolder representationHolder = getRepresentationHolder(str);
        if (representationHolder != null) {
            return representationHolder.representation.getCacheKey();
        }
        return null;
    }

    @Override // com.facebook.exoplayer.formatevaluator.DashChunkSourceAccessor
    public final String getFbTagsetUsed() {
        DefaultDashChunkSource defaultDashChunkSource = this.mDashChunkSource;
        if (defaultDashChunkSource != null) {
            return defaultDashChunkSource.manifest.fbTagsetUsed;
        }
        return null;
    }

    @Override // com.facebook.exoplayer.formatevaluator.DashChunkSourceAccessor
    public final String getFbManifestExperiment() {
        DefaultDashChunkSource defaultDashChunkSource = this.mDashChunkSource;
        if (defaultDashChunkSource != null) {
            return defaultDashChunkSource.manifest.fbManifestExperiment;
        }
        return null;
    }

    @Override // com.facebook.exoplayer.formatevaluator.DashChunkSourceAccessor
    public final String getFbManifestTimestamp() {
        DefaultDashChunkSource defaultDashChunkSource = this.mDashChunkSource;
        if (defaultDashChunkSource != null) {
            return defaultDashChunkSource.manifest.fbManifestTimestamp;
        }
        return null;
    }

    @Override // com.facebook.exoplayer.formatevaluator.DashChunkSourceAccessor
    public final RangedUri getNextRangedUri$40b2a14(long j, long j2, Object obj, DefaultDashChunkSource.RepresentationHolder representationHolder) {
        if (representationHolder == null) {
            return null;
        }
        return getNextRangedUriExo2(representationHolder, this.mDashChunkSource, j, j2, (MediaChunk) obj);
    }

    @Override // com.facebook.exoplayer.formatevaluator.DashChunkSourceAccessor
    public final void initializeInitSegment(DataSource dataSource, Uri uri, long j, long j2, String str, DefaultDashChunkSource.RepresentationHolder representationHolder, boolean z) {
        DataSpec dataSpec;
        if (representationHolder != null) {
            if (z) {
                dataSpec = new DataSpec(uri, j, j2, str, new FbDataSpecExtension(null, -1L, false, 0, 0, -1, 0, false, false, -1, SystemClock.elapsedRealtime(), new FbDataSpecExtension.TADataSpec(), -1L, false, -1, -1, -1L, -1L, -1, null, -1, representationHolder.representation.getFBInitBinary(), representationHolder.representation.getFBIndexBinary(), FbDataSpecExtension.HttpPriority.DEFAULT, -1, false, null, "", ""));
            } else {
                dataSpec = new DataSpec(uri, j, j2, str);
            }
            InitializationChunk initializationChunk = new InitializationChunk(new ExoPlayer2DataSourceWrapper(dataSource, false), dataSpec, representationHolder.representation.format, 0, null, representationHolder.extractorWrapper, this.mDashChunkSource.heroDashSetting.useInterruptedIoException);
            try {
                initializationChunk.load();
                this.mDashChunkSource.onChunkLoadCompleted(initializationChunk);
            } catch (EOFException e) {
                Util.logError(TAG, e, "Failed to load initialization chunk", new Object[0]);
            } catch (IOException e2) {
                e = e2;
                Util.logError(TAG, e, "Failed to load initialization chunk", new Object[0]);
            } catch (IllegalArgumentException e3) {
                e = e3;
                Util.logError(TAG, e, "Failed to load initialization chunk", new Object[0]);
            } catch (InterruptedException e4) {
                e = e4;
                Util.logError(TAG, e, "Failed to load initialization chunk", new Object[0]);
            }
        }
    }

    @Override // com.facebook.exoplayer.formatevaluator.DashChunkSourceAccessor
    public final Uri getUri(RangedUri rangedUri, DefaultDashChunkSource.RepresentationHolder representationHolder) {
        if (representationHolder == null) {
            return null;
        }
        return rangedUri.resolveUri(representationHolder.representation.baseUrl);
    }

    @Override // com.facebook.exoplayer.formatevaluator.DashChunkSourceAccessor
    public final long getVideoDurationMs() {
        DefaultDashChunkSource defaultDashChunkSource = this.mDashChunkSource;
        if (defaultDashChunkSource == null || defaultDashChunkSource.manifest == null) {
            return 0L;
        }
        return this.mDashChunkSource.manifest.durationMs;
    }

    @Override // com.facebook.exoplayer.formatevaluator.DashChunkSourceAccessor
    public final DefaultDashChunkSource.RepresentationHolder getRepresentationHolder(String str) {
        return this.mDashChunkSource.getRepresentationHoldersMap().get(str);
    }

    @Override // com.facebook.exoplayer.formatevaluator.DashChunkSourceAccessor
    public final Pair<String, String> getUploadMosScoreWithConfidence() {
        DefaultDashChunkSource defaultDashChunkSource = this.mDashChunkSource;
        if (defaultDashChunkSource == null || defaultDashChunkSource.manifest == null) {
            return null;
        }
        return this.mDashChunkSource.manifest.getUploadMosScoreWithConfidence();
    }

    private static RangedUri getNextRangedUriExo2(DefaultDashChunkSource.RepresentationHolder representationHolder, DefaultDashChunkSource defaultDashChunkSource, long j, long j2, MediaChunk mediaChunk) {
        if (representationHolder == null || representationHolder.segmentIndex == null) {
            return null;
        }
        long nextSegmentNum = defaultDashChunkSource.getNextSegmentNum(mediaChunk, representationHolder, j2);
        try {
            if (representationHolder.isNotBeyondLastSegment(nextSegmentNum) && representationHolder.isPositionNotBeyondLastSegment(j)) {
                return representationHolder.getSegmentUrl(nextSegmentNum);
            }
            return null;
        } catch (IndexOutOfBoundsException e) {
            Log.d(TAG, e.getMessage(), e);
            return null;
        }
    }

    @Override // com.facebook.exoplayer.formatevaluator.DashChunkSourceAccessor
    public final boolean isAudioAbrEligible() {
        DefaultDashChunkSource defaultDashChunkSource = this.mDashChunkSource;
        if (defaultDashChunkSource == null || defaultDashChunkSource.manifest == null) {
            return false;
        }
        return this.mDashChunkSource.manifest.isAudioAbrEligible();
    }
}
