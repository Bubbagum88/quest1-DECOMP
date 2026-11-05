package com.oculus.panelapp.anytimeui.bar.messenger;

import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.hyperspace.api2.CallObserver;
import com.facebook.hyperspace.api2.HyperspaceClient;
import com.facebook.hyperspace.api2.models.CallInfo;
import com.facebook.hyperspace.api2.models.Participant;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp;
import com.oculus.tablet.view.ViewModelLifecycle;
import com.oculus.vrshell.SystemUXRoute;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.function.Predicate;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MessengerCallViewModel implements ViewModelLifecycle {
    private static int instanceCount;
    private final float MAX_PLAYBACK_VOLUME;

    @Nullable
    private CallInfo mActiveCallInfo;
    private final CallObserver mCallObserver;
    private final Context mContext;

    @Nullable
    private HyperspaceClient mHyperspaceClient;
    private final AnytimeUIAndroidPanelApp mPanelApp;
    private final ArrayList<CallObserver> mObservers = new ArrayList<>();
    private final String TAG = LoggingUtil.tag(MessengerCallViewModel.class);

    public MessengerCallViewModel(AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp, Context context) {
        instanceCount++;
        Log.d(this.TAG, "constructing MessengerCallViewModel, instance count:" + instanceCount);
        this.mPanelApp = anytimeUIAndroidPanelApp;
        this.mContext = context;
        this.MAX_PLAYBACK_VOLUME = anytimeUIAndroidPanelApp.getAudioManager() != null ? r5.getStreamMaxVolume(0) : 1.0f;
        this.mHyperspaceClient = createHyperspaceClient(this.mContext);
        Log.d(this.TAG, "hyperspace client created");
        this.mCallObserver = new CallObserver() { // from class: com.oculus.panelapp.anytimeui.bar.messenger.-$$Lambda$MessengerCallViewModel$KWbtpe8rx_PgtuFCjByOcpL2jSM
            @Override // com.facebook.hyperspace.api2.CallObserver
            public final void onCallUpdated(CallInfo callInfo) {
                this.f$0.lambda$new$1$MessengerCallViewModel(callInfo);
            }
        };
        this.mHyperspaceClient.subscribeToActiveCall(this.mCallObserver);
    }

    public /* synthetic */ void lambda$new$1$MessengerCallViewModel(final CallInfo callInfo) {
        this.mContext.getMainExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.anytimeui.bar.messenger.-$$Lambda$MessengerCallViewModel$ZcpgHtjiy5jr6-byYMNXqf-iB-Y
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$new$0$MessengerCallViewModel(callInfo);
            }
        });
    }

    public /* synthetic */ void lambda$new$0$MessengerCallViewModel(CallInfo callInfo) {
        setActiveCallInfo(callInfo);
        fireObservers();
    }

    public static boolean hasActiveCall(@Nullable CallInfo callInfo) {
        if (callInfo == null || callInfo.selfParticipant == null) {
            return false;
        }
        if (callInfo.callApp == 0 || callInfo.callApp == 2) {
            return callInfo.isIncomingRing() ? callInfo.selfParticipant.state == 7 : (callInfo.status == 5 || callInfo.status == 0) ? false : true;
        }
        return false;
    }

    public boolean hasActiveCall() {
        CallInfo callInfo = this.mActiveCallInfo;
        if (callInfo == null) {
            return false;
        }
        return hasActiveCall(callInfo);
    }

    public void registerObserver(CallObserver callObserver) {
        if (this.mObservers.contains(callObserver)) {
            return;
        }
        Log.d(this.TAG, "registerObserver");
        this.mObservers.add(callObserver);
    }

    public void removeObserver(CallObserver callObserver) {
        if (this.mObservers.contains(callObserver)) {
            Log.d(this.TAG, "removeObserver");
            this.mObservers.remove(callObserver);
        }
    }

    public void setAudioState(int i) {
        if (this.mActiveCallInfo == null || this.mHyperspaceClient == null) {
            Log.d(this.TAG, "setAudioState return early");
            return;
        }
        if (i == 0) {
            Log.d(this.TAG, "Muting self");
            this.mHyperspaceClient.muteSelf(this.mActiveCallInfo.callHandle, true);
            this.mHyperspaceClient.toggleMicRecording(this.mActiveCallInfo.callHandle, true);
        } else if (i == 1) {
            Log.d(this.TAG, "Switching to call audio");
            this.mHyperspaceClient.muteSelf(this.mActiveCallInfo.callHandle, false);
            this.mHyperspaceClient.toggleMicRecording(this.mActiveCallInfo.callHandle, true);
        } else {
            if (i != 2) {
                return;
            }
            Log.d(this.TAG, "Switching to app audio");
            this.mHyperspaceClient.toggleMicRecording(this.mActiveCallInfo.callHandle, false);
        }
    }

    public boolean isCallAudioActive() {
        CallInfo callInfo = this.mActiveCallInfo;
        return (callInfo == null || callInfo.selfParticipant == null || this.mActiveCallInfo.selfParticipant.audioState != 1) ? false : true;
    }

    public boolean isAppAudioActive() {
        CallInfo callInfo = this.mActiveCallInfo;
        return (callInfo == null || callInfo.selfParticipant == null || this.mActiveCallInfo.selfParticipant.audioState != 2) ? false : true;
    }

    public boolean isMuted() {
        CallInfo callInfo = this.mActiveCallInfo;
        return (callInfo == null || callInfo.selfParticipant == null || this.mActiveCallInfo.selfParticipant.audioState != 0) ? false : true;
    }

    public void endActiveCall() {
        HyperspaceClient hyperspaceClient;
        CallInfo callInfo;
        if (!hasActiveCall() || (hyperspaceClient = this.mHyperspaceClient) == null || (callInfo = this.mActiveCallInfo) == null) {
            return;
        }
        hyperspaceClient.endOrRejectCall(callInfo.callHandle);
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        HyperspaceClient hyperspaceClient = this.mHyperspaceClient;
        if (hyperspaceClient != null) {
            hyperspaceClient.unSubscribeFromActiveCall(this.mCallObserver);
            HyperspaceClient.releaseInstance();
            this.mHyperspaceClient = null;
            Log.d(this.TAG, "released hyperspace client");
        }
        Log.d(this.TAG, "destroyed MessengerCallViewModel");
    }

    private HyperspaceClient createHyperspaceClient(Context context) {
        return HyperspaceClient.acquireInstance(context, true);
    }

    public void setActiveCallInfo(CallInfo callInfo) {
        this.mActiveCallInfo = callInfo;
    }

    private void fireObservers() {
        if (this.mActiveCallInfo == null) {
            return;
        }
        Iterator<CallObserver> it = this.mObservers.iterator();
        while (it.hasNext()) {
            it.next().onCallUpdated(this.mActiveCallInfo);
        }
    }

    public int getPlaybackVolume() {
        CallInfo callInfo;
        if (!hasActiveCall() || (callInfo = this.mActiveCallInfo) == null) {
            return 0;
        }
        for (Participant participant : callInfo.remoteParticipants) {
            if (participant.state == 7) {
                return convertVolumeToPercent(participant.playbackVolume);
            }
        }
        return 0;
    }

    public void setPlaybackVolume(int i) {
        if (this.mHyperspaceClient == null || this.mActiveCallInfo == null || !hasActiveCall() || getPlaybackVolume() == i) {
            return;
        }
        this.mHyperspaceClient.setPlaybackVolume(this.mActiveCallInfo.callHandle, convertVolumePercentToFloat(i));
    }

    public int convertVolumeToPercent(float f) {
        return (int) ((f / this.MAX_PLAYBACK_VOLUME) * 100.0f);
    }

    public float convertVolumePercentToFloat(int i) {
        return (i / 100.0f) * this.MAX_PLAYBACK_VOLUME;
    }

    public boolean isPeerConnected() {
        CallInfo callInfo;
        return hasActiveCall() && (callInfo = this.mActiveCallInfo) != null && (callInfo.flags & 2) == 0;
    }

    public int getRemoteParticipantCount() {
        CallInfo callInfo;
        if (!hasActiveCall() || (callInfo = this.mActiveCallInfo) == null) {
            return 0;
        }
        return (int) callInfo.remoteParticipants.stream().filter(new Predicate() { // from class: com.oculus.panelapp.anytimeui.bar.messenger.-$$Lambda$MessengerCallViewModel$bADmb6BFAFPd5Jxq_AGtwi5Asyo
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return MessengerCallViewModel.lambda$getRemoteParticipantCount$2((Participant) obj);
            }
        }).count();
    }

    static /* synthetic */ boolean lambda$getRemoteParticipantCount$2(Participant participant) {
        return participant.state == 7;
    }

    public SystemUXRoute getCallAppRoute() {
        CallInfo callInfo = this.mActiveCallInfo;
        if (callInfo != null && callInfo.callApp == 1) {
            return SystemUXRoute.AUI_OCULUS_COMMUNICATOR_CALL;
        }
        return SystemUXRoute.AUI_MESSENGER_CALL;
    }
}
