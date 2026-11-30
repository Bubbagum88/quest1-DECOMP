package com.facebook.video.heroplayer.service;

import com.facebook.exoplayer.monitor.AbrMonitor;
import com.facebook.exoplayer.monitor.AbrMonitorImpl;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.ipc.VideoPlayRequest;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AbrMonitorFactory {
    private static final String TAG = "AbrMonitorFactory";

    public static AbrMonitor getAbrMonitor$5291c2ae(HeroServicePlayer heroServicePlayer, HeroPlayerSetting heroPlayerSetting, VideoPlayRequest videoPlayRequest, ServiceEventCallbackImpl serviceEventCallbackImpl, boolean z, String str) {
        if (videoPlayRequest.mVideoSource.mVideoId == null) {
            Util.logWarn(TAG, "request.mVideoSource.mVideoId is null", new Object[0]);
            return null;
        }
        if (heroPlayerSetting.abrMonitorEnabled) {
            return new AbrMonitorImpl(videoPlayRequest.mVideoSource.mVideoId, heroServicePlayer.mId, serviceEventCallbackImpl, videoPlayRequest.isDashLive(), videoPlayRequest.mVideoSource.mIsLatencySensitiveBroadcast, z, str);
        }
        return null;
    }
}
