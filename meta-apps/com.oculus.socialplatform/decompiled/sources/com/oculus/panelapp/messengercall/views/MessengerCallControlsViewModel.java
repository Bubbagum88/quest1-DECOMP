package com.oculus.panelapp.messengercall.views;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.media.AudioManager;
import android.os.Handler;
import androidx.annotation.DrawableRes;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider;
import com.oculus.panelapp.messengercall.models.CallParticipantState;
import com.oculus.panelapp.messengercall.models.ConnectionState;
import com.oculus.panelapp.messengercall.models.MessengerCallState;
import com.oculus.qplclient.Utils;
import com.oculus.tablet.view.BackableViewModel;
import com.oculus.tablet.view.ViewModelLifecycle;
import kotlin.AnonymousClass001;
import kotlin.C0P1;
import kotlin.C1Gc;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallControlsViewModel extends BackableViewModel implements IMessengerCallDataProvider.OnActiveCallChangedCallback, ViewModelLifecycle {
    public static final long EVENT_TRIGGER_MAX_TIME = 250;
    public static final float SLIDER_THRESHOLD_LOW = 33.0f;
    public static final float SLIDER_THRESHOLD_MID = 66.0f;
    public static final String TAG = LoggingUtil.tag(MessengerCallControlsViewModel.class);
    public final float kMaxPlaybackVolume;
    public Context mContext;
    public IMessengerCallDataProvider mDataProvider;

    @Nullable
    public ButtonLoadingStateListener mEndCallButtonLoadingStateListener;
    public MessengerCallMainViewModel mMainViewModel;

    @Nullable
    public ButtonLoadingStateListener mMicButtonLoadingStateListener;

    @Nullable
    public Handler micUpdateHandler;
    public int previousAudioState;
    public boolean mIsCallVolumeSliderVisible = false;
    public boolean mIsMicrophoneControlsButtonEnabled = true;
    public boolean mIsCallVolumeControlsButtonEnabled = false;
    public boolean mIsEndCallButtonLoading = false;
    public boolean mIsMicButtonLoading = false;
    public boolean mIsMicSwitcherVisible = false;
    public boolean mIsCallConnected = false;
    public int mAudioState = 1;
    public float mCallVolume = 1.0f;

    public interface ButtonLoadingStateListener {
        void onLoadingStateUpdated(boolean z);
    }

    public void checkIfAudioStateUpdated(final int i, final int i2) {
        if (i2 != 2 || this.mIsCallConnected) {
            Handler handler = this.micUpdateHandler;
            if (handler == null) {
                this.micUpdateHandler = C1Gc.A0K();
            } else {
                handler.removeCallbacksAndMessages(null);
            }
            this.previousAudioState = i;
            this.micUpdateHandler.postDelayed(new Runnable() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallControlsViewModel$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    MessengerCallControlsViewModel.this.m573xb7e07e50(i, i2);
                }
            }, 250L);
        }
    }

    public float convertVolumePercentToFloat(int i) {
        return (i / 100.0f) * this.kMaxPlaybackVolume;
    }

    public void dismiss() {
        this.mIsMicSwitcherVisible = false;
        this.mIsCallVolumeSliderVisible = false;
        this.mIsEndCallButtonLoading = false;
        notifyPropertyChanged(BR.micSwitcherVisible);
        notifyPropertyChanged(BR.callVolumeSliderVisibility);
    }

    private boolean getIsAudioMuted() {
        return this.mCallVolume <= Utils.MEMORY_PRESSURE_0;
    }

    private void updateEndCallButtonState(MessengerCallState messengerCallState) {
        boolean A1S = AnonymousClass001.A1S(messengerCallState.status, 4);
        this.mIsEndCallButtonLoading = A1S;
        ButtonLoadingStateListener buttonLoadingStateListener = this.mEndCallButtonLoadingStateListener;
        if (buttonLoadingStateListener != null) {
            buttonLoadingStateListener.onLoadingStateUpdated(A1S);
        }
        notifyPropertyChanged(BR.endCallIcon);
    }

    private void updateMicrophoneState(MessengerCallState messengerCallState) {
        CallParticipantState callParticipantState = messengerCallState.participants.get(messengerCallState.fbViewerId);
        if (callParticipantState != null) {
            this.mIsCallVolumeControlsButtonEnabled = AnonymousClass001.A1Z(messengerCallState.connectionState, ConnectionState.CONNECTED);
            notifyPropertyChanged(BR.callVolumeControlsButtonEnabled);
            setAudioState(callParticipantState.audioState);
            if (!this.mIsMicButtonLoading || this.previousAudioState == this.mAudioState) {
                return;
            }
            setIsMicButtonLoading(false);
            Handler handler = this.micUpdateHandler;
            if (handler != null) {
                handler.removeCallbacksAndMessages(null);
            }
        }
    }

    public int convertVolumeToPercent(float f) {
        return (int) ((f / this.kMaxPlaybackVolume) * 100.0f);
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        this.mDataProvider.unregisterActiveCallChangedCallback(this);
        Handler handler = this.micUpdateHandler;
        if (handler != null) {
            handler.removeCallbacksAndMessages(null);
        }
    }

    @Bindable
    public int getAudioState() {
        return this.mAudioState;
    }

    @Bindable
    public int getCallVolume() {
        return convertVolumeToPercent(this.mCallVolume);
    }

    @Nullable
    @Bindable
    public Drawable getCallVolumeSeekbarDrawable() {
        return C1Gd.A0E(this.mContext, this.mContext.getResources(), getCallVolumeSeekbarIcon(convertVolumeToPercent(this.mCallVolume)));
    }

    @Bindable
    public int getCallVolumeSliderVisibility() {
        return C1Gc.A00(this.mIsCallVolumeSliderVisible ? 1 : 0);
    }

    @Nullable
    @Bindable
    public Drawable getEndCallIcon() {
        if (this.mIsEndCallButtonLoading) {
            return null;
        }
        return this.mContext.getDrawable(com.oculus.socialplatform.R.drawable.oc_icon_party_leave_filled_24);
    }

    public boolean getIsMicrophoneMuted() {
        return AnonymousClass001.A1P(this.mAudioState);
    }

    @Bindable
    public int getMicSwitcherVisible() {
        return C1Gc.A00(this.mIsMicSwitcherVisible ? 1 : 0);
    }

    @Nullable
    @Bindable
    public Drawable getMicrophoneIcon() {
        if (this.mIsMicButtonLoading) {
            return null;
        }
        boolean A1P = AnonymousClass001.A1P(this.mAudioState);
        int i = com.oculus.socialplatform.R.drawable.oc_icon_microphone_on_filled_24;
        if (A1P) {
            i = com.oculus.socialplatform.R.drawable.oc_icon_microphone_off_filled_24;
        }
        return this.mContext.getDrawable(i);
    }

    @Bindable
    public boolean isCallVolumeControlsButtonEnabled() {
        return this.mIsCallVolumeControlsButtonEnabled;
    }

    @Bindable({"callVolumeSliderVisibility"})
    public boolean isCallVolumeSliderSelected() {
        return this.mIsCallVolumeSliderVisible;
    }

    public boolean isEndCallButtonLoading() {
        return this.mIsEndCallButtonLoading;
    }

    public boolean isIntegrityWarningVisible() {
        return this.mMainViewModel.mIsIntegrityWarningVisible;
    }

    public boolean isMicButtonLoading() {
        return this.mIsMicButtonLoading;
    }

    @Bindable
    public boolean isMicrophoneControlsButtonEnabled() {
        return this.mIsMicrophoneControlsButtonEnabled;
    }

    /* renamed from: lambda$checkIfAudioStateUpdated$0$com-oculus-panelapp-messengercall-views-MessengerCallControlsViewModel, reason: not valid java name */
    public /* synthetic */ void m573xb7e07e50(int i, int i2) {
        if (i != this.mAudioState || i == i2) {
            return;
        }
        setIsMicButtonLoading(C1Gc.A0i());
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider.OnActiveCallChangedCallback
    public void onCallEnded(int i) {
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider.OnActiveCallChangedCallback
    public void onCallUpdated(MessengerCallState messengerCallState) {
        this.mIsCallConnected = AnonymousClass001.A1Z(messengerCallState.connectionState, ConnectionState.CONNECTED);
        updateMicrophoneState(messengerCallState);
        setCallVolume(messengerCallState.playbackVolume);
        updateEndCallButtonState(messengerCallState);
    }

    public void setAudioState(int i) {
        if (this.mAudioState != i) {
            this.mAudioState = i;
            notifyPropertyChanged(BR.microphoneIcon);
            notifyPropertyChanged(BR.audioState);
        }
    }

    public void setCallVolume(float f) {
        if (this.mCallVolume != f) {
            this.mCallVolume = f;
            notifyPropertyChanged(BR.callVolumeSeekbarDrawable);
            notifyPropertyChanged(BR.callVolume);
        }
    }

    public void setEndCallButtonLoadingStateListener(ButtonLoadingStateListener buttonLoadingStateListener) {
        this.mEndCallButtonLoadingStateListener = buttonLoadingStateListener;
    }

    public void setMicButtonLoadingStateListener(ButtonLoadingStateListener buttonLoadingStateListener) {
        this.mMicButtonLoadingStateListener = buttonLoadingStateListener;
    }

    public void toggleCallVolumeSliderVisibility() {
        if (this.mIsMicSwitcherVisible) {
            toggleMicSwitcher();
        }
        this.mIsCallVolumeSliderVisible = !this.mIsCallVolumeSliderVisible;
        notifyPropertyChanged(BR.callVolumeSliderVisibility);
    }

    public void toggleMicSwitcher() {
        if (this.mIsCallVolumeSliderVisible) {
            toggleCallVolumeSliderVisibility();
        }
        this.mIsMicSwitcherVisible = !this.mIsMicSwitcherVisible;
        notifyPropertyChanged(BR.micSwitcherVisible);
    }

    public MessengerCallControlsViewModel(Context context, IMessengerCallDataProvider iMessengerCallDataProvider, MessengerCallMainViewModel messengerCallMainViewModel) {
        String str = TAG;
        this.mContext = context;
        this.mDataProvider = iMessengerCallDataProvider;
        this.mMainViewModel = messengerCallMainViewModel;
        iMessengerCallDataProvider.registerActiveCallChangedCallback(this);
        if (((AudioManager) context.getSystemService("audio")) != null) {
            this.kMaxPlaybackVolume = r0.getStreamMaxVolume(0);
        } else {
            this.kMaxPlaybackVolume = 5.0f;
            C0P1.A01(str, "audio manager resulted in null, defaulting to 5.0f for kMaxPlaybackVolume");
        }
    }

    private void setIsMicButtonLoading(Boolean bool) {
        boolean booleanValue = bool.booleanValue();
        this.mIsMicButtonLoading = booleanValue;
        ButtonLoadingStateListener buttonLoadingStateListener = this.mMicButtonLoadingStateListener;
        if (buttonLoadingStateListener != null) {
            buttonLoadingStateListener.onLoadingStateUpdated(booleanValue);
        }
        notifyPropertyChanged(BR.microphoneIcon);
    }

    @DrawableRes
    @VisibleForTesting
    public int getCallVolumeSeekbarIcon(int i) {
        if (getIsAudioMuted()) {
            return com.oculus.socialplatform.R.drawable.oc_icon_volume_off_filled_24;
        }
        float f = i;
        return f < 33.0f ? com.oculus.socialplatform.R.drawable.oc_icon_volume_low_filled_24 : f < 66.0f ? com.oculus.socialplatform.R.drawable.oc_icon_volume_mid_filled_24 : com.oculus.socialplatform.R.drawable.oc_icon_volume_on_filled_24;
    }
}
