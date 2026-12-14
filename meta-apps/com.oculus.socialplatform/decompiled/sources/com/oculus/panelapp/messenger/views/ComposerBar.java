package com.oculus.panelapp.messenger.views;

import android.animation.ValueAnimator;
import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.HorizontalScrollView;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.messengervr.interfaces.MessengerMessage;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerComposerBarBinding;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerComposerBarQuickRepliesOnTopBinding;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerModularComposerBarBinding;
import com.oculus.panelapp.messenger.views.composer.AudioMessageController;
import com.oculus.panelapp.messenger.views.composer.ComposeTextController;
import com.oculus.panelapp.messenger.views.composer.ComposerBarBindingHolder;
import com.oculus.panelapp.messenger.views.composer.DictationController;
import com.oculus.panelapp.messenger.views.composer.ImageMessageController;
import com.oculus.panelapp.messenger.views.composer.QuickReplyController$$ExternalSyntheticLambda1;
import com.oculus.panelapp.messenger.views.composer.SmartCommsController;
import java.lang.reflect.Field;
import java.util.List;
import java.util.function.Function;
import kotlin.C1Gc;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ComposerBar extends FrameLayout {
    public static final String TAG = LoggingUtil.tag(ComposerBar.class);

    @Nullable
    public AudioMessageController mAudioMessageController;

    @VisibleForTesting
    public ComposerBarBindingHolder mBindingHolder;
    public ComposeTextController mComposeTextController;
    public Context mContext;

    @Nullable
    @VisibleForTesting
    public DictationController mDictationController;
    public ImageMessageController mImageMessageController;
    public MessengerViewModel mMessengerViewModel;
    public boolean mModularComposer;
    public MessengerPanelApp mPanelApp;
    public boolean mQuickReplyOnTop;

    @Nullable
    public String mReplySourceId;

    @Nullable
    public Number mReplySourceType;
    public SmartCommsController mSmartCommsController;

    @Initializer
    public void initialize(MessengerPanelApp messengerPanelApp, MessengerViewModel messengerViewModel) {
        this.mPanelApp = messengerPanelApp;
        this.mMessengerViewModel = messengerViewModel;
        this.mModularComposer = messengerPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_MODULAR_COMPOSER_);
        boolean deviceConfig = this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_ASSISTANT_REPLIES_ON_TOP);
        this.mQuickReplyOnTop = deviceConfig;
        boolean z = this.mModularComposer;
        LayoutInflater from = LayoutInflater.from(this.mContext);
        ComposerBarBindingHolder composerBarBindingHolder = z ? new ComposerBarBindingHolder(AnytimeTabletMessengerModularComposerBarBinding.inflate(from, this, true)) : deviceConfig ? new ComposerBarBindingHolder(AnytimeTabletMessengerComposerBarQuickRepliesOnTopBinding.inflate(from, this, true)) : new ComposerBarBindingHolder(AnytimeTabletMessengerComposerBarBinding.inflate(from, this, true));
        this.mBindingHolder = composerBarBindingHolder;
        composerBarBindingHolder.setMessengerViewModel(this.mMessengerViewModel);
        initializeComposeScroll();
        boolean deviceConfig2 = this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_COMPOSER_DICTATION);
        this.mMessengerViewModel.setIsPassingAudioInputGK(deviceConfig2);
        boolean deviceConfig3 = this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_AUDIO_MESSAGES);
        if (!deviceConfig2 || deviceConfig3) {
            MessengerPanelApp messengerPanelApp2 = this.mPanelApp;
            Context context = this.mContext;
            MessengerViewModel messengerViewModel2 = this.mMessengerViewModel;
            ComposerBarBindingHolder composerBarBindingHolder2 = this.mBindingHolder;
            this.mAudioMessageController = new AudioMessageController(messengerPanelApp2, context, messengerViewModel2, composerBarBindingHolder2, composerBarBindingHolder2.audioInputButton);
        } else {
            MessengerPanelApp messengerPanelApp3 = this.mPanelApp;
            Context context2 = this.mContext;
            MessengerViewModel messengerViewModel3 = this.mMessengerViewModel;
            ComposerBarBindingHolder composerBarBindingHolder3 = this.mBindingHolder;
            this.mDictationController = new DictationController(messengerPanelApp3, context2, messengerViewModel3, this, composerBarBindingHolder3, composerBarBindingHolder3.audioInputButton, composerBarBindingHolder3.composeTextInput);
        }
        MessengerPanelApp messengerPanelApp4 = this.mPanelApp;
        AudioMessageController audioMessageController = this.mAudioMessageController;
        ComposerBarBindingHolder composerBarBindingHolder4 = this.mBindingHolder;
        ComposeTextController composeTextController = new ComposeTextController(messengerPanelApp4, this, audioMessageController, composerBarBindingHolder4.composeTextInput, composerBarBindingHolder4.sendButton);
        this.mComposeTextController = composeTextController;
        composeTextController.mOnSuccessfulSendListener = QuickReplyController$$ExternalSyntheticLambda1.INSTANCE;
        composeTextController.mOnSuccessfulSmartComposeSendListener = new Function() { // from class: X.3Q1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                if (!C3Pu.A0B.booleanValue()) {
                    return null;
                }
                C3Pu.A0C = C2Ii.A01();
                return null;
            }
        };
        this.mSmartCommsController = SmartCommsController.create(this.mPanelApp, this.mMessengerViewModel, this.mContext, this.mBindingHolder, this, composeTextController);
        this.mImageMessageController = new ImageMessageController(this.mPanelApp, this.mContext, this.mMessengerViewModel, this.mBindingHolder.imageUploadButton);
        this.mReplySourceId = null;
        this.mReplySourceType = null;
    }

    private void initializeComposeScroll() {
        try {
            Field declaredField = HorizontalScrollView.class.getDeclaredField("mTouchSlop");
            declaredField.setAccessible(true);
            declaredField.set(this.mBindingHolder.composeBarScrollView, 40);
        } catch (Exception e) {
            Log.e(TAG, "Unable to set HorizontalScrollView touch slop.", e);
        }
    }

    public void destroy() {
        this.mComposeTextController.destroy();
        DictationController dictationController = this.mDictationController;
        if (dictationController != null) {
            dictationController.destroy();
        }
        AudioMessageController audioMessageController = this.mAudioMessageController;
        if (audioMessageController != null) {
            audioMessageController.destroy();
        }
        this.mSmartCommsController.destroy();
        this.mImageMessageController.destroy();
    }

    public ComposeTextController getComposeTextController() {
        return this.mComposeTextController;
    }

    @Nullable
    public String getReplySourceId() {
        return this.mReplySourceId;
    }

    @Nullable
    public Number getReplySourceType() {
        return this.mReplySourceType;
    }

    public void moveCursorToEnd() {
        ComposeText composeText = this.mBindingHolder.composeTextInput;
        composeText.setSelection(composeText.getText().length());
    }

    public void requestForQuickReplies(List<MessengerMessage> list) {
        this.mSmartCommsController.requestForQuickReplies(list);
    }

    public void requestForSmartCompose(@Nullable MessengerMessage messengerMessage) {
        this.mSmartCommsController.requestForSmartCompose(messengerMessage);
    }

    public void requestForStaticReplies() {
        this.mSmartCommsController.requestForStaticReplies();
    }

    public void sendMessage(ClickEventButtonId clickEventButtonId) {
        this.mComposeTextController.sendMessage(clickEventButtonId);
    }

    public void setComposeBarText(String str) {
        this.mBindingHolder.composeTextInput.setText(str);
    }

    public void setComposeTextController(ComposeTextController composeTextController) {
        this.mComposeTextController = composeTextController;
    }

    public void setDictationDisabled(boolean z) {
        this.mBindingHolder.composeTextInput.setInputType(z ? 524288 : 1);
    }

    @Nullable
    public void setReplySourceId(@Nullable String str) {
        this.mReplySourceId = str;
    }

    @Nullable
    public void setReplySourceType(@Nullable Number number) {
        this.mReplySourceType = number;
    }

    public void showDictationTooltipIfNeeded() {
        DictationController dictationController = this.mDictationController;
        if (dictationController != null) {
            dictationController.showDictationTooltipIfNeeded();
        }
    }

    public void stopTranscriptionIfNeeded(ClickEventButtonId clickEventButtonId) {
        DictationController dictationController = this.mDictationController;
        if (dictationController != null) {
            dictationController.stopTranscriptionIfNeeded(clickEventButtonId);
        }
    }

    public ComposerBar(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mContext = context;
    }

    /* renamed from: lambda$setComposeBarType$0$com-oculus-panelapp-messenger-views-ComposerBar, reason: not valid java name */
    public /* synthetic */ void m416x8403f86a(ValueAnimator valueAnimator) {
        int A07 = C1Gc.A07(valueAnimator.getAnimatedValue());
        ViewGroup.LayoutParams layoutParams = this.mBindingHolder.composeTextInput.getLayoutParams();
        layoutParams.width = A07;
        this.mBindingHolder.composeTextInput.setLayoutParams(layoutParams);
    }

    /* JADX WARN: Code restructure failed: missing block: B:27:0x008b, code lost:
    
        if (r4.mDictationController.mInlineDictationEnabled == false) goto L21;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setComposeBarType(com.oculus.panelapp.messenger.views.ComposeBarType r5) {
        /*
            r4 = this;
            r5.toString()
            com.oculus.panelapp.messenger.views.ComposeBarType r2 = com.oculus.panelapp.messenger.views.ComposeBarType.NOT_FOCUSED
            if (r5 != r2) goto L4e
            com.oculus.panelapp.messenger.views.MessengerViewModel r0 = r4.mMessengerViewModel
            r0.setComposeBarType(r2)
            com.oculus.panelapp.messenger.views.composer.ComposerBarBindingHolder r0 = r4.mBindingHolder
            com.oculus.panelapp.messenger.views.ComposeText r0 = r0.composeTextInput
            r0.clearFocus()
        L13:
            boolean r0 = r4.mQuickReplyOnTop
            if (r0 != 0) goto L4d
            boolean r0 = r4.mModularComposer
            if (r0 != 0) goto L4d
            com.oculus.panelapp.messenger.views.composer.ComposerBarBindingHolder r0 = r4.mBindingHolder
            com.oculus.panelapp.messenger.views.ComposeText r0 = r0.composeTextInput
            int r3 = r0.getMeasuredWidth()
            android.content.Context r0 = r4.mContext
            android.content.res.Resources r1 = r0.getResources()
            r0 = 2131165255(0x7f070047, float:1.7944722E38)
            if (r5 != r2) goto L31
            r0 = 2131165245(0x7f07003d, float:1.7944702E38)
        L31:
            int r0 = r1.getDimensionPixelSize(r0)
            int[] r0 = new int[]{r3, r0}
            android.animation.ValueAnimator r2 = android.animation.ValueAnimator.ofInt(r0)
            com.oculus.panelapp.messenger.views.ComposerBar$$ExternalSyntheticLambda0 r0 = new com.oculus.panelapp.messenger.views.ComposerBar$$ExternalSyntheticLambda0
            r0.<init>()
            r2.addUpdateListener(r0)
            r0 = 300(0x12c, double:1.48E-321)
            r2.setDuration(r0)
            r2.start()
        L4d:
            return
        L4e:
            com.oculus.panelapp.messenger.views.ComposeBarType r1 = com.oculus.panelapp.messenger.views.ComposeBarType.FOCUSED
            if (r5 != r1) goto L7e
            com.oculus.panelapp.messenger.views.MessengerViewModel r0 = r4.mMessengerViewModel
            r0.setComposeBarType(r1)
            boolean r0 = r4.mQuickReplyOnTop
            if (r0 != 0) goto L76
            boolean r0 = r4.mModularComposer
            if (r0 != 0) goto L76
            com.oculus.panelapp.messenger.views.composer.ComposerBarBindingHolder r0 = r4.mBindingHolder
            com.oculus.panelapp.messenger.views.ComposeText r0 = r0.composeTextInput
            android.view.ViewGroup$LayoutParams r3 = r0.getLayoutParams()
            android.content.Context r0 = r4.mContext
            android.content.res.Resources r1 = r0.getResources()
            r0 = 2131165255(0x7f070047, float:1.7944722E38)
            int r0 = r1.getDimensionPixelSize(r0)
            r3.width = r0
        L76:
            com.oculus.panelapp.messenger.views.composer.ComposerBarBindingHolder r0 = r4.mBindingHolder
            com.oculus.panelapp.messenger.views.ComposeText r0 = r0.composeTextInput
            r0.requestFocus()
            goto L13
        L7e:
            com.oculus.panelapp.messenger.views.ComposeBarType r0 = com.oculus.panelapp.messenger.views.ComposeBarType.AUDIO_INPUT
            if (r5 != r0) goto L8e
            com.oculus.panelapp.messenger.views.MessengerViewModel r0 = r4.mMessengerViewModel
            r0.setComposeBarType(r5)
            com.oculus.panelapp.messenger.views.composer.DictationController r0 = r4.mDictationController
            boolean r0 = r0.mInlineDictationEnabled
            if (r0 != 0) goto L13
            goto L76
        L8e:
            com.oculus.panelapp.messenger.views.ComposeBarType r0 = com.oculus.panelapp.messenger.views.ComposeBarType.AUDIO_INPUT_LOADING
            if (r5 == r0) goto L96
            com.oculus.panelapp.messenger.views.ComposeBarType r0 = com.oculus.panelapp.messenger.views.ComposeBarType.SENDING_MESSAGE
            if (r5 != r0) goto L13
        L96:
            com.oculus.panelapp.messenger.views.MessengerViewModel r0 = r4.mMessengerViewModel
            r0.setComposeBarType(r5)
            goto L13
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messenger.views.ComposerBar.setComposeBarType(com.oculus.panelapp.messenger.views.ComposeBarType):void");
    }
}
