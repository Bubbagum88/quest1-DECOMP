package com.oculus.panelapp.anytimeui.bar.callbar.parties;

import android.app.NotificationManager;
import android.content.Context;
import android.content.res.Resources;
import android.os.Bundle;
import android.os.Handler;
import android.util.AttributeSet;
import android.util.Log;
import android.view.MotionEvent;
import android.view.View;
import android.widget.SeekBar;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.core.app.NotificationCompat;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.systemtooltip.TooltipDelay;
import com.oculus.common.systemtooltip.TooltipOnHoverListener;
import com.oculus.horizoncontent.social.PartyMicrophoneState;
import com.oculus.horizoncontent.social.SocialParty;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import com.oculus.notifications.NotificationConstants;
import com.oculus.os.SettingsManager;
import com.oculus.os.SettingsObserverCallback;
import com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp;
import com.oculus.panelapp.anytimeui.R;
import com.oculus.panelapp.anytimeui.bar.social.SocialViewModel;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarPartiesCallBarBinding;
import com.oculus.qplclient.QplClient;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.vrshell.panels.systemtooltip.TooltipDefinition;
import com.oculus.vrshell.panels.systemtooltip.TooltipPosition;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class PartiesCallBar extends ConstraintLayout {
    private static final String APP_CHAT_BUTTON_TOOLTIP_ID = "anytime_bar_active_call_bar_app_chat_button";
    private static final String CALL_VOLUME_BUTTON_TOOLTIP_ID = "anytime_bar_active_call_bar_call_volume_button";
    private static final String END_CALL_BUTTON_TOOLTIP_ID = "anytime_bar_active_call_bar_end_call_button";
    private static final String EXTRA_TYPE_ERROR = "active_call_bar_microphone_input_error";
    private static final String KEY_OCULUS_CATEGORY = "system";
    private static final int MICROPHONE_INPUT_TOAST_ID = -87117812;
    private static final String MUTE_BUTTON_TOOLTIP_ID = "anytime_bar_active_call_bar_mute_button";
    private static final String PARTY_CHAT_BUTTON_TOOLTIP_ID = "anytime_bar_active_call_bar_party_chat_button";
    private static final String TAG = LoggingUtil.tag(PartiesCallBar.class);

    @Nullable
    private TooltipOnHoverListener mAppChatButtonTooltipOnHoverListener;
    private AnytimeBarPartiesCallBarBinding mBinding;

    @Nullable
    private AsyncQueryHandle mLeavePartyAsyncQueryHandle;
    private SettingsObserverCallback mMicrophoneMuteSettingsObserver;

    @Nullable
    private TooltipOnHoverListener mMuteButtonTooltipOnHoverListener;
    private AnytimeUIAndroidPanelApp mPanelApp;
    private PartiesCallBarViewModel mPartiesCallBarViewModel;

    @Nullable
    private TooltipOnHoverListener mPartyChatButtonTooltipOnHoverListener;
    private SettingsManager mSettingsManager;
    private SocialViewModel mSocialViewModel;

    public PartiesCallBar(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    @Initializer
    public void initialize(AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp, AnytimeBarPartiesCallBarBinding anytimeBarPartiesCallBarBinding, PartiesCallBarViewModel partiesCallBarViewModel) {
        QplClient.getInstance().markerPoint(631120531, "party_cb_initialize_start");
        Log.d(TAG, "Initializing ActiveCallBar");
        this.mPanelApp = anytimeUIAndroidPanelApp;
        this.mBinding = anytimeBarPartiesCallBarBinding;
        this.mPartiesCallBarViewModel = partiesCallBarViewModel;
        this.mSocialViewModel = this.mPanelApp.acquireSocialViewModel();
        this.mBinding.setViewModel(this.mPartiesCallBarViewModel);
        this.mSettingsManager = new SettingsManager();
        initializeButtons();
        updateUI();
        Log.d(TAG, "Initialized ActiveCallBar");
        QplClient.getInstance().markerPoint(631120531, "party_cb_initialize_end");
    }

    public void destroy() {
        Log.d(TAG, "Destroying ActiveCallBar");
        this.mSettingsManager.unregisterSettingsObserver("mic_muted", this.mMicrophoneMuteSettingsObserver);
        clearLeavePartyAsyncQueryHandle();
        updateUI();
        this.mPanelApp.releaseSocialViewModel();
        Log.d(TAG, "Destroyed ActiveCallBar");
    }

    private void initializeButtons() {
        QplClient.getInstance().markerPoint(631120531, "party_cb_init_buttons_start");
        initializeActiveCallButton();
        initializeEndCallButton();
        initializeCallVolumeButton();
        initializeVolumeAdjustmentBackButton();
        initializeVolumeSeekbar();
        intializeMicrophoneMuteSettingObserver();
        initializeMicrophonePartyChatButton();
        initializeMicrophoneAppChatButton();
        initializeMicrophoneMuteButton();
        Log.d(TAG, "Initialized active call bar buttons");
        QplClient.getInstance().markerPoint(631120531, "party_cb_init_buttons_end");
    }

    private void intializeMicrophoneMuteSettingObserver() {
        this.mMicrophoneMuteSettingsObserver = new SettingsObserverCallback() { // from class: com.oculus.panelapp.anytimeui.bar.callbar.parties.-$$Lambda$PartiesCallBar$G-nnILl-8-3znPlbXf7UViElRZ4
            public final void onSettingChange(String str) {
                this.f$0.lambda$intializeMicrophoneMuteSettingObserver$0$PartiesCallBar(str);
            }
        };
        this.mSettingsManager.registerSettingsObserver("mic_muted", this.mMicrophoneMuteSettingsObserver, new Handler(getContext().getMainLooper()));
    }

    public /* synthetic */ void lambda$intializeMicrophoneMuteSettingObserver$0$PartiesCallBar(String str) {
        boolean z = this.mSettingsManager.getBoolean(str, false);
        if (z) {
            setPartyMicrophoneState(PartyMicrophoneState.MUTE);
        } else {
            setPartyMicrophoneState(PartyMicrophoneState.PARTY);
        }
        updateMuteButtonTooltip(z);
    }

    private void initializeActiveCallButton() {
        this.mBinding.activeCallButton.setEventHandler(this.mPanelApp);
        this.mBinding.activeCallButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.anytimeui.bar.callbar.parties.-$$Lambda$PartiesCallBar$M6xo2B5bUUHoGuPb3DH5s6Prm9E
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeActiveCallButton$1$PartiesCallBar(view);
            }
        });
        Log.d(TAG, "Initialized active call button");
    }

    public /* synthetic */ void lambda$initializeActiveCallButton$1$PartiesCallBar(View view) {
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_ACTIVE_CALL_BAR_PARTIES_ACTIVE_CALL_BUTTON);
        this.mPartiesCallBarViewModel.launchActiveCallButtonUri();
    }

    private void initializeMicrophonePartyChatButton() {
        this.mBinding.microphonePartyChatButton.setEventHandler(this.mPanelApp);
        this.mBinding.microphonePartyChatButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.anytimeui.bar.callbar.parties.-$$Lambda$PartiesCallBar$mVw0fUHSF2r4iWL64aR1towdAEA
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeMicrophonePartyChatButton$2$PartiesCallBar(view);
            }
        });
        Log.d(TAG, "Initialized microphone party chat button");
    }

    public /* synthetic */ void lambda$initializeMicrophonePartyChatButton$2$PartiesCallBar(View view) {
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_ACTIVE_CALL_BAR_PARTIES_MICROPHONE_PARTY_CHAT);
        setPartyMicrophoneState(PartyMicrophoneState.PARTY);
    }

    private TooltipOnHoverListener getPartyChatHoverListener() {
        final boolean z = DeviceConfigHelper.getBoolean(getContext(), SystemUXDeviceConfig.RENAME_PARTY_TO_CALL);
        return new TooltipOnHoverListener(getContext(), this.mPanelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.anytimeui.bar.callbar.parties.PartiesCallBar.1
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @Nullable
            public TooltipDefinition getTooltipDefinition() throws Resources.NotFoundException {
                String string;
                SocialParty partyData = PartiesCallBar.this.mSocialViewModel.getPartyData();
                int size = partyData == null ? 0 : partyData.getSize();
                if (z) {
                    string = PartiesCallBar.this.getResources().getString(R.string.anytime_bar_active_call_bar_call_button_tooltip_title);
                } else {
                    string = PartiesCallBar.this.getResources().getString(R.string.anytime_bar_active_call_bar_party_button_tooltip_title);
                }
                return new TooltipDefinition("#main", string, PartiesCallBar.this.getResources().getQuantityString(R.plurals.anytime_bar_active_call_bar_party_button_tooltip_subtitle, size, Integer.valueOf(size)), TooltipPosition.Top, PartiesCallBar.PARTY_CHAT_BUTTON_TOOLTIP_ID);
            }
        };
    }

    private void initializeMicrophoneAppChatButton() {
        this.mBinding.microphoneAppChatButton.setEventHandler(this.mPanelApp);
        this.mBinding.microphoneAppChatButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.anytimeui.bar.callbar.parties.-$$Lambda$PartiesCallBar$NN8bfY2Vhiy3mvzN_IjJgf3T2tU
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeMicrophoneAppChatButton$3$PartiesCallBar(view);
            }
        });
        Log.d(TAG, "Initialized microphone app chat button");
    }

    public /* synthetic */ void lambda$initializeMicrophoneAppChatButton$3$PartiesCallBar(View view) {
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_ACTIVE_CALL_BAR_PARTIES_MICROPHONE_APP_CHAT);
        setPartyMicrophoneState(PartyMicrophoneState.APP);
    }

    private TooltipOnHoverListener getAppChatHoverListener() {
        return new TooltipOnHoverListener(getContext(), this.mPanelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.anytimeui.bar.callbar.parties.PartiesCallBar.2
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @Nullable
            public TooltipDefinition getTooltipDefinition() {
                return new TooltipDefinition("#main", PartiesCallBar.this.getResources().getString(R.string.anytime_bar_active_call_bar_app_button_tooltip_title), TooltipPosition.Top, PartiesCallBar.APP_CHAT_BUTTON_TOOLTIP_ID);
            }
        };
    }

    private void initializeMicrophoneMuteButton() {
        this.mBinding.microphoneMuteButton.setEventHandler(this.mPanelApp);
        this.mBinding.microphoneMuteButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.anytimeui.bar.callbar.parties.-$$Lambda$PartiesCallBar$jXOB07vEC6ErOasb8ICvLIx3NlQ
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeMicrophoneMuteButton$4$PartiesCallBar(view);
            }
        });
        Log.d(TAG, "Initialized microphone mute button");
    }

    public /* synthetic */ void lambda$initializeMicrophoneMuteButton$4$PartiesCallBar(View view) {
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_ACTIVE_CALL_BAR_PARTIES_MICROPHONE_MUTE);
        setPartyMicrophoneState(PartyMicrophoneState.MUTE);
    }

    private void setPartyMicrophoneState(PartyMicrophoneState partyMicrophoneState) {
        if (this.mPartiesCallBarViewModel.getMicrophoneState() == partyMicrophoneState) {
            return;
        }
        setPartyMicrophoneStateWithSystemCallAPI(partyMicrophoneState);
    }

    private void setPartyMicrophoneStateWithSystemCallAPI(PartyMicrophoneState partyMicrophoneState) {
        if (this.mPartiesCallBarViewModel.changeMicrophoneState(partyMicrophoneState)) {
            return;
        }
        showSetPartyMicrophoneStateErrorNotification();
    }

    private Bundle getNotificationExtras(String str) {
        Bundle bundle = new Bundle();
        bundle.putBoolean("vrshell_aui_persist", false);
        bundle.putString("oculus_category", "system");
        bundle.putString("oculus_notification_type", str);
        bundle.putString(NotificationConstants.KEY_LARGE_IMAGE_TYPE, NotificationConstants.LargeImageType.ICON.name());
        return bundle;
    }

    private void showSetPartyMicrophoneStateErrorNotification() {
        NotificationCompat.Builder builder = new NotificationCompat.Builder(getContext());
        builder.setPriority(1).setSmallIcon(com.oculus.common.ocui.R.drawable.oc_icon_microphone_on_filled_24_d2d2d2).setAutoCancel(true).addExtras(getNotificationExtras(EXTRA_TYPE_ERROR)).setContentTitle(getResources().getString(R.string.anytime_bar_active_call_bar_microphone_input_error_toast_title)).setContentText(getResources().getString(R.string.anytime_bar_active_call_bar_microphone_input_error_toast_body));
        NotificationManager notificationManager = (NotificationManager) getContext().getSystemService("notification");
        if (notificationManager != null) {
            notificationManager.notify(MICROPHONE_INPUT_TOAST_ID, builder.build());
        }
    }

    private void initializeEndCallButton() {
        final Context context = getContext();
        this.mBinding.endCallButton.setEventHandler(this.mPanelApp);
        this.mBinding.endCallButton.setOnHoverListener(new TooltipOnHoverListener(context, this.mPanelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.anytimeui.bar.callbar.parties.PartiesCallBar.3
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @Nullable
            public TooltipDefinition getTooltipDefinition() {
                return new TooltipDefinition("#main", context.getResources().getString(R.string.anytime_bar_active_call_bar_end_call_button_tooltip), TooltipPosition.Top, PartiesCallBar.END_CALL_BUTTON_TOOLTIP_ID);
            }
        });
        this.mBinding.endCallButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.anytimeui.bar.callbar.parties.-$$Lambda$PartiesCallBar$0bX6FeeFGqnFH5p4-J5dL9TGCSQ
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeEndCallButton$5$PartiesCallBar(view);
            }
        });
        Log.d(TAG, "Initialized end call button");
    }

    public /* synthetic */ void lambda$initializeEndCallButton$5$PartiesCallBar(View view) {
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_ACTIVE_CALL_BAR_PARTIES_END_CALL);
        leaveParty();
    }

    private void markPartyLeaveStart() {
        QplClient.getInstance().markerEnd(911219900, (short) 4);
        QplClient.getInstance().markerStartWithTimeout(911219900, 60000);
        QplClient.getInstance().markerPoint(911219900, "aui_parties_call_bar_end_call");
        this.mPanelApp.markCommonAnnotations(911219900);
    }

    private void clearLeavePartyAsyncQueryHandle() {
        AsyncQueryHandle asyncQueryHandle = this.mLeavePartyAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mLeavePartyAsyncQueryHandle = null;
        }
    }

    private void leaveParty() {
        this.mPartiesCallBarViewModel.endSystemCall();
    }

    public void updateUI() {
        PartiesCallBarViewModel partiesCallBarViewModel = this.mPartiesCallBarViewModel;
        if (partiesCallBarViewModel == null) {
            return;
        }
        partiesCallBarViewModel.updateUI();
        updateTooltips();
    }

    private void updateTooltips() {
        updateAppButtonTooltip();
        updatePartyButtonTooltip();
        updateMuteButtonTooltip(this.mSettingsManager.getBoolean("mic_muted", false));
    }

    private void updatePartyButtonTooltip() {
        TooltipOnHoverListener tooltipOnHoverListener = this.mPartyChatButtonTooltipOnHoverListener;
        if (tooltipOnHoverListener != null) {
            tooltipOnHoverListener.hideTooltip();
        }
        if (this.mPartiesCallBarViewModel.getPartyChatButtonSelected()) {
            this.mPartyChatButtonTooltipOnHoverListener = null;
        } else {
            this.mPartyChatButtonTooltipOnHoverListener = getPartyChatHoverListener();
        }
        this.mBinding.microphonePartyChatButton.setOnHoverListener(this.mPartyChatButtonTooltipOnHoverListener);
    }

    private void updateAppButtonTooltip() {
        TooltipOnHoverListener tooltipOnHoverListener = this.mAppChatButtonTooltipOnHoverListener;
        if (tooltipOnHoverListener != null) {
            tooltipOnHoverListener.hideTooltip();
        }
        if (this.mPartiesCallBarViewModel.getAppChatButtonSelected()) {
            this.mAppChatButtonTooltipOnHoverListener = null;
        } else {
            this.mAppChatButtonTooltipOnHoverListener = getAppChatHoverListener();
        }
        this.mBinding.microphoneAppChatButton.setOnHoverListener(this.mAppChatButtonTooltipOnHoverListener);
    }

    private void updateMuteButtonTooltip(boolean z) {
        TooltipOnHoverListener tooltipOnHoverListener = this.mMuteButtonTooltipOnHoverListener;
        if (tooltipOnHoverListener != null) {
            tooltipOnHoverListener.hideTooltip();
        }
        if (z) {
            this.mMuteButtonTooltipOnHoverListener = new TooltipOnHoverListener(getContext(), this.mPanelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.anytimeui.bar.callbar.parties.PartiesCallBar.4
                @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
                @Nullable
                public TooltipDefinition getTooltipDefinition() {
                    return new TooltipDefinition("#main", PartiesCallBar.this.getResources().getString(R.string.anytime_bar_active_call_bar_mute_button_muted_tooltip_title), PartiesCallBar.this.getResources().getString(R.string.anytime_bar_active_call_bar_mute_button_tooltip_subtitle), TooltipPosition.Top, PartiesCallBar.MUTE_BUTTON_TOOLTIP_ID);
                }
            };
            this.mBinding.microphoneControlsBacking.setOnHoverListener(this.mMuteButtonTooltipOnHoverListener);
        } else {
            this.mMuteButtonTooltipOnHoverListener = new TooltipOnHoverListener(getContext(), this.mPanelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.anytimeui.bar.callbar.parties.PartiesCallBar.5
                @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
                @Nullable
                public TooltipDefinition getTooltipDefinition() {
                    return new TooltipDefinition("#main", PartiesCallBar.this.getResources().getString(R.string.anytime_bar_active_call_bar_mute_button_tooltip_title), TooltipPosition.Top, PartiesCallBar.MUTE_BUTTON_TOOLTIP_ID);
                }
            };
            this.mBinding.microphoneMuteButton.setOnHoverListener(this.mMuteButtonTooltipOnHoverListener);
        }
    }

    private void initializeCallVolumeButton() {
        this.mBinding.callVolumeButton.setEventHandler(this.mPanelApp);
        final Context context = getContext();
        this.mBinding.callVolumeButton.setOnHoverListener(new TooltipOnHoverListener(context, this.mPanelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.anytimeui.bar.callbar.parties.PartiesCallBar.6
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @Nullable
            public TooltipDefinition getTooltipDefinition() {
                return new TooltipDefinition("#main", context.getResources().getString(R.string.anytime_bar_active_call_bar_volume_button_tooltip), TooltipPosition.Top, PartiesCallBar.CALL_VOLUME_BUTTON_TOOLTIP_ID);
            }
        });
        this.mBinding.callVolumeButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.anytimeui.bar.callbar.parties.-$$Lambda$PartiesCallBar$bPdb60pBXGLmQxFImIHtSjw0svU
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeCallVolumeButton$6$PartiesCallBar(view);
            }
        });
        this.mBinding.callVolumeButton.getCompoundDrawablesRelative()[0].setLevel(this.mPartiesCallBarViewModel.getPlaybackVolume() * 100);
    }

    public /* synthetic */ void lambda$initializeCallVolumeButton$6$PartiesCallBar(View view) {
        this.mPartiesCallBarViewModel.setVolumeAdjustmentActive(true);
    }

    private void initializeVolumeAdjustmentBackButton() {
        this.mBinding.volumeAdjustmentBackButton.setEventHandler(this.mPanelApp);
        this.mBinding.volumeAdjustmentBackButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.anytimeui.bar.callbar.parties.-$$Lambda$PartiesCallBar$Vp5OBiSoPHxgWmh59UnItKbn4O4
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeVolumeAdjustmentBackButton$7$PartiesCallBar(view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeVolumeAdjustmentBackButton$7$PartiesCallBar(View view) {
        this.mPartiesCallBarViewModel.setVolumeAdjustmentActive(false);
    }

    private void initializeVolumeSeekbar() {
        this.mBinding.volumeAdjustmentSeekbar.setProgress(this.mPartiesCallBarViewModel.getPlaybackVolume());
        this.mBinding.volumeAdjustmentSeekbar.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.anytimeui.bar.callbar.parties.-$$Lambda$PartiesCallBar$HwN_jPYKXVG3psRbjHbWiFVwYLU
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return this.f$0.lambda$initializeVolumeSeekbar$8$PartiesCallBar(view, motionEvent);
            }
        });
        this.mBinding.volumeAdjustmentSeekbar.setOnSeekBarChangeListener(new SeekBar.OnSeekBarChangeListener() { // from class: com.oculus.panelapp.anytimeui.bar.callbar.parties.PartiesCallBar.7
            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onStartTrackingTouch(SeekBar seekBar) {
            }

            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onProgressChanged(SeekBar seekBar, int i, boolean z) {
                PartiesCallBar.this.mBinding.callVolumeButton.getCompoundDrawablesRelative()[0].setLevel(i * 100);
            }

            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onStopTrackingTouch(SeekBar seekBar) {
                PartiesCallBar.this.mPartiesCallBarViewModel.setPlaybackVolume(seekBar.getProgress());
            }
        });
    }

    public /* synthetic */ boolean lambda$initializeVolumeSeekbar$8$PartiesCallBar(View view, MotionEvent motionEvent) {
        if (view != null && motionEvent != null) {
            int actionMasked = motionEvent.getActionMasked();
            if (actionMasked == 9) {
                this.mPanelApp.onButtonEnter();
                view.setHovered(true);
            } else if (actionMasked == 10) {
                view.setHovered(false);
            }
        }
        return false;
    }
}
