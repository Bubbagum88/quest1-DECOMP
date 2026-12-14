package com.oculus.panelapp.messenger.assistant;

import android.text.SpannableStringBuilder;
import android.text.style.ForegroundColorSpan;
import androidx.annotation.Nullable;
import com.oculus.assistant.api.DictationConfiguration;
import com.oculus.assistant.api.DictationListener;
import com.oculus.assistant.api.OculusAssistantDictationClientBase;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.views.ComposeBarType;
import com.oculus.panelapp.messenger.views.ComposeText;
import com.oculus.panelapp.messenger.views.MessengerViewModel;
import kotlin.C1Gc;
import org.apache.commons.cli.HelpFormatter;

/* loaded from: classes2.dex */
public class MessengerTranscription extends OculusAssistantDictationClientBase {
    public static final String TAG = LoggingUtil.tag(MessengerTranscription.class);

    @Nullable
    public ClickEventButtonId mClickEventButtonId;
    public final ComposeText mComposeTextInput;
    public DictationConfiguration mDictationConfiguration;
    public int mLastPartialTranscriptionLength;
    public final MessengerPanelApp mMessengerPanelApp;
    public final MessengerViewModel mMessengerViewModel;
    public final SurfaceType mSurfaceType;

    private synchronized void updateComposeText(String str, boolean z) {
        SpannableStringBuilder spannableStringBuilder = new SpannableStringBuilder(str);
        if (z) {
            spannableStringBuilder.setSpan(new ForegroundColorSpan(-7829368), 0, str.length(), 33);
        } else {
            spannableStringBuilder.append((CharSequence) HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR);
        }
        int selectionStart = this.mComposeTextInput.getSelectionStart() - this.mLastPartialTranscriptionLength;
        int selectionEnd = this.mComposeTextInput.getSelectionEnd();
        if (selectionStart >= 0 && selectionEnd >= selectionStart) {
            this.mComposeTextInput.getText().delete(selectionStart, selectionEnd);
            this.mComposeTextInput.getText().insert(selectionStart, spannableStringBuilder);
        }
        this.mLastPartialTranscriptionLength = z ? str.length() : 0;
    }

    @Override // com.oculus.assistant.api.OculusAssistantDictationClientBase
    public void onFinalTranscriptionImpl(String str, String str2) {
        updateComposeText(str2, false);
    }

    @Override // com.oculus.assistant.api.OculusAssistantDictationClientBase
    public void onMicAudioLevelImpl(String str, int i) {
    }

    @Override // com.oculus.assistant.api.OculusAssistantDictationClientBase
    public void onPartialTranscriptionImpl(String str, String str2) {
        updateComposeText(str2, true);
    }

    @Override // com.oculus.assistant.api.OculusAssistantDictationClientBase
    public void onStoppedImpl(String str) {
    }

    @Override // com.oculus.assistant.api.OculusAssistantDictationClientBase
    public void cleanupImpl() {
        if (this.mLastPartialTranscriptionLength > 0) {
            updateComposeText("", false);
        }
        if (this.mClickEventButtonId != ClickEventButtonId.MESSENGER_COMPOSE_SEND_BUTTON) {
            this.mMessengerViewModel.setComposeBarType(ComposeBarType.FOCUSED);
        }
    }

    @Override // com.oculus.assistant.api.OculusAssistantDictationClientBase
    public void onClientErrorImpl(String str, DictationListener.ClientErrorType clientErrorType, String str2) {
        this.mMessengerPanelApp.getLogger().logActionFailure(ActionId.MESSAGE_INLINE_DICTATION_ERROR, ClickEventButtonId.MESSENGER_COMPOSE_AUDIO_INPUT_INLINE_DICTATION_BUTTON, this.mSurfaceType, str2);
    }

    @Override // com.oculus.assistant.api.OculusAssistantDictationClientBase
    public void onErrorImpl(String str, String str2, String str3) {
        this.mMessengerPanelApp.getLogger().logActionFailure(ActionId.MESSAGE_INLINE_DICTATION_ERROR, ClickEventButtonId.MESSENGER_COMPOSE_AUDIO_INPUT_INLINE_DICTATION_BUTTON, this.mSurfaceType, str3);
    }

    @Override // com.oculus.assistant.api.OculusAssistantDictationClientBase
    public void onStartImpl(String str) {
        MessengerViewModel messengerViewModel = this.mMessengerViewModel;
        ComposeBarType composeBarType = messengerViewModel.mComposeBarType;
        ComposeBarType composeBarType2 = ComposeBarType.AUDIO_INPUT;
        if (composeBarType != composeBarType2) {
            messengerViewModel.setComposeBarType(composeBarType2);
        }
    }

    public void startTranscription(ClickEventButtonId clickEventButtonId) {
        DictationConfiguration dictationConfiguration = this.mDictationConfiguration;
        if (dictationConfiguration == null) {
            dictationConfiguration = new DictationConfiguration();
            this.mDictationConfiguration = dictationConfiguration;
        }
        dictationConfiguration.serviceName = DictationConfiguration.INLINE_DICTATION_SERVICE_NAME;
        dictationConfiguration.scenario = this.mMessengerPanelApp.getLifecycleAwarePanelApp().getContext().getPackageName();
        long j = DeviceConfigHelper.getLong(this.mContext, DeviceConfigSocialPlatformMC.MESSENGER_VR_DICTATION_SESSION_TIMEOUT_SECOND);
        if (j > 0) {
            this.mDictationConfiguration.interactionTimeoutSeconds = (int) j;
        }
        long j2 = DeviceConfigHelper.getLong(this.mContext, DeviceConfigSocialPlatformMC.MESSENGER_VR_DICTATION_SILENCE_TIMEOUT_MS);
        DictationConfiguration dictationConfiguration2 = this.mDictationConfiguration;
        dictationConfiguration2.nonSpeechTimeoutEnabled = true;
        if (j2 > 0) {
            dictationConfiguration2.nonSpeechTimeoutMs = (int) j2;
        }
        startTranscription(dictationConfiguration2);
        this.mMessengerPanelApp.getLogger().logActionSuccess(ActionId.MESSAGE_INLINE_DICTATION_START, clickEventButtonId, this.mSurfaceType);
    }

    public void stopTranscription(ClickEventButtonId clickEventButtonId) {
        this.mClickEventButtonId = clickEventButtonId;
        stopTranscription();
        this.mMessengerPanelApp.getLogger().logActionSuccess(ActionId.MESSAGE_INLINE_DICTATION_STOP, clickEventButtonId, this.mSurfaceType);
    }

    public MessengerTranscription(MessengerPanelApp messengerPanelApp, ComposeText composeText, MessengerViewModel messengerViewModel, SurfaceType surfaceType) {
        super(messengerPanelApp.getLifecycleAwarePanelApp().getContext(), C1Gc.A0K());
        this.mMessengerPanelApp = messengerPanelApp;
        this.mComposeTextInput = composeText;
        this.mMessengerViewModel = messengerViewModel;
        this.mSurfaceType = surfaceType;
        this.mLastPartialTranscriptionLength = 0;
    }
}
