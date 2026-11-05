package com.oculus.panelapp.anytimeui.bar.callbar.messenger;

import android.annotation.SuppressLint;
import android.content.Context;
import android.graphics.drawable.Drawable;
import android.os.Handler;
import android.os.Looper;
import android.util.Log;
import androidx.annotation.DrawableRes;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.core.content.res.ResourcesCompat;
import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import com.facebook.hyperspace.api2.CallObserver;
import com.facebook.hyperspace.api2.models.CallInfo;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.ocui.R;
import com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp;
import com.oculus.panelapp.anytimeui.BR;
import com.oculus.panelapp.anytimeui.bar.callbar.ActiveCallBarViewModel;
import com.oculus.panelapp.anytimeui.bar.callbar.ICallBarViewModel;
import com.oculus.panelapp.anytimeui.bar.messenger.MessengerCallViewModel;
import com.oculus.tablet.view.ViewModelLifecycle;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.LaunchCommand;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MessengerCallBarViewModel extends BaseObservable implements CallObserver, ICallBarViewModel, ViewModelLifecycle {
    private static final long EVENT_TRIGGER_MAX_TIME = 250;
    private static final float SLIDER_THRESHOLD_LOW = 33.0f;
    private static final float SLIDER_THRESHOLD_MID = 66.0f;
    private static final float SLIDER_THRESHOLD_OFF = 0.001f;
    private static final String TAG = LoggingUtil.tag(MessengerCallBarViewModel.class);
    private final Context mContext;
    private final MessengerCallViewModel mMessengerCallViewModel;
    private final AnytimeUIAndroidPanelApp mPanelApp;

    @Nullable
    private UpdateUICallback mUpdateUICallback;
    private boolean mVolumeAdjustmentActive;
    private final ActiveCallBarViewModel mWrapperViewModel;

    @Nullable
    private Handler micUpdateHandler;
    private int previousAudioState;
    private boolean mIsEndCallButtonLoading = false;
    private boolean mIsUseAppAudioButtonLoading = false;
    private boolean mIsMuteButtonLoading = false;
    private boolean mIsUseCallAudioButtonLoading = false;

    public interface UpdateUICallback {
        void updateUICallback();
    }

    public MessengerCallBarViewModel(AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp, ActiveCallBarViewModel activeCallBarViewModel) {
        Log.d(TAG, "constructing MessengerCallBarViewModel");
        this.mMessengerCallViewModel = anytimeUIAndroidPanelApp.acquireMessengerCallViewModel();
        this.mWrapperViewModel = activeCallBarViewModel;
        this.mPanelApp = anytimeUIAndroidPanelApp;
        this.mContext = anytimeUIAndroidPanelApp.getContext();
        registerObserver(this);
    }

    public void registerObserver(CallObserver callObserver) {
        this.mMessengerCallViewModel.registerObserver(callObserver);
    }

    public void removeObserver(CallObserver callObserver) {
        this.mMessengerCallViewModel.removeObserver(callObserver);
    }

    public void setUpdateUICallback(@Nullable UpdateUICallback updateUICallback) {
        this.mUpdateUICallback = updateUICallback;
    }

    public static boolean hasActiveCall(CallInfo callInfo) {
        return MessengerCallViewModel.hasActiveCall(callInfo);
    }

    public void endActiveCall() {
        this.mMessengerCallViewModel.endActiveCall();
    }

    public boolean isEndCallButtonLoading() {
        return this.mIsEndCallButtonLoading;
    }

    public boolean isUseAppAudioButtonLoading() {
        return this.mIsUseAppAudioButtonLoading;
    }

    public boolean isMuteButtonLoading() {
        return this.mIsMuteButtonLoading;
    }

    public boolean isUseCallAudioButtonLoading() {
        return this.mIsUseCallAudioButtonLoading;
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        removeObserver(this);
        this.mPanelApp.releaseMessengerCallViewModel();
        Log.d(TAG, "destroyed MessengerCallBarViewModel");
    }

    @Override // com.oculus.panelapp.anytimeui.bar.callbar.ICallBarViewModel
    @Bindable
    public boolean isActiveCallBarVisible() {
        return this.mMessengerCallViewModel.hasActiveCall();
    }

    @Override // com.oculus.panelapp.anytimeui.bar.callbar.ICallBarViewModel
    public boolean isActiveCallBarDetached() {
        return this.mPanelApp.isActiveCallBarDetached();
    }

    public int getAudioState() {
        if (this.mMessengerCallViewModel.isCallAudioActive()) {
            return 1;
        }
        return this.mMessengerCallViewModel.isAppAudioActive() ? 2 : 0;
    }

    public void setAudioState(int i) {
        this.previousAudioState = getAudioState();
        this.mMessengerCallViewModel.setAudioState(i);
        if (i != 2 || this.mMessengerCallViewModel.isPeerConnected()) {
            checkIfAudioStateUpdated(i);
        }
    }

    public void checkIfAudioStateUpdated(final int i) {
        Handler handler = this.micUpdateHandler;
        if (handler == null) {
            this.micUpdateHandler = new Handler(Looper.getMainLooper());
        } else {
            handler.removeCallbacksAndMessages(null);
        }
        this.micUpdateHandler.postDelayed(new Runnable() { // from class: com.oculus.panelapp.anytimeui.bar.callbar.messenger.-$$Lambda$MessengerCallBarViewModel$5PvVIx105IK6eMgirPQLF5R0aIQ
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$checkIfAudioStateUpdated$0$MessengerCallBarViewModel(i);
            }
        }, 250L);
    }

    public /* synthetic */ void lambda$checkIfAudioStateUpdated$0$MessengerCallBarViewModel(int i) {
        if (this.previousAudioState != getAudioState() || this.previousAudioState == i) {
            return;
        }
        setIsMicButtonLoading(i);
    }

    private void setIsMicButtonLoading(int i) {
        if (i == 0) {
            this.mIsMuteButtonLoading = true;
            this.mIsUseAppAudioButtonLoading = false;
            this.mIsUseCallAudioButtonLoading = false;
            notifyPropertyChanged(BR.muted);
        } else if (i == 1) {
            this.mIsUseCallAudioButtonLoading = true;
            this.mIsUseAppAudioButtonLoading = false;
            this.mIsMuteButtonLoading = false;
        } else if (i == 2) {
            this.mIsUseAppAudioButtonLoading = true;
            this.mIsMuteButtonLoading = false;
            this.mIsUseCallAudioButtonLoading = false;
        }
        UpdateUICallback updateUICallback = this.mUpdateUICallback;
        if (updateUICallback != null) {
            updateUICallback.updateUICallback();
        }
    }

    @Bindable
    public boolean isCallAudioActive() {
        return this.mMessengerCallViewModel.isCallAudioActive();
    }

    @Bindable
    public boolean isAppAudioActive() {
        return this.mMessengerCallViewModel.isAppAudioActive();
    }

    @Bindable
    public boolean isVolumeButtonEnabled() {
        return this.mMessengerCallViewModel.isPeerConnected();
    }

    @Bindable
    public boolean isMuted() {
        return this.mMessengerCallViewModel.isMuted();
    }

    @DrawableRes
    @VisibleForTesting
    public int getMicrophoneResIcon() {
        if (isMuted()) {
            return R.drawable.oc_icon_microphone_off_filled_24;
        }
        return R.drawable.oc_icon_microphone_on_filled_24;
    }

    @Nullable
    @Bindable
    public Drawable getMicrophoneIcon() {
        if (this.mIsMuteButtonLoading) {
            return null;
        }
        return this.mPanelApp.getContext().getResources().getDrawable(getMicrophoneResIcon());
    }

    @Nullable
    @Bindable
    public Drawable getEndCallIcon() {
        if (this.mIsEndCallButtonLoading) {
            return null;
        }
        return this.mContext.getDrawable(R.drawable.oc_icon_party_leave_filled_24);
    }

    @Override // com.facebook.hyperspace.api2.CallObserver
    public void onCallUpdated(CallInfo callInfo) {
        updateEndCallButtonState(callInfo);
        updateMicButtonsState();
        this.mWrapperViewModel.notifyPropertyChanged(BR.activeCallBarVisible);
        notifyPropertyChanged(BR.callAudioActive);
        notifyPropertyChanged(BR.muted);
        notifyPropertyChanged(BR.appAudioActive);
        notifyPropertyChanged(BR.activeCallControlsVisible);
        notifyPropertyChanged(BR.volumeAdjustmentActive);
        notifyPropertyChanged(BR.volumeControlsVisible);
        notifyPropertyChanged(BR.volumeIconDrawable);
        notifyPropertyChanged(BR.microphoneControlsActive);
        notifyPropertyChanged(BR.playbackVolume);
        notifyPropertyChanged(BR.messengerCallButtonTitle);
        notifyPropertyChanged(BR.volumeButtonEnabled);
        UpdateUICallback updateUICallback = this.mUpdateUICallback;
        if (updateUICallback != null) {
            updateUICallback.updateUICallback();
        }
    }

    private void updateEndCallButtonState(CallInfo callInfo) {
        this.mIsEndCallButtonLoading = callInfo.status == 4;
        notifyPropertyChanged(BR.endCallIcon);
    }

    private void updateMicButtonsState() {
        if ((this.mIsMuteButtonLoading || this.mIsUseCallAudioButtonLoading || this.mIsUseAppAudioButtonLoading) && this.previousAudioState != getAudioState()) {
            this.mIsUseAppAudioButtonLoading = false;
            this.mIsUseCallAudioButtonLoading = false;
            this.mIsMuteButtonLoading = false;
        }
    }

    @Bindable
    public boolean getActiveCallControlsVisible() {
        return !this.mVolumeAdjustmentActive;
    }

    @Bindable
    public boolean getVolumeControlsVisible() {
        return !this.mVolumeAdjustmentActive;
    }

    @Bindable
    public boolean getVolumeAdjustmentActive() {
        return this.mVolumeAdjustmentActive;
    }

    @Bindable
    public boolean getMicrophoneControlsActive() {
        return !this.mVolumeAdjustmentActive;
    }

    public void setVolumeAdjustmentActive(boolean z) {
        this.mVolumeAdjustmentActive = z;
        notifyPropertyChanged(BR.activeCallControlsVisible);
        notifyPropertyChanged(BR.volumeAdjustmentActive);
        notifyPropertyChanged(BR.volumeControlsVisible);
        notifyPropertyChanged(BR.volumeIconDrawable);
        notifyPropertyChanged(BR.microphoneControlsActive);
        notifyPropertyChanged(BR.playbackVolume);
    }

    @DrawableRes
    @VisibleForTesting
    public int getVolumeIcon(float f) {
        if (f < SLIDER_THRESHOLD_OFF) {
            return R.drawable.oc_icon_volume_off_filled_24;
        }
        if (f < SLIDER_THRESHOLD_LOW) {
            return R.drawable.oc_icon_volume_low_filled_24;
        }
        if (f < SLIDER_THRESHOLD_MID) {
            return R.drawable.oc_icon_volume_mid_filled_24;
        }
        return R.drawable.oc_icon_volume_on_filled_24;
    }

    @Nullable
    @Bindable
    public Drawable getVolumeIconDrawable() {
        return ResourcesCompat.getDrawable(this.mPanelApp.getContext().getResources(), getVolumeIcon(this.mMessengerCallViewModel.getPlaybackVolume()), this.mContext.getTheme());
    }

    public void setPlaybackVolume(int i) {
        Log.d(TAG, "setPlaybackVolume: " + i);
        this.mMessengerCallViewModel.setPlaybackVolume(i);
    }

    @Bindable
    public int getPlaybackVolume() {
        Log.d(TAG, "getPlaybackVolume: " + this.mMessengerCallViewModel.getPlaybackVolume());
        return this.mMessengerCallViewModel.getPlaybackVolume();
    }

    @Bindable
    public String getMessengerCallButtonTitle() {
        boolean zIsPeerConnected = this.mMessengerCallViewModel.isPeerConnected();
        Log.d(TAG, "peerConnected: " + zIsPeerConnected);
        if (zIsPeerConnected) {
            return this.mContext.getResources().getString(com.oculus.panelapp.anytimeui.R.string.anytime_bar_active_call_bar_messenger_title);
        }
        return this.mContext.getResources().getString(com.oculus.panelapp.anytimeui.R.string.anytime_bar_active_call_bar_messenger_status_calling);
    }

    public int getRemoteParticipantCount() {
        return this.mMessengerCallViewModel.getRemoteParticipantCount();
    }

    public SystemUXRoute getCallAppRoute() {
        return this.mMessengerCallViewModel.getCallAppRoute();
    }

    @SuppressLint({"DirectOrcaPackageUse"})
    public LaunchCommand getOrcaCallManagementLaunchCommand() {
        return new LaunchCommand("com.facebook.orca/com.facebook.rtc.vr.activities.messenger.RtcVRInCallActivity");
    }
}
