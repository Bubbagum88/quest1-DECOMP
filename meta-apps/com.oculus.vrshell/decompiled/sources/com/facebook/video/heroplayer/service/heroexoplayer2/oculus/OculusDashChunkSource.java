package com.facebook.video.heroplayer.service.heroexoplayer2.oculus;

import com.facebook.video.heroplayer.exocustom.DebugEventLogger;
import com.facebook.video.heroplayer.exocustom.FbSegmentCache;
import com.facebook.video.heroplayer.exocustom.HeroDashSetting;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.source.MediaSourceEventListener;
import com.google.android.exoplayer2.source.chunk.Chunk;
import com.google.android.exoplayer2.source.chunk.InitializationChunk;
import com.google.android.exoplayer2.source.dash.DashChunkSource;
import com.google.android.exoplayer2.source.dash.DefaultDashChunkSource;
import com.google.android.exoplayer2.source.dash.PlayerEmsgHandler;
import com.google.android.exoplayer2.source.dash.manifest.DashManifest;
import com.google.android.exoplayer2.trackselection.TrackSelection;
import com.google.android.exoplayer2.upstream.DataSource;
import com.google.android.exoplayer2.upstream.LoaderErrorThrower;
import com.google.android.exoplayer2.upstream.VideoPlayMetadata;
import com.google.android.exoplayer2.util.MimeTypes;
import java.util.HashSet;
import java.util.Set;

/* loaded from: classes.dex */
public final class OculusDashChunkSource extends DefaultDashChunkSource {
    private final Callback callback;

    public interface Callback {
        void onVideoSegmentIndexLoaded();
    }

    public static final class Factory implements DashChunkSource.Factory {
        private final Callback callback;
        private final DataSource.Factory dataSourceFactory;

        public Factory(DataSource.Factory factory, Callback callback) {
            this.dataSourceFactory = factory;
            this.callback = callback;
        }

        @Override // com.google.android.exoplayer2.source.dash.DashChunkSource.Factory
        public final DashChunkSource createDashChunkSource(LoaderErrorThrower loaderErrorThrower, DashManifest dashManifest, int i, int[] iArr, TrackSelection trackSelection, int i2, long j, boolean z, boolean z2, PlayerEmsgHandler.PlayerTrackEmsgHandler playerTrackEmsgHandler, HeroDashSetting heroDashSetting, PlayerEmsgHandler playerEmsgHandler, MediaSourceEventListener.EventDispatcher eventDispatcher) {
            return new OculusDashChunkSource(loaderErrorThrower, dashManifest, i, iArr, trackSelection, i2, this.dataSourceFactory.createDataSource(), j, 1, z, z2, this.callback, playerTrackEmsgHandler);
        }
    }

    public OculusDashChunkSource(LoaderErrorThrower loaderErrorThrower, DashManifest dashManifest, int i, int[] iArr, TrackSelection trackSelection, int i2, DataSource dataSource, long j, int i3, boolean z, boolean z2, Callback callback, PlayerEmsgHandler.PlayerTrackEmsgHandler playerTrackEmsgHandler) {
        super(loaderErrorThrower, dashManifest, i, iArr, trackSelection, i2, dataSource, j, 1, -1, z, z2, playerTrackEmsgHandler, false, false, true, HeroDashSetting.getDefaultSetting(), null, null, null, null, null, new DebugEventLogger.AnonymousClass1(), null, new FbSegmentCache() { // from class: com.facebook.video.heroplayer.service.heroexoplayer2.oculus.OculusDashChunkSource.1
            @Override // com.facebook.video.heroplayer.exocustom.FbSegmentCache
            public final Set<FbSegmentCache.CacheEntry> getCachedSegments(String str) {
                return new HashSet();
            }
        }, VideoPlayMetadata.getDefault(), null, null);
        this.callback = callback;
    }

    @Override // com.google.android.exoplayer2.source.dash.DefaultDashChunkSource, com.google.android.exoplayer2.source.chunk.ChunkSource
    public final void onChunkLoadCompleted(Chunk chunk) {
        super.onChunkLoadCompleted(chunk);
        if (this.callback == null || !(chunk instanceof InitializationChunk)) {
            return;
        }
        Format format = chunk.trackFormat;
        if (MimeTypes.isVideo(format.containerMimeType) && this.representationHolders[this.trackSelection.indexOf(format)].segmentIndex != null) {
            this.callback.onVideoSegmentIndexLoaded();
        }
    }
}
