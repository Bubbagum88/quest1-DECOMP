package com.facebook.video.heroplayer.service.heroexoplayer2;

import android.content.Context;
import android.net.Uri;
import com.facebook.exoplayer.formatevaluator.HeroFormatEvaluator;
import com.facebook.exoplayer.formatevaluator.LowLatencySetting;
import com.facebook.exoplayer.monitor.AbrMonitor;
import com.facebook.video.cache.CacheManager;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.exocustom.DashCustomQualitySelector;
import com.facebook.video.heroplayer.exocustom.DebugEventLogger;
import com.facebook.video.heroplayer.exocustom.HeroDashSetting;
import com.facebook.video.heroplayer.exocustom.LiveLowLatencyDecisions;
import com.facebook.video.heroplayer.exocustom.NetworkAwareSettings;
import com.facebook.video.heroplayer.exocustom.RewindableVideoMode;
import com.facebook.video.heroplayer.exowrapper.PrepareMediaSourceCallback;
import com.facebook.video.heroplayer.ipc.VideoPlayRequest;
import com.facebook.video.heroplayer.service.ServiceEventCallbackImpl;
import com.facebook.video.heroplayer.service.heroexoplayer2.HeroDataSourceFactory.HlsDataSourceFactory;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.facebook.video.heroplayer.setting.UnstallBufferSetting;
import com.facebook.video.heroplayer.tigon.common.TigonVideoServiceHelper;
import com.google.android.exoplayer2.DefaultLoadControl;
import com.google.android.exoplayer2.LoadControl;
import com.google.android.exoplayer2.drm.DrmSessionManager;
import com.google.android.exoplayer2.mediacodec.MediaCodecSelector;
import com.google.android.exoplayer2.source.dash.manifest.DashManifest;
import com.google.android.exoplayer2.source.hls.HlsMediaSource;
import com.google.android.exoplayer2.source.hls.playlist.HlsPlaylistParser;
import com.google.android.exoplayer2.upstream.BandwidthMeter;
import com.google.android.exoplayer2.upstream.TransferListener;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes.dex */
public final class HeroExoPlayer2HlsHelper implements HeroExoPlayer2Helper {
    private final Context mContext;
    private final HeroDataSourceFactory mHeroDataSourceFactory;
    private final HeroPlayerSetting mHeroPlayerSetting;
    private final ServiceEventCallbackImpl mServiceEventCallbackImpl;

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2Helper
    public final /* bridge */ /* synthetic */ HeroFormatEvaluator getAudioCustomEvaluator(VideoPlayRequest videoPlayRequest, AbrMonitor abrMonitor) {
        return null;
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2Helper
    public final BandwidthMeter getBandwidthMeter() {
        return null;
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2Helper
    public final DashCustomQualitySelector getDashCustomEvaluator() {
        return null;
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2Helper
    public final HeroDashSetting getHeroDashSetting(VideoPlayRequest videoPlayRequest, LowLatencySetting lowLatencySetting) {
        return null;
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2Helper
    public final LowLatencySetting getLowLatencySetting(VideoPlayRequest videoPlayRequest) {
        return null;
    }

    public HeroExoPlayer2HlsHelper(Context context, HeroPlayerSetting heroPlayerSetting, ServiceEventCallbackImpl serviceEventCallbackImpl, NetworkAwareSettings networkAwareSettings, CacheManager cacheManager, TigonVideoServiceHelper tigonVideoServiceHelper) {
        this.mContext = context;
        this.mHeroPlayerSetting = heroPlayerSetting;
        this.mServiceEventCallbackImpl = serviceEventCallbackImpl;
        this.mHeroDataSourceFactory = new HeroDataSourceFactory(this.mContext, this.mHeroPlayerSetting, this.mServiceEventCallbackImpl, networkAwareSettings, cacheManager, tigonVideoServiceHelper, new DebugEventLogger.AnonymousClass1());
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2Helper
    public final HeroFormatEvaluator getVideoCustomEvaluator(VideoPlayRequest videoPlayRequest, AbrMonitor abrMonitor, DashManifest dashManifest) {
        return new HeroFormatEvaluator.FixedEvaluator();
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2Helper
    public final MediaSourceInfo getMediaSource(long j, VideoPlayRequest videoPlayRequest, MediaCodecSelector mediaCodecSelector, DrmSessionManager drmSessionManager, RewindableVideoMode rewindableVideoMode, DashManifest dashManifest, HeroExoPlayer2EventListener heroExoPlayer2EventListener, PrepareMediaSourceCallback prepareMediaSourceCallback, LiveLowLatencyDecisions liveLowLatencyDecisions, boolean z, TransferListener<Object> transferListener) {
        try {
            try {
                HlsMediaSource.Factory factory = new HlsMediaSource.Factory(this.mHeroDataSourceFactory.new HlsDataSourceFactory());
                Uri uri = videoPlayRequest.mVideoSource.mUri;
                factory.isCreateCalled = true;
                if (factory.playlistParser == null) {
                    factory.playlistParser = new HlsPlaylistParser();
                }
                return new MediaSourceInfo(new HlsMediaSource(uri, factory.hlsDataSourceFactory, factory.extractorFactory, factory.compositeSequenceableLoaderFactory, factory.minLoadableRetryCount, factory.playlistParser, factory.allowChunklessPreparation, factory.tag, (byte) 0), Util.StreamingFormat.HLS, -1, -1, -1L, -1L, -1L, -1L, 0L, false, false, "", null, "", false, false, "");
            } catch (Exception e) {
                e = e;
                throw new RuntimeException(e);
            }
        } catch (Exception e2) {
            e = e2;
        }
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2Helper
    public final LoadControl getLoadControl(UnstallBufferSetting unstallBufferSetting, VideoPlayRequest videoPlayRequest, AtomicBoolean atomicBoolean, AtomicBoolean atomicBoolean2, boolean z) {
        try {
            return new DefaultLoadControl();
        } catch (Exception e) {
            throw new RuntimeException(e);
        }
    }
}
