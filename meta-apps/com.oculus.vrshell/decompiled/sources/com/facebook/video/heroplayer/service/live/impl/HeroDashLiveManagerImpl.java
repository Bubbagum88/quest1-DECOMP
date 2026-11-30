package com.facebook.video.heroplayer.service.live.impl;

import android.content.Context;
import com.facebook.exoplayer.logging.common.AbrInstrumentationHelper;
import com.facebook.exoplayer.rendererbuilder.DashLiveChunkSourceCache;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.video.heroplayer.exocustom.ConnectivityManagerHolder;
import com.facebook.video.heroplayer.ipc.HeroGeneralServiceCallback;
import com.facebook.video.heroplayer.service.DrmKeyRequestCallback;
import com.facebook.video.heroplayer.service.ServiceEventCallbackImpl;
import com.facebook.video.heroplayer.service.live.common.HeroDashLiveManager;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.facebook.video.heroplayer.tigon.common.TigonVideoServiceHelper;
import java.util.concurrent.atomic.AtomicReference;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class HeroDashLiveManagerImpl implements HeroDashLiveManager {
    private final DashLiveChunkSourceCache mDashLiveChunkSourceCache;
    private final ServiceEventCallbackImpl mServiceEventCallbackImpl;

    @DoNotStrip
    public HeroDashLiveManagerImpl(Context context, HeroPlayerSetting heroPlayerSetting, AbrInstrumentationHelper abrInstrumentationHelper, AtomicReference<? extends HeroGeneralServiceCallback> atomicReference, ConnectivityManagerHolder connectivityManagerHolder, TigonVideoServiceHelper tigonVideoServiceHelper) {
        this.mDashLiveChunkSourceCache = new DashLiveChunkSourceCache(10, context, heroPlayerSetting.abrSetting, connectivityManagerHolder, heroPlayerSetting, new DrmKeyRequestCallback(null), tigonVideoServiceHelper);
        this.mServiceEventCallbackImpl = new ServiceEventCallbackImpl(atomicReference, heroPlayerSetting.mEventLogSetting, abrInstrumentationHelper);
    }

    @Override // com.facebook.video.heroplayer.service.live.common.HeroDashLiveManager
    public final DashLiveChunkSourceCache getDashLiveChunkSourceCache() {
        return this.mDashLiveChunkSourceCache;
    }
}
