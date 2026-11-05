package com.oculus.panelapp.anytimeui.bar.callbar.messenger;

import android.content.Context;
import android.content.res.ColorStateList;
import android.util.AttributeSet;
import android.util.Log;
import android.view.MotionEvent;
import android.view.View;
import android.widget.SeekBar;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.messengervrlogger.TabletType;
import com.oculus.common.messengervrlogger.UnifiedMessengerVrLogger;
import com.oculus.common.orcainvrutils.OrcaInVRHelper;
import com.oculus.common.systemtooltip.TooltipDelay;
import com.oculus.common.systemtooltip.TooltipOnHoverListener;
import com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp;
import com.oculus.panelapp.anytimeui.R;
import com.oculus.panelapp.anytimeui.bar.callbar.messenger.MessengerCallBarViewModel;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarMessengerCallBarBinding;
import com.oculus.vrshell.panels.systemtooltip.TooltipDefinition;
import com.oculus.vrshell.panels.systemtooltip.TooltipPosition;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MessengerCallBar extends ConstraintLayout {
    private static final String ANYTIME_BAR_ACTIVE_CALL_BAR_END_MESSENGER_BUTTON_TOOLTIP_ID = "anytime_bar_active_call_bar_end_messenger_call_button";
    private static final String ANYTIME_BAR_ACTIVE_CALL_BAR_END_MESSENGER_MIC_SWITCH_APP_AUDIO_TOOLTIP_ID = "anytime_bar_active_call_bar_end_messenger_mic_switch_app_audio";
    private static final String ANYTIME_BAR_ACTIVE_CALL_BAR_END_MESSENGER_MIC_SWITCH_CALL_AUDIO_TOOLTIP_ID = "anytime_bar_active_call_bar_end_messenger_mic_switch_call_audio";
    private static final String ANYTIME_BAR_ACTIVE_CALL_BAR_END_MESSENGER_MIC_SWITCH_MUTE_TOOLTIP_ID = "anytime_bar_active_call_bar_end_messenger_mic_switch_mute";
    private static final String ANYTIME_BAR_ACTIVE_CALL_BAR_MESSENGER_CALL_BUTTON_TOOLTIP_ID = "anytime_bar_active_call_bar_messenger_call_button";
    private static final String CALL_VOLUME_BUTTON_TOOLTIP_ID = "anytime_bar_active_call_bar_messenger_call_volume_button";
    private static final String TAG = LoggingUtil.tag(MessengerCallBar.class);

    @Nullable
    private ColorStateList loadingMicButtonTextColors;
    private AnytimeBarMessengerCallBarBinding mBinding;
    private MessengerVrLogger mLogger;
    private boolean mLoggingEnabled;
    private MessengerCallBarViewModel mMessengerCallBarViewModel;
    private int mMessengerParticipantCount;
    private TooltipOnHoverListener mMessengerUseCallAudioTooltipOnHoverListener;
    private AnytimeUIAndroidPanelApp mPanelApp;

    @Nullable
    private ColorStateList normalMicButtonTextColors;

    public MessengerCallBar(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mMessengerParticipantCount = 0;
        this.mLoggingEnabled = false;
    }

    @Initializer
    public void initialize(AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp, AnytimeBarMessengerCallBarBinding anytimeBarMessengerCallBarBinding, MessengerCallBarViewModel messengerCallBarViewModel) {
        Log.d(TAG, "Initializing MessengerCallBar");
        this.mPanelApp = anytimeUIAndroidPanelApp;
        this.mBinding = anytimeBarMessengerCallBarBinding;
        this.mLogger = new UnifiedMessengerVrLogger(anytimeUIAndroidPanelApp.getContext(), TabletType.ACTIVE_CALL_BAR);
        this.mMessengerCallBarViewModel = messengerCallBarViewModel;
        this.mBinding.setViewModel(this.mMessengerCallBarViewModel);
        this.mLoggingEnabled = DeviceConfigHelper.getBoolean(getContext(), SystemUXDeviceConfig.MESSENGER_VR_CALLING_TURN_ON_ACB_LOGGING);
        initializeButtons();
        this.mMessengerCallBarViewModel.setUpdateUICallback(new MessengerCallBarViewModel.UpdateUICallback() { // from class: com.oculus.panelapp.anytimeui.bar.callbar.messenger.-$$Lambda$MessengerCallBar$kkGKiRzcNtX4nBCMFkqS-56AyTw
            @Override // com.oculus.panelapp.anytimeui.bar.callbar.messenger.MessengerCallBarViewModel.UpdateUICallback
            public final void updateUICallback() {
                this.f$0.lambda$initialize$0$MessengerCallBar();
            }
        });
        Log.d(TAG, "Initialized MessengerCallBar");
    }

    public void destroy() {
        this.mMessengerCallBarViewModel.setUpdateUICallback(null);
    }

    private void initializeButtons() {
        Log.d(TAG, "Initializing active call bar messenger buttons");
        initializeMessengerCallButton();
        initializeEndCallButton();
        initializeCallVolumeButton();
        initializeVolumeAdjustmentBackButton();
        initializeVolumeSeekbar();
        initializeMessengerMicswitcherButtons();
        Log.d(TAG, "Initialized active call bar messenger buttons");
    }

    private void initializeMessengerCallButton() {
        Log.d(TAG, "Initializing messenger call button");
        this.mBinding.messengerCallButton.setEventHandler(this.mPanelApp);
        this.mBinding.messengerCallButton.setOnHoverListener(new TooltipOnHoverListener(getContext(), this.mPanelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.anytimeui.bar.callbar.messenger.MessengerCallBar.1
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @Nullable
            public TooltipDefinition getTooltipDefinition() {
                return new TooltipDefinition("#main", MessengerCallBar.this.getResources().getString(R.string.anytime_bar_active_call_bar_messenger_call_button_tooltip), TooltipPosition.Top, MessengerCallBar.ANYTIME_BAR_ACTIVE_CALL_BAR_MESSENGER_CALL_BUTTON_TOOLTIP_ID);
            }
        });
        this.mBinding.messengerCallButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.anytimeui.bar.callbar.messenger.-$$Lambda$MessengerCallBar$7YBIHHhXjgn8uOyGH_F56N9o96o
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeMessengerCallButton$1$MessengerCallBar(view);
            }
        });
        Log.d(TAG, "Initialized messenger call button");
    }

    public /* synthetic */ void lambda$initializeMessengerCallButton$1$MessengerCallBar(View view) {
        logButtonClick(ClickEventButtonId.AUI_ACTIVE_CALL_BAR_MESSENGER_CALL_BUTTON);
        if (OrcaInVRHelper.shouldUseOrca(this.mPanelApp.getContext())) {
            this.mPanelApp.getCommandChannel().launch(this.mMessengerCallBarViewModel.getOrcaCallManagementLaunchCommand());
        } else {
            this.mPanelApp.actionNavigate(this.mMessengerCallBarViewModel.getCallAppRoute(), "");
        }
    }

    private void initializeEndCallButton() {
        Log.d(TAG, "Initializing end messenger call button");
        this.mBinding.endMessengerCallButton.setEventHandler(this.mPanelApp);
        this.mBinding.endMessengerCallButton.setOnHoverListener(new TooltipOnHoverListener(getContext(), this.mPanelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.anytimeui.bar.callbar.messenger.MessengerCallBar.2
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @Nullable
            public TooltipDefinition getTooltipDefinition() {
                return new TooltipDefinition("#main", MessengerCallBar.this.getResources().getString(R.string.anytime_bar_active_call_bar_end_messenger_call_button_tooltip), TooltipPosition.Top, MessengerCallBar.ANYTIME_BAR_ACTIVE_CALL_BAR_END_MESSENGER_BUTTON_TOOLTIP_ID);
            }
        });
        this.mBinding.endMessengerCallButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.anytimeui.bar.callbar.messenger.-$$Lambda$MessengerCallBar$BaUALMHKu9gpztEXEAfJq5osi30
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeEndCallButton$2$MessengerCallBar(view);
            }
        });
        Log.d(TAG, "Initialized end messenger call button");
    }

    public /* synthetic */ void lambda$initializeEndCallButton$2$MessengerCallBar(View view) {
        logButtonClick(ClickEventButtonId.AUI_ACTIVE_CALL_BAR_MESSENGER_CALL_BUTTON);
        this.mMessengerCallBarViewModel.endActiveCall();
    }

    private void initializeMessengerMicswitcherButtons() {
        Log.d(TAG, "Initializing messenger mic switcher buttons");
        this.mBinding.messengerUseCallAudio.setEventHandler(this.mPanelApp);
        this.mBinding.messengerUseCallAudio.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.anytimeui.bar.callbar.messenger.-$$Lambda$MessengerCallBar$rRuXKoD6fRluI5rDH2fRfLvh2Uo
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeMessengerMicswitcherButtons$3$MessengerCallBar(view);
            }
        });
        this.mMessengerUseCallAudioTooltipOnHoverListener = new TooltipOnHoverListener(getContext(), this.mPanelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.anytimeui.bar.callbar.messenger.MessengerCallBar.3
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @Nullable
            public TooltipDefinition getTooltipDefinition() {
                return new TooltipDefinition("#main", MessengerCallBar.this.getResources().getString(R.string.anytime_bar_active_call_bar_messenger_mic_switcher_use_call_audio_tooltip), TooltipPosition.Top, MessengerCallBar.ANYTIME_BAR_ACTIVE_CALL_BAR_END_MESSENGER_MIC_SWITCH_CALL_AUDIO_TOOLTIP_ID);
            }
        };
        this.mBinding.messengerUseCallAudio.setOnHoverListener(this.mMessengerUseCallAudioTooltipOnHoverListener);
        this.mBinding.messengerMuteAudio.setEventHandler(this.mPanelApp);
        this.mBinding.messengerMuteAudio.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.anytimeui.bar.callbar.messenger.-$$Lambda$MessengerCallBar$c7pjFP8xKUTP6RbSxb3WrGrRJ3g
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeMessengerMicswitcherButtons$4$MessengerCallBar(view);
            }
        });
        this.mBinding.messengerMuteAudio.setOnHoverListener(new TooltipOnHoverListener(getContext(), this.mPanelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.anytimeui.bar.callbar.messenger.MessengerCallBar.4
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @Nullable
            public TooltipDefinition getTooltipDefinition() {
                return new TooltipDefinition("#main", MessengerCallBar.this.getResources().getString(R.string.anytime_bar_active_call_bar_messenger_mic_switcher_mute_tooltip), TooltipPosition.Top, MessengerCallBar.ANYTIME_BAR_ACTIVE_CALL_BAR_END_MESSENGER_MIC_SWITCH_MUTE_TOOLTIP_ID);
            }
        });
        this.mBinding.messengerUseAppAudio.setEventHandler(this.mPanelApp);
        this.mBinding.messengerUseAppAudio.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.anytimeui.bar.callbar.messenger.-$$Lambda$MessengerCallBar$kAjaNDk59Jjkw5ztGLTC9NASCZ8
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeMessengerMicswitcherButtons$5$MessengerCallBar(view);
            }
        });
        this.mBinding.messengerUseAppAudio.setOnHoverListener(new TooltipOnHoverListener(getContext(), this.mPanelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.anytimeui.bar.callbar.messenger.MessengerCallBar.5
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @Nullable
            public TooltipDefinition getTooltipDefinition() {
                return new TooltipDefinition("#main", MessengerCallBar.this.getResources().getString(R.string.anytime_bar_active_call_bar_messenger_mic_switcher_use_app_audio_tooltip), TooltipPosition.Top, MessengerCallBar.ANYTIME_BAR_ACTIVE_CALL_BAR_END_MESSENGER_MIC_SWITCH_APP_AUDIO_TOOLTIP_ID);
            }
        });
        Log.d(TAG, "Initialized messenger mic switcher buttons");
    }

    public /* synthetic */ void lambda$initializeMessengerMicswitcherButtons$3$MessengerCallBar(View view) {
        logButtonClick(ClickEventButtonId.AUI_ACTIVE_CALL_BAR_MESSENGER_MIC_SWITCH_CALL_AUDIO);
        this.mMessengerCallBarViewModel.setAudioState(1);
    }

    public /* synthetic */ void lambda$initializeMessengerMicswitcherButtons$4$MessengerCallBar(View view) {
        logButtonClick(ClickEventButtonId.AUI_ACTIVE_CALL_BAR_MESSENGER_MIC_SWITCH_MUTE);
        this.mMessengerCallBarViewModel.setAudioState(0);
    }

    public /* synthetic */ void lambda$initializeMessengerMicswitcherButtons$5$MessengerCallBar(View view) {
        logButtonClick(ClickEventButtonId.AUI_ACTIVE_CALL_BAR_MESSENGER_MIC_SWITCH_APP_AUDIO);
        this.mMessengerCallBarViewModel.setAudioState(2);
    }

    private void logButtonClick(ClickEventButtonId clickEventButtonId) {
        if (this.mLoggingEnabled) {
            this.mLogger.logButtonClick(clickEventButtonId, SurfaceType.ACTIVE_CALL_BAR_MESSENGER);
        }
    }

    private void initializeCallVolumeButton() {
        Log.d(TAG, "Initializing call volume button");
        final Context context = getContext();
        this.mBinding.callVolumeButton.setEventHandler(this.mPanelApp);
        this.mBinding.callVolumeButton.setOnHoverListener(new TooltipOnHoverListener(context, this.mPanelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.anytimeui.bar.callbar.messenger.MessengerCallBar.6
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @Nullable
            public TooltipDefinition getTooltipDefinition() {
                return new TooltipDefinition("#main", context.getResources().getString(R.string.anytime_bar_active_call_bar_messenger_volume_button_tooltip), TooltipPosition.Top, MessengerCallBar.CALL_VOLUME_BUTTON_TOOLTIP_ID);
            }
        });
        this.mBinding.callVolumeButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.anytimeui.bar.callbar.messenger.-$$Lambda$MessengerCallBar$9NfhHNkH4aOdbAn7_86mNVS-koM
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeCallVolumeButton$6$MessengerCallBar(view);
            }
        });
        Log.d(TAG, "Initialized call volume button");
    }

    public /* synthetic */ void lambda$initializeCallVolumeButton$6$MessengerCallBar(View view) {
        logButtonClick(ClickEventButtonId.AUI_ACTIVE_CALL_BAR_MESSENGER_CALL_VOLUME);
        this.mMessengerCallBarViewModel.setVolumeAdjustmentActive(true);
    }

    private void initializeVolumeAdjustmentBackButton() {
        Log.d(TAG, "Initializing volume adjustment back button");
        this.mBinding.volumeAdjustmentBackButton.setEventHandler(this.mPanelApp);
        this.mBinding.volumeAdjustmentBackButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.anytimeui.bar.callbar.messenger.-$$Lambda$MessengerCallBar$UodFKm0zGe9K9mPijDqpWgaSZh8
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeVolumeAdjustmentBackButton$7$MessengerCallBar(view);
            }
        });
        Log.d(TAG, "Initialized volume adjustment back button");
    }

    public /* synthetic */ void lambda$initializeVolumeAdjustmentBackButton$7$MessengerCallBar(View view) {
        logButtonClick(ClickEventButtonId.AUI_ACTIVE_CALL_BAR_MESSENGER_VOLUME_ADJUSTMENT_BACK);
        this.mMessengerCallBarViewModel.setVolumeAdjustmentActive(false);
    }

    private void initializeVolumeSeekbar() {
        Log.d(TAG, "Initializing volume seekbar");
        this.mBinding.volumeAdjustmentSeekbar.setProgress(this.mMessengerCallBarViewModel.getPlaybackVolume());
        this.mBinding.volumeAdjustmentSeekbar.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.anytimeui.bar.callbar.messenger.-$$Lambda$MessengerCallBar$Wd6zuZT2mosdkBSN-bfOEhyHMAY
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return this.f$0.lambda$initializeVolumeSeekbar$8$MessengerCallBar(view, motionEvent);
            }
        });
        this.mBinding.volumeAdjustmentSeekbar.setOnSeekBarChangeListener(new SeekBar.OnSeekBarChangeListener() { // from class: com.oculus.panelapp.anytimeui.bar.callbar.messenger.MessengerCallBar.7
            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onProgressChanged(SeekBar seekBar, int i, boolean z) {
            }

            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onStartTrackingTouch(SeekBar seekBar) {
            }

            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onStopTrackingTouch(SeekBar seekBar) {
                MessengerCallBar.this.mMessengerCallBarViewModel.setPlaybackVolume(seekBar.getProgress());
            }
        });
        Log.d(TAG, "Initialized volume seekbar");
    }

    public /* synthetic */ boolean lambda$initializeVolumeSeekbar$8$MessengerCallBar(View view, MotionEvent motionEvent) {
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            this.mPanelApp.onButtonEnter();
            view.setHovered(true);
        } else if (actionMasked == 10) {
            view.setHovered(false);
        }
        return false;
    }

    private void updateEndCallButton() {
        this.mBinding.endMessengerCallButton.setLoading(this.mMessengerCallBarViewModel.isEndCallButtonLoading());
    }

    private void updateMicButtons() {
        this.mBinding.messengerUseCallAudio.setLoading(this.mMessengerCallBarViewModel.isUseCallAudioButtonLoading());
        this.mBinding.messengerMuteAudio.setLoading(this.mMessengerCallBarViewModel.isMuteButtonLoading());
        this.mBinding.messengerUseAppAudio.setLoading(this.mMessengerCallBarViewModel.isUseAppAudioButtonLoading());
        if (this.mMessengerCallBarViewModel.isUseCallAudioButtonLoading()) {
            ColorStateList loadingMicButtonTextColors = getLoadingMicButtonTextColors();
            if (loadingMicButtonTextColors != null) {
                this.mBinding.messengerUseCallAudio.setTextColor(loadingMicButtonTextColors);
            }
        } else {
            ColorStateList normalMicButtonTextColors = getNormalMicButtonTextColors();
            if (normalMicButtonTextColors != null) {
                this.mBinding.messengerUseCallAudio.setTextColor(normalMicButtonTextColors);
            }
        }
        if (this.mMessengerCallBarViewModel.isUseAppAudioButtonLoading()) {
            ColorStateList loadingMicButtonTextColors2 = getLoadingMicButtonTextColors();
            if (loadingMicButtonTextColors2 != null) {
                this.mBinding.messengerUseAppAudio.setTextColor(loadingMicButtonTextColors2);
                return;
            }
            return;
        }
        ColorStateList normalMicButtonTextColors2 = getNormalMicButtonTextColors();
        if (normalMicButtonTextColors2 != null) {
            this.mBinding.messengerUseAppAudio.setTextColor(normalMicButtonTextColors2);
        }
    }

    @Nullable
    private ColorStateList getNormalMicButtonTextColors() {
        ColorStateList textColors;
        if (this.normalMicButtonTextColors == null && (textColors = this.mBinding.messengerUseCallAudio.getTextColors()) != null) {
            this.normalMicButtonTextColors = textColors;
        }
        return this.normalMicButtonTextColors;
    }

    @Nullable
    private ColorStateList getLoadingMicButtonTextColors() {
        ColorStateList textColors;
        if (this.loadingMicButtonTextColors == null && (textColors = this.mBinding.messengerUseCallAudio.getTextColors()) != null) {
            this.loadingMicButtonTextColors = textColors.withAlpha(0);
        }
        return this.loadingMicButtonTextColors;
    }

    private void updateToolTips() {
        int remoteParticipantCount = this.mMessengerCallBarViewModel.getRemoteParticipantCount() + 1;
        if (this.mMessengerParticipantCount != remoteParticipantCount) {
            this.mMessengerParticipantCount = remoteParticipantCount;
            this.mMessengerUseCallAudioTooltipOnHoverListener.hideTooltip();
            this.mMessengerUseCallAudioTooltipOnHoverListener = new TooltipOnHoverListener(getContext(), this.mPanelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.anytimeui.bar.callbar.messenger.MessengerCallBar.8
                @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
                @Nullable
                public TooltipDefinition getTooltipDefinition() {
                    return new TooltipDefinition("#main", MessengerCallBar.this.getResources().getString(R.string.anytime_bar_active_call_bar_messenger_mic_switcher_use_call_audio_tooltip), MessengerCallBar.this.getResources().getQuantityString(R.plurals.anytime_bar_active_call_bar_messenger_mic_switcher_use_call_audio_tooltip_subtitle, MessengerCallBar.this.mMessengerParticipantCount, Integer.valueOf(MessengerCallBar.this.mMessengerParticipantCount)), TooltipPosition.Top, MessengerCallBar.ANYTIME_BAR_ACTIVE_CALL_BAR_END_MESSENGER_MIC_SWITCH_CALL_AUDIO_TOOLTIP_ID);
                }
            };
            this.mBinding.messengerUseCallAudio.setOnHoverListener(this.mMessengerUseCallAudioTooltipOnHoverListener);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: updateUI, reason: merged with bridge method [inline-methods] */
    public void lambda$initialize$0$MessengerCallBar() {
        updateToolTips();
        updateEndCallButton();
        updateMicButtons();
    }
}
