package com.facebook.video.heroplayer.service;

import com.facebook.exoplayer.logging.common.AbrInstrumentationHelper;
import com.facebook.exoplayer.monitor.VpsEventCallback;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.ipc.HeroGeneralServiceCallback;
import com.facebook.video.heroplayer.ipc.ServiceEvent;
import com.facebook.video.heroplayer.ipc.VideoPlayerWarningEvent;
import com.facebook.video.heroplayer.setting.EventLogSetting;
import java.util.concurrent.atomic.AtomicReference;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ServiceEventCallbackImpl implements VpsEventCallback {
    public static final String TAG = "ServiceEventCallbackImpl";
    private final EventLogSetting mEventLogSetting;
    private final AtomicReference<? extends HeroGeneralServiceCallback> mListenerRef;
    private final AbrInstrumentationHelper mTaEnabledProvider;
    private String mVideoId;

    public ServiceEventCallbackImpl(AtomicReference<? extends HeroGeneralServiceCallback> atomicReference, EventLogSetting eventLogSetting, AbrInstrumentationHelper abrInstrumentationHelper) {
        this.mListenerRef = atomicReference;
        this.mEventLogSetting = eventLogSetting;
        this.mTaEnabledProvider = abrInstrumentationHelper;
        this.mVideoId = "";
        Util.logDebug(TAG, "setting listener for event callback to: " + atomicReference, new Object[0]);
    }

    public ServiceEventCallbackImpl(String str, AtomicReference<? extends HeroGeneralServiceCallback> atomicReference, EventLogSetting eventLogSetting, AbrInstrumentationHelper abrInstrumentationHelper) {
        this.mListenerRef = atomicReference;
        this.mEventLogSetting = eventLogSetting;
        this.mTaEnabledProvider = abrInstrumentationHelper;
        this.mVideoId = str == null ? "" : str;
        Util.logDebug(TAG, "setting listener for event callback to: " + atomicReference, new Object[0]);
    }

    public ServiceEventCallbackImpl(AtomicReference<? extends HeroGeneralServiceCallback> atomicReference) {
        this(atomicReference, null, null);
    }

    @Override // com.facebook.exoplayer.monitor.VpsEventCallback
    public final void callback(ServiceEvent serviceEvent) {
        HeroGeneralServiceCallback heroGeneralServiceCallback = this.mListenerRef.get();
        if (shouldSkipEventLogging(serviceEvent.mEventType)) {
            return;
        }
        if (heroGeneralServiceCallback != null) {
            heroGeneralServiceCallback.eventCallback(serviceEvent.mEventType.mValue, serviceEvent);
        } else {
            Util.logDebug(TAG, "skipping log because listener is null", new Object[0]);
        }
    }

    @Override // com.facebook.exoplayer.monitor.VpsEventCallback
    @DoNotStrip
    public void errorCallback(String str, String str2, String str3) {
        callback(new VideoPlayerWarningEvent(this.mVideoId, str, str2, str3));
    }

    private boolean shouldSkipEventLogging(ServiceEvent.EventType eventType) {
        if (this.mEventLogSetting == null) {
            return false;
        }
        throw null;
    }
}
