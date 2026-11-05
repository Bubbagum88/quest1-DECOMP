package com.oculus.panelapp.anytimeui.bar.callbar.parties;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.os.Handler;
import android.os.Looper;
import android.os.RemoteException;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.horizoncontent.social.PartyMicrophoneState;
import com.oculus.os.SettingsManager;
import com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp;
import com.oculus.panelapp.anytimeui.BR;
import com.oculus.panelapp.anytimeui.R;
import com.oculus.panelapp.anytimeui.bar.callbar.ActiveCallBarViewModel;
import com.oculus.panelapp.anytimeui.bar.callbar.ICallBarViewModel;
import com.oculus.presence.grouping.capabilities.audiocall.CallLaunchConfig;
import com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability;
import com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener;
import com.oculus.presence.sdk.capabilities.audiocall.MicStateListenerBase;
import com.oculus.presence.sdk.copresence.Group;
import com.oculus.presence.sdk.copresence.PresenceClient;
import com.oculus.presence.sdk.copresence.ServicePresenceClient;
import com.oculus.presence.stable.grouping.IClientEventListener;
import com.oculus.presence.stable.grouping.IGroup;
import com.oculus.qplclient.QplClient;
import com.oculus.tablet.view.ViewModelLifecycle;
import com.oculus.vrshell.SystemUXRoute;
import java.util.concurrent.atomic.AtomicBoolean;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class PartiesCallBarViewModel extends BaseObservable implements ICallBarViewModel, ViewModelLifecycle {
    private static final int MIC_STATE_CHECK_TIMEOUT_MS = 3000;
    private static final String TAG = LoggingUtil.tag(PartiesCallBarViewModel.class);

    @Nullable
    private IAudioCallCapability mAudioCall;

    @Nullable
    private CallLaunchConfig mCallLaunchConfigCache;
    private Runnable mCheckMicStateAndRepeat;
    private final Context mContext;

    @Nullable
    private IMicStateListener mMicStateListener;
    private final AnytimeUIAndroidPanelApp mPanelApp;

    @Nullable
    private Runnable mPartyListener;

    @Nullable
    private PresenceClient mPresenceClient;

    @Nullable
    private IClientEventListener mPresenceListener;

    @Nullable
    private IGroup mSystemCallGroup;
    private boolean mVolumeAdjustmentActive;
    private final ActiveCallBarViewModel mWrapperViewModel;
    private PartyMicrophoneState mMicrophoneState = PartyMicrophoneState.UNKNOWN;
    private final AtomicBoolean mRunningMicCheck = new AtomicBoolean(false);
    private final SettingsManager mSettingsManager = new SettingsManager();
    private final Handler mHandler = new Handler(Looper.getMainLooper());

    public PartiesCallBarViewModel(Context context, AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp, ActiveCallBarViewModel activeCallBarViewModel) {
        this.mContext = context;
        this.mPanelApp = anytimeUIAndroidPanelApp;
        this.mWrapperViewModel = activeCallBarViewModel;
        setupPresenceClient();
        this.mCheckMicStateAndRepeat = new Runnable() { // from class: com.oculus.panelapp.anytimeui.bar.callbar.parties.-$$Lambda$PartiesCallBarViewModel$zNyzZdaQVYBzCTPAg66tto7c8LA
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.checkMicStateAndRepeat();
            }
        };
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        this.mPanelApp.releaseSocialViewModel();
        cleanupPresenceClient();
        Runnable runnable = this.mPartyListener;
        if (runnable != null) {
            this.mHandler.removeCallbacks(runnable);
        }
        this.mHandler.removeCallbacks(this.mCheckMicStateAndRepeat);
    }

    public void setVolumeAdjustmentActive(boolean z) {
        this.mVolumeAdjustmentActive = z;
        updateUI();
    }

    public void updateUI() {
        this.mWrapperViewModel.notifyPropertyChanged(BR.activeCallBarVisible);
        notifyPropertyChanged(BR.microphoneControlsVisible);
        notifyPropertyChanged(BR.activeCallBarIcon);
        notifyPropertyChanged(BR.activeCallButtonText);
        notifyPropertyChanged(BR.partyChatButtonSelected);
        notifyPropertyChanged(BR.appChatButtonSelected);
        notifyPropertyChanged(BR.muteButtonSelected);
        notifyPropertyChanged(BR.microphoneControlsEnabled);
        notifyPropertyChanged(BR.activeCallControlsVisible);
        notifyPropertyChanged(BR.volumeAdjustmentActive);
        notifyPropertyChanged(BR.volumeControlsVisible);
        notifyPropertyChanged(BR.playbackVolume);
        Runnable runnable = this.mPartyListener;
        if (runnable != null) {
            this.mHandler.post(runnable);
        }
    }

    public void registerPartyListener(Runnable runnable) {
        this.mPartyListener = runnable;
        this.mHandler.post(this.mPartyListener);
    }

    public void clearPartyListener() {
        Runnable runnable = this.mPartyListener;
        if (runnable != null) {
            this.mHandler.removeCallbacks(runnable);
        }
        this.mPartyListener = null;
    }

    @Override // com.oculus.panelapp.anytimeui.bar.callbar.ICallBarViewModel
    @Bindable
    public boolean isActiveCallBarVisible() {
        return this.mSystemCallGroup != null;
    }

    @Override // com.oculus.panelapp.anytimeui.bar.callbar.ICallBarViewModel
    @Bindable
    public boolean isActiveCallBarDetached() {
        return this.mPanelApp.isActiveCallBarDetached();
    }

    @Bindable
    @Nullable
    public Drawable getActiveCallBarIcon() {
        if (getMicrophoneControlsVisible()) {
            return this.mContext.getDrawable(getActiveCallBarIconDrawableResId());
        }
        return null;
    }

    @VisibleForTesting
    public int getActiveCallBarIconDrawableResId() {
        if (this.mPanelApp.isQdsEnabled()) {
            return R.drawable.anytime_bar_active_call_bar_active_call_button_icon;
        }
        return com.oculus.common.ocui.R.drawable.oc_icon_parties_filled_24;
    }

    @Bindable
    public String getActiveCallButtonText() {
        try {
            if (this.mAudioCall != null && this.mAudioCall.getCallButtonLabel() != null) {
                if (getMicrophoneControlsVisible()) {
                    return this.mAudioCall.getCallButtonLabel();
                }
                return this.mContext.getString(R.string.anytime_bar_active_call_bar_voip_status_connecting);
            }
        } catch (RemoteException e) {
            Log.e(TAG, "error getting active call button text", e);
        }
        return this.mContext.getString(getActiveCallButtonTextStringResId());
    }

    @VisibleForTesting
    public int getActiveCallButtonTextStringResId() {
        if (getMicrophoneControlsVisible()) {
            if (this.mPanelApp.isQdsEnabled()) {
                return R.string.anytime_bar_active_call_bar_title_qds;
            }
            return R.string.anytime_bar_active_call_bar_title;
        }
        return R.string.anytime_bar_active_call_bar_voip_status_connecting;
    }

    @Bindable
    public boolean getActiveCallControlsVisible() {
        return !this.mVolumeAdjustmentActive;
    }

    @Bindable
    public boolean getVolumeControlsVisible() {
        return (this.mVolumeAdjustmentActive || this.mMicrophoneState == PartyMicrophoneState.UNKNOWN) ? false : true;
    }

    @Bindable
    public boolean getVolumeAdjustmentActive() {
        return this.mVolumeAdjustmentActive;
    }

    @Bindable
    public boolean getMicrophoneControlsVisible() {
        return (this.mVolumeAdjustmentActive || this.mMicrophoneState == PartyMicrophoneState.UNKNOWN) ? false : true;
    }

    @Bindable
    public String getMicrophoneControlMainChatLabel() {
        try {
            if (this.mAudioCall != null && this.mAudioCall.getCallButtonLabel() != null) {
                return this.mAudioCall.getCallButtonLabel();
            }
        } catch (RemoteException e) {
            Log.e(TAG, "error getting microphone control main chat label", e);
        }
        return this.mContext.getString(R.string.anytime_bar_active_call_bar_microphone_party_chat_button_title);
    }

    public void setPlaybackVolume(int i) {
        IAudioCallCapability iAudioCallCapability = this.mAudioCall;
        if (iAudioCallCapability == null) {
            return;
        }
        try {
            iAudioCallCapability.setVolume(i / 100.0f);
        } catch (RemoteException | RuntimeException e) {
            Log.e(TAG, "error setting volume", e);
        }
    }

    @Bindable
    public int getPlaybackVolume() {
        return (int) (getCurrentVolume() * 100.0f);
    }

    public void launchActiveCallButtonUri() {
        if (this.mCallLaunchConfigCache == null) {
            try {
                if (this.mAudioCall != null && this.mAudioCall.getCallLaunchConfig() != null) {
                    this.mCallLaunchConfigCache = this.mAudioCall.getCallLaunchConfig();
                } else {
                    this.mCallLaunchConfigCache = new CallLaunchConfig() { // from class: com.oculus.panelapp.anytimeui.bar.callbar.parties.PartiesCallBarViewModel.1
                        {
                            this.appRoute = SystemUXRoute.AUI_PARTIES.path();
                            this.uri = "";
                        }
                    };
                }
            } catch (RemoteException e) {
                Log.e(TAG, "error getting call launch config", e);
            }
        }
        CallLaunchConfig callLaunchConfig = this.mCallLaunchConfigCache;
        if (callLaunchConfig != null) {
            this.mPanelApp.actionNavigate(callLaunchConfig.appRoute, this.mCallLaunchConfigCache.uri);
        }
    }

    private float getCurrentVolume() {
        IAudioCallCapability iAudioCallCapability = this.mAudioCall;
        if (iAudioCallCapability == null) {
            return 0.0f;
        }
        try {
            return iAudioCallCapability.getVolume();
        } catch (RemoteException | RuntimeException e) {
            Log.e(TAG, "error fetching volume", e);
            return 1.0f;
        }
    }

    public PartyMicrophoneState getMicrophoneState() {
        return this.mMicrophoneState;
    }

    @Bindable
    public boolean getPartyChatButtonSelected() {
        return getMicrophoneControlsEnabled() && this.mMicrophoneState == PartyMicrophoneState.PARTY;
    }

    @Bindable
    public boolean getAppChatButtonSelected() {
        return getMicrophoneControlsEnabled() && this.mMicrophoneState == PartyMicrophoneState.APP;
    }

    @Bindable
    public boolean getMuteButtonSelected() {
        return !getMicrophoneControlsEnabled() || this.mMicrophoneState == PartyMicrophoneState.MUTE;
    }

    @Bindable
    public boolean getMicrophoneControlsEnabled() {
        return !this.mSettingsManager.getBoolean("mic_muted", false);
    }

    @Bindable
    public boolean getAppChatButtonEnabled() {
        return this.mPanelApp.isInOverlayMode() || !DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.OCULUS_PARTIES_MAGIC_MIC);
    }

    public void endSystemCall() {
        IAudioCallCapability iAudioCallCapability = this.mAudioCall;
        if (iAudioCallCapability == null) {
            return;
        }
        try {
            iAudioCallCapability.endCall();
        } catch (RemoteException | RuntimeException e) {
            Log.e(TAG, "error ending call", e);
        }
        this.mCallLaunchConfigCache = null;
    }

    public boolean changeMicrophoneState(PartyMicrophoneState partyMicrophoneState) {
        IAudioCallCapability iAudioCallCapability = this.mAudioCall;
        if (iAudioCallCapability == null) {
            return false;
        }
        try {
            iAudioCallCapability.setMicState(getSystemCallMicState(partyMicrophoneState));
            return true;
        } catch (RemoteException | RuntimeException e) {
            Log.e(TAG, "error changing mic state", e);
            return false;
        }
    }

    public void setMicrophoneState(PartyMicrophoneState partyMicrophoneState) {
        setMicrophoneStateInternal(partyMicrophoneState);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setMicrophoneStateInternal(PartyMicrophoneState partyMicrophoneState) {
        if (this.mMicrophoneState != partyMicrophoneState) {
            Log.d(TAG, "Updated microphone state from " + this.mMicrophoneState + " to " + partyMicrophoneState.toString());
            this.mMicrophoneState = partyMicrophoneState;
            updateUI();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public PartyMicrophoneState getPartyMicrophoneState(int i) {
        if (i == 1) {
            return PartyMicrophoneState.MUTE;
        }
        if (i == 2) {
            return PartyMicrophoneState.PARTY;
        }
        if (i == 3) {
            return PartyMicrophoneState.APP;
        }
        return PartyMicrophoneState.UNKNOWN;
    }

    /* renamed from: com.oculus.panelapp.anytimeui.bar.callbar.parties.PartiesCallBarViewModel$4, reason: invalid class name */
    static /* synthetic */ class AnonymousClass4 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$horizoncontent$social$PartyMicrophoneState = new int[PartyMicrophoneState.values().length];

        static {
            try {
                $SwitchMap$com$oculus$horizoncontent$social$PartyMicrophoneState[PartyMicrophoneState.MUTE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$horizoncontent$social$PartyMicrophoneState[PartyMicrophoneState.PARTY.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$horizoncontent$social$PartyMicrophoneState[PartyMicrophoneState.APP.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    private int getSystemCallMicState(PartyMicrophoneState partyMicrophoneState) {
        int i = AnonymousClass4.$SwitchMap$com$oculus$horizoncontent$social$PartyMicrophoneState[partyMicrophoneState.ordinal()];
        int i2 = 1;
        if (i != 1) {
            i2 = 2;
            if (i != 2) {
                i2 = 3;
                if (i != 3) {
                    return 0;
                }
            }
        }
        return i2;
    }

    private void setupPresenceClient() {
        Log.i(TAG, "new ServicePresenceClient");
        this.mPresenceClient = new ServicePresenceClient(this.mContext);
        this.mMicStateListener = new MicStateListenerBase() { // from class: com.oculus.panelapp.anytimeui.bar.callbar.parties.PartiesCallBarViewModel.2
            @Override // com.oculus.presence.sdk.capabilities.audiocall.MicStateListenerBase, com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
            public void onMicStateChanged(int i) {
                PartiesCallBarViewModel partiesCallBarViewModel = PartiesCallBarViewModel.this;
                partiesCallBarViewModel.setMicrophoneStateInternal(partiesCallBarViewModel.getPartyMicrophoneState(i));
            }

            @Override // com.oculus.presence.sdk.capabilities.audiocall.MicStateListenerBase, com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
            public void onVolumeChanged(float f) {
                PartiesCallBarViewModel.this.updateUI();
            }
        };
        this.mPresenceListener = new PresenceClient.BaseLocalClientEventListener() { // from class: com.oculus.panelapp.anytimeui.bar.callbar.parties.PartiesCallBarViewModel.3
            @Override // com.oculus.presence.sdk.copresence.PresenceClient.BaseLocalClientEventListener, com.oculus.presence.stable.grouping.IClientEventListener
            public void onGroupCreated(IGroup iGroup) {
                QplClient.getInstance().markerEnd(631120531, (short) 4);
                QplClient.getInstance().markerStartWithTimeout(631120531, 60000);
                PartiesCallBarViewModel.this.mPanelApp.markCommonAnnotations(631120531);
                QplClient.getInstance().markerPoint(631120531, "party_cb_presence_client_group_created");
                PartiesCallBarViewModel.this.onGroupCreatedImpl(iGroup);
            }

            @Override // com.oculus.presence.sdk.copresence.PresenceClient.BaseLocalClientEventListener, com.oculus.presence.stable.grouping.IClientEventListener
            public void onGroupDestroyed(IGroup iGroup) {
                PartiesCallBarViewModel.this.onGroupDestroyedImpl(iGroup);
            }
        };
        this.mPresenceClient.setEventListener(PresenceClient.SYSTEM_CALL_GROUP_ALIAS, this.mPresenceListener);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onGroupCreatedImpl(IGroup iGroup) {
        Log.i(TAG, "onGroupCreated");
        if (iGroup == null) {
            Log.w(TAG, "onGroupCreated(null), ignored");
            return;
        }
        PresenceClient presenceClient = this.mPresenceClient;
        if (presenceClient == null) {
            Log.w(TAG, "mPresenceClient is null, ignored");
            return;
        }
        try {
            Group groupByAlias = presenceClient.getGroupByAlias(PresenceClient.SYSTEM_CALL_GROUP_ALIAS);
            if (groupByAlias == null || !groupByAlias.getId().equals(iGroup.getId())) {
                return;
            }
            Log.v(TAG, "SystemCallGroup created");
            this.mSystemCallGroup = iGroup;
            QplClient.getInstance().markerPoint(631120531, "party_cb_sys_call_group_created");
            if (iGroup.supportsCapability(1)) {
                this.mAudioCall = (IAudioCallCapability) iGroup.getCapability(1);
                if (this.mMicStateListener != null) {
                    QplClient.getInstance().markerPoint(631120531, "party_cb_mic_state_listener");
                    this.mAudioCall.addMicStateListener(this.mMicStateListener);
                } else {
                    QplClient.getInstance().markerPoint(631120531, "party_cb_mic_state_listener_null");
                }
            } else {
                Log.e(TAG, "got SystemCallGroup which does NOT support the AUDIO_CALL capability");
                QplClient.getInstance().markerPoint(631120531, "party_cb_not_audio_capable");
                QplClient.getInstance().markerEnd(631120531, (short) 3);
            }
            QplClient.getInstance().markerPoint(631120531, "party_cb_update_ui");
            updateUI();
            if (this.mRunningMicCheck.compareAndSet(false, true)) {
                Log.i(TAG, "calling checkMicStateAndRepeat");
                checkMicStateAndRepeat();
            }
        } catch (RemoteException | RuntimeException e) {
            Log.e(TAG, "error communicating with remote process", e);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onGroupDestroyedImpl(IGroup iGroup) {
        Log.i(TAG, "onGroupDestroyed");
        if (iGroup == null) {
            Log.w(TAG, "onGroupCreated(null), ignored");
            return;
        }
        PresenceClient presenceClient = this.mPresenceClient;
        if (presenceClient == null) {
            Log.w(TAG, "mPresenceClient is null, ignored");
            return;
        }
        try {
            Group groupByAlias = presenceClient.getGroupByAlias(PresenceClient.SYSTEM_CALL_GROUP_ALIAS);
            if (groupByAlias == null || !groupByAlias.getId().equals(iGroup.getId())) {
                return;
            }
            Log.v(TAG, "SystemCallGroup destroyed");
            this.mSystemCallGroup = null;
            if (this.mAudioCall != null && this.mMicStateListener != null) {
                this.mAudioCall.removeMicStateListener(this.mMicStateListener);
            }
            this.mAudioCall = null;
            updateUI();
        } catch (RemoteException | RuntimeException e) {
            Log.e(TAG, "error communicating with remote process", e);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void checkMicStateAndRepeat() {
        Log.v(TAG, "checking mic state...");
        IGroup iGroup = this.mSystemCallGroup;
        if (iGroup == null) {
            Log.v(TAG, "no system call group, quitting.");
            this.mRunningMicCheck.set(false);
            return;
        }
        try {
            if (this.mAudioCall == null && iGroup.supportsCapability(1)) {
                this.mAudioCall = (IAudioCallCapability) this.mSystemCallGroup.getCapability(1);
            }
            if (this.mAudioCall != null) {
                PartyMicrophoneState partyMicrophoneState = getPartyMicrophoneState(this.mAudioCall.getMicState());
                setMicrophoneStateInternal(partyMicrophoneState);
                updateUI();
                Log.v(TAG, "successfully set mic state to " + partyMicrophoneState.name());
            } else {
                Log.w(TAG, "still can't get audio call for SystemCallGroup...");
            }
        } catch (RemoteException | RuntimeException e) {
            Log.e(TAG, "error communicating with remote process", e);
        }
        this.mHandler.postDelayed(this.mCheckMicStateAndRepeat, 3000L);
    }

    private void cleanupPresenceClient() {
        try {
            this.mSystemCallGroup = null;
            if (this.mAudioCall != null && this.mMicStateListener != null) {
                this.mAudioCall.removeMicStateListener(this.mMicStateListener);
            }
            if (this.mPresenceClient != null) {
                this.mPresenceClient.close();
            }
        } catch (RemoteException | RuntimeException e) {
            Log.e(TAG, "error cleaning up presence client", e);
        }
    }
}
