package com.oculus.panelapp.messenger.views.composer;

import android.content.Context;
import android.graphics.drawable.AnimationDrawable;
import android.graphics.drawable.Drawable;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.util.EducationTooltip;
import com.oculus.common.socialtablet.util.EducationTooltipUtil;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTooltip;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.assistant.MessengerTranscription;
import com.oculus.panelapp.messenger.views.ComposeBarType;
import com.oculus.panelapp.messenger.views.ComposeText;
import com.oculus.panelapp.messenger.views.ComposerBar;
import com.oculus.panelapp.messenger.views.MessengerViewModel;
import com.oculus.socialplatform.R;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import kotlin.C1Gd;
import kotlin.C3wx;
import kotlin.C3xa;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DictationController {
    public static final String DICTATION_MODE = " EnableDictationModeAutoTrigger ON";
    public static final String KEYBOARD_OPEN = "keyboard open ";
    public static final String TAG = LoggingUtil.tag(DictationController.class);
    public OCButton mAudioInputButton;

    @Nullable
    public EducationTooltip mAudioInputButtonTooltip;

    @Nullable
    public Runnable mAudioInputButtonTooltipRunnable;
    public boolean mInlineDictationEnabled;

    @Nullable
    public MessengerTranscription mInlineTranscription;

    private void initDictation(final MessengerPanelApp messengerPanelApp, OCButton oCButton, final ComposerBar composerBar) {
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.composer.DictationController$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DictationController.lambda$initDictation$0(ComposerBar.this, messengerPanelApp, view);
            }
        };
    }

    private void initDictationTooltipIfNeeded(final MessengerPanelApp messengerPanelApp, Context context, final OCButton oCButton) {
        boolean equals = DeviceConfigHelper.getString(context, DeviceConfigSocialPlatformMC.ASSISTANT_REFRESH_TOOLTIP_COUNTER_MESSENGER).equals("refresh_and_new_string");
        EducationTooltip.EducationTooltipBuilder educationTooltipBuilder = new EducationTooltip.EducationTooltipBuilder(context, messengerPanelApp, oCButton);
        educationTooltipBuilder.mTooltipPosition = OCTooltip.OCTooltipPosition.TOP;
        if (equals) {
            educationTooltipBuilder.mTextViewCustomWidth = 250;
            educationTooltipBuilder.mTooltipText = context.getResources().getString(R.string.anytime_tablet_messenger_compose_bar_audio_input_tooltip_speech_to_text);
            educationTooltipBuilder.mTooltipType = EducationTooltipUtil.EducationTooltipType.VOICE_DICTATION;
            educationTooltipBuilder.mTextViewCustomMaxLines = 2;
            educationTooltipBuilder.mDismissButtonVisibility = true;
            educationTooltipBuilder.mLoggingHandler = new EducationTooltip.EducationTooltipLoggingHandler() { // from class: com.oculus.panelapp.messenger.views.composer.DictationController$$ExternalSyntheticLambda3
                @Override // com.oculus.common.socialtablet.util.EducationTooltip.EducationTooltipLoggingHandler
                public final void onLogImpression() {
                    MessengerPanelApp.this.getLogger().logImpression(SurfaceType.VOICE_DICTATION_EDUCATION_TOOLTIP);
                }
            };
            this.mAudioInputButtonTooltip = new EducationTooltip(educationTooltipBuilder);
        } else {
            educationTooltipBuilder.mTooltipText = context.getResources().getString(R.string.anytime_tablet_messenger_compose_bar_audio_input_tooltip);
            educationTooltipBuilder.mTooltipType = EducationTooltipUtil.EducationTooltipType.VOICE_DICTATION;
            educationTooltipBuilder.mDismissButtonVisibility = true;
            educationTooltipBuilder.mLoggingHandler = new EducationTooltip.EducationTooltipLoggingHandler() { // from class: com.oculus.panelapp.messenger.views.composer.DictationController$$ExternalSyntheticLambda4
                @Override // com.oculus.common.socialtablet.util.EducationTooltip.EducationTooltipLoggingHandler
                public final void onLogImpression() {
                    MessengerPanelApp.this.getLogger().logImpression(SurfaceType.VOICE_DICTATION_EDUCATION_TOOLTIP);
                }
            };
            this.mAudioInputButtonTooltip = new EducationTooltip(educationTooltipBuilder);
        }
        this.mAudioInputButtonTooltipRunnable = new Runnable() { // from class: com.oculus.panelapp.messenger.views.composer.DictationController.2
            @Override // java.lang.Runnable
            public void run() {
                EducationTooltip educationTooltip;
                if (oCButton.getVisibility() != 0 || (educationTooltip = DictationController.this.mAudioInputButtonTooltip) == null) {
                    return;
                }
                educationTooltip.showTooltipIfApplicable();
            }
        };
    }

    private void initInlineDictation(final MessengerPanelApp messengerPanelApp, Context context, final MessengerViewModel messengerViewModel, final ComposerBar composerBar, final ComposerBarBindingHolder composerBarBindingHolder, OCButton oCButton, final ComposeText composeText) {
        composerBarBindingHolder.addOnRebindCallback(new C3wx() { // from class: com.oculus.panelapp.messenger.views.composer.DictationController.1
            @Override // kotlin.C3wx
            public void onBound(C3xa c3xa) {
                ComposerBarBindingHolder composerBarBindingHolder2 = composerBarBindingHolder;
                if (c3xa != composerBarBindingHolder2.getActualBinding()) {
                    throw AnonymousClass002.A02();
                }
                Drawable background = composerBarBindingHolder2.audioInputButton.getBackground();
                if (background instanceof AnimationDrawable) {
                    ((AnimationDrawable) background).start();
                }
            }
        });
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.composer.DictationController$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DictationController.this.m506x6deebcdd(messengerPanelApp, composeText, messengerViewModel, composerBar, view);
            }
        };
        oCButton.mOnHoverListener = new View.OnHoverListener() { // from class: com.oculus.panelapp.messenger.views.composer.DictationController$$ExternalSyntheticLambda2
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return DictationController.lambda$initInlineDictation$2(MessengerViewModel.this, view, motionEvent);
            }
        };
    }

    public static /* synthetic */ void lambda$initDictation$0(ComposerBar composerBar, MessengerPanelApp messengerPanelApp, View view) {
        composerBar.setComposeBarType(ComposeBarType.AUDIO_INPUT);
        C1Gd.A1E(ClickEventButtonId.MESSENGER_COMPOSE_AUDIO_INPUT_BUTTON, messengerPanelApp);
        messengerPanelApp.getLifecycleAwarePanelApp().mFrameCommandChannel.sendCommand(C03K.A0C(KEYBOARD_OPEN, messengerPanelApp.getLifecycleAwarePanelApp().getClass().getCanonicalName(), DICTATION_MODE));
        EducationTooltipUtil.updateUseDictationPreference();
    }

    public void destroy() {
        Runnable runnable;
        OCButton oCButton = this.mAudioInputButton;
        oCButton.mEventHandler = null;
        oCButton.mOnClickListener = null;
        oCButton.mOnHoverListener = null;
        if (this.mAudioInputButtonTooltip != null && (runnable = this.mAudioInputButtonTooltipRunnable) != null) {
            oCButton.removeCallbacks(runnable);
            this.mAudioInputButtonTooltip = null;
            this.mAudioInputButtonTooltipRunnable = null;
        }
        MessengerTranscription messengerTranscription = this.mInlineTranscription;
        if (messengerTranscription != null) {
            messengerTranscription.destroy();
            this.mInlineTranscription = null;
        }
    }

    public boolean isInlineDictationEnabled() {
        return this.mInlineDictationEnabled;
    }

    /* renamed from: lambda$initInlineDictation$1$com-oculus-panelapp-messenger-views-composer-DictationController, reason: not valid java name */
    public /* synthetic */ void m506x6deebcdd(MessengerPanelApp messengerPanelApp, ComposeText composeText, MessengerViewModel messengerViewModel, ComposerBar composerBar, View view) {
        ClickEventButtonId clickEventButtonId = ClickEventButtonId.MESSENGER_COMPOSE_AUDIO_INPUT_INLINE_DICTATION_BUTTON;
        SurfaceType surfaceType = SurfaceType.THREAD_VIEW;
        messengerPanelApp.logButtonClick(clickEventButtonId, surfaceType);
        composeText.clearFocus();
        MessengerTranscription messengerTranscription = this.mInlineTranscription;
        if (messengerTranscription == null) {
            messengerTranscription = new MessengerTranscription(messengerPanelApp, composeText, messengerViewModel, surfaceType);
            this.mInlineTranscription = messengerTranscription;
        }
        if (messengerTranscription.mIsActive.get()) {
            this.mInlineTranscription.stopTranscription(clickEventButtonId);
        } else {
            composerBar.setComposeBarType(ComposeBarType.AUDIO_INPUT_LOADING);
            this.mInlineTranscription.startTranscription(clickEventButtonId);
        }
        EducationTooltipUtil.updateUseDictationPreference();
    }

    public void showDictationTooltipIfNeeded() {
        Runnable runnable;
        EducationTooltip educationTooltip = this.mAudioInputButtonTooltip;
        if (educationTooltip == null || educationTooltip.isShowing() || (runnable = this.mAudioInputButtonTooltipRunnable) == null) {
            return;
        }
        this.mAudioInputButton.postDelayed(runnable, 500L);
    }

    public void stopTranscriptionIfNeeded(ClickEventButtonId clickEventButtonId) {
        MessengerTranscription messengerTranscription = this.mInlineTranscription;
        if (messengerTranscription == null || !messengerTranscription.mIsActive.get()) {
            return;
        }
        this.mInlineTranscription.stopTranscription(clickEventButtonId);
    }

    public DictationController(MessengerPanelApp messengerPanelApp, Context context, MessengerViewModel messengerViewModel, ComposerBar composerBar, ComposerBarBindingHolder composerBarBindingHolder, OCButton oCButton, ComposeText composeText) {
        this.mAudioInputButton = oCButton;
        boolean deviceConfig = messengerPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_ENABLE_INLINE_DICTATION);
        this.mInlineDictationEnabled = deviceConfig;
        messengerViewModel.setIsInlineDictationEnabled(deviceConfig);
        oCButton.mEventHandler = messengerPanelApp;
        initDictationTooltipIfNeeded(messengerPanelApp, context, oCButton);
        if (this.mInlineDictationEnabled) {
            initInlineDictation(messengerPanelApp, context, messengerViewModel, composerBar, composerBarBindingHolder, oCButton, composeText);
        } else {
            initDictation(messengerPanelApp, oCButton, composerBar);
        }
    }

    public static /* synthetic */ boolean lambda$initInlineDictation$2(MessengerViewModel messengerViewModel, View view, MotionEvent motionEvent) {
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            messengerViewModel.setAudioInputButtonHovered(true);
            return true;
        }
        if (actionMasked == 10) {
            messengerViewModel.setAudioInputButtonHovered(false);
        }
        return true;
    }
}
