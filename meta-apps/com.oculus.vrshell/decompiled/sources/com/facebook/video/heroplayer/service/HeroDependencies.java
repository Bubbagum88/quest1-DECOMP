package com.facebook.video.heroplayer.service;

import com.facebook.exoplayer.common.AppStateHolder;
import com.facebook.exoplayer.logging.common.AbrInstrumentationHelper;
import com.facebook.exoplayer.rendererbuilder.DashLiveChunkSourceCache;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.ContentProtectionCallback;
import com.facebook.video.heroplayer.common.HeroScrollMonitor;
import com.facebook.video.heroplayer.common.oculus.AudioSpatializerController;
import com.facebook.video.heroplayer.common.oculus.VrPlaybackSettings;
import com.facebook.video.heroplayer.common.oculus.VrVideoPlayerListener;
import com.facebook.video.heroplayer.exocustom.ConnectivityManagerHolder;
import com.facebook.video.heroplayer.exocustom.NetworkAwareSettings;
import com.facebook.video.heroplayer.ipc.VideoVoltronEventListener;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.facebook.video.heroplayer.tigon.common.TigonVideoServiceHelper;
import java.util.concurrent.atomic.AtomicReference;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class HeroDependencies {
    public final AbrInstrumentationHelper abrInstrumentationHelper;
    public final AppStateHolder appStateHolder;
    public final ConnectivityManagerHolder connectivityManagerHolder;
    public final ContentProtectionCallback contentProtectionCallback;
    public final DashLiveChunkSourceCache dashLiveChunkSourceCache;
    public final HeroPlayerSetting heroPlayerSetting;
    public final AtomicReference<HeroScrollMonitor> heroScrollMonitorRef;
    public AudioSpatializerController mAudioSpatializerController;
    public VrPlaybackSettings mVrPlaybackSettings;
    public VrVideoPlayerListener mVrVideoPlayerListener;
    public final AtomicReference<NetworkAwareSettings> networkAwareSettingsRef;
    public final TigonVideoServiceHelper tigonVideoServiceHelper;
    public final AtomicReference<VideoVoltronEventListener> voltronEventListenerRef;

    public HeroDependencies(HeroPlayerSetting heroPlayerSetting, AtomicReference<NetworkAwareSettings> atomicReference, TigonVideoServiceHelper tigonVideoServiceHelper, ContentProtectionCallback contentProtectionCallback, ConnectivityManagerHolder connectivityManagerHolder, AppStateHolder appStateHolder, DashLiveChunkSourceCache dashLiveChunkSourceCache, AbrInstrumentationHelper abrInstrumentationHelper, AtomicReference<HeroScrollMonitor> atomicReference2, AtomicReference<VideoVoltronEventListener> atomicReference3) {
        this.heroPlayerSetting = heroPlayerSetting;
        this.networkAwareSettingsRef = atomicReference;
        this.tigonVideoServiceHelper = tigonVideoServiceHelper;
        this.contentProtectionCallback = contentProtectionCallback;
        this.connectivityManagerHolder = connectivityManagerHolder;
        this.appStateHolder = appStateHolder;
        this.dashLiveChunkSourceCache = dashLiveChunkSourceCache;
        this.abrInstrumentationHelper = abrInstrumentationHelper;
        this.heroScrollMonitorRef = atomicReference2;
        this.voltronEventListenerRef = atomicReference3;
    }
}
