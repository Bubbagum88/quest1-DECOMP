package com.facebook.video.heroplayer.service.heroexoplayer2;

import com.facebook.exoplayer.formatevaluator.HeroFormatEvaluator;
import com.facebook.exoplayer.formatevaluator.LowLatencySetting;
import com.facebook.exoplayer.monitor.AbrMonitor;
import com.facebook.video.heroplayer.exocustom.DashCustomQualitySelector;
import com.facebook.video.heroplayer.exocustom.HeroDashSetting;
import com.facebook.video.heroplayer.exocustom.LiveLowLatencyDecisions;
import com.facebook.video.heroplayer.exocustom.RewindableVideoMode;
import com.facebook.video.heroplayer.exowrapper.PrepareMediaSourceCallback;
import com.facebook.video.heroplayer.ipc.VideoPlayRequest;
import com.facebook.video.heroplayer.setting.UnstallBufferSetting;
import com.google.android.exoplayer2.LoadControl;
import com.google.android.exoplayer2.drm.DrmSessionManager;
import com.google.android.exoplayer2.mediacodec.MediaCodecSelector;
import com.google.android.exoplayer2.source.dash.manifest.DashManifest;
import com.google.android.exoplayer2.upstream.BandwidthMeter;
import com.google.android.exoplayer2.upstream.TransferListener;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes.dex */
public interface HeroExoPlayer2Helper {
    HeroFormatEvaluator getAudioCustomEvaluator(VideoPlayRequest videoPlayRequest, AbrMonitor abrMonitor);

    BandwidthMeter getBandwidthMeter();

    DashCustomQualitySelector getDashCustomEvaluator();

    HeroDashSetting getHeroDashSetting(VideoPlayRequest videoPlayRequest, LowLatencySetting lowLatencySetting);

    LoadControl getLoadControl(UnstallBufferSetting unstallBufferSetting, VideoPlayRequest videoPlayRequest, AtomicBoolean atomicBoolean, AtomicBoolean atomicBoolean2, boolean z);

    LowLatencySetting getLowLatencySetting(VideoPlayRequest videoPlayRequest);

    MediaSourceInfo getMediaSource(long j, VideoPlayRequest videoPlayRequest, MediaCodecSelector mediaCodecSelector, DrmSessionManager drmSessionManager, RewindableVideoMode rewindableVideoMode, DashManifest dashManifest, HeroExoPlayer2EventListener heroExoPlayer2EventListener, PrepareMediaSourceCallback prepareMediaSourceCallback, LiveLowLatencyDecisions liveLowLatencyDecisions, boolean z, TransferListener<Object> transferListener);

    HeroFormatEvaluator getVideoCustomEvaluator(VideoPlayRequest videoPlayRequest, AbrMonitor abrMonitor, DashManifest dashManifest);
}
