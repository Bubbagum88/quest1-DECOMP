package com.oculus.panelapp.keyboardv2.assistant;

import android.R;
import android.content.Context;
import android.os.Handler;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.assistant.api.DictationConfiguration;
import com.oculus.assistant.api.OculusAssistantDictationClientBase;
import com.oculus.panelapp.keyboardv2.DeviceConfigHelper;
import com.oculus.panelapp.keyboardv2.InputType;
import com.oculus.panelapp.keyboardv2.Keyboard;
import com.oculus.panelapp.keyboardv2.KeyboardPanelApp;
import com.oculus.panelapp.keyboardv2.interfaces.IAudioService;
import com.oculus.panelapp.keyboardv2.interfaces.ITelemetryService;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class KeyboardTranscription extends OculusAssistantDictationClientBase {
    private final IAudioService mAudioService;
    private final DictationConfiguration mDictationConfiguration;
    private boolean mDidTranscribe;
    private final KeyboardPanelApp mKeyboardPanelApp;
    private String mLastInteractionId;
    private final ITelemetryService mTelemetryService;

    public final void startTranscription$1a96c2dd(InputType inputType, String str, boolean z) {
        Log.d("KeyboardTranscription", "Start transcription, onDeviceOnlyProcessing? " + z);
        this.mDidTranscribe = false;
        this.mDictationConfiguration.inputType = inputType.name();
        DictationConfiguration dictationConfiguration = this.mDictationConfiguration;
        dictationConfiguration.scenario = str;
        dictationConfiguration.onDeviceOnlyProcessing = z;
        dictationConfiguration.interactionTimeoutSeconds = 60;
        Context context = this.mContext;
        if (!DeviceConfigHelper.sHasSubscribed.get()) {
            Log.w(DeviceConfigHelper.TAG, String.format("Try to get config param \"%s\" before Device Config has subscribed to the service.", "oculus_systemshell:oc_keyboard_dictation_silence_timeout_ms"));
        }
        long j = DeviceConfigHelper.getDeviceConfigInstance(context).getLong("oculus_systemshell:oc_keyboard_dictation_silence_timeout_ms");
        Log.d("KeyboardTranscription", "silence timeout from QE: " + j);
        DictationConfiguration dictationConfiguration2 = this.mDictationConfiguration;
        dictationConfiguration2.nonSpeechTimeoutEnabled = true;
        if (j > 0) {
            dictationConfiguration2.nonSpeechTimeoutMs = (int) j;
        }
        startTranscription(this.mDictationConfiguration);
    }

    public final void submitFeedback(String str) {
        submitFeedback(str, this.mLastInteractionId);
        this.mAudioService.playPressSound(this.mKeyboardPanelApp.mKeyboardConfig.directTouchEnabled);
    }

    public final void hoverFeedback() {
        this.mAudioService.playHoverSound();
    }

    @Override // com.oculus.assistant.api.OculusAssistantDictationClientBase
    public final void onStartImpl(String str) {
        this.mLastInteractionId = str;
        KeyboardPanelApp keyboardPanelApp = this.mKeyboardPanelApp;
        Keyboard.Key key = keyboardPanelApp.mMainView.getMainKeyboard().mTranscribeKey;
        if (key != null && key.icon != null) {
            key.icon.setState(new int[]{R.attr.state_selected});
            keyboardPanelApp.mMainView.invalidateKey(key);
        }
        keyboardPanelApp.mMainView.getTranscriptionPanelView().updateTranscriptionVolumeLevel(0.0f);
        this.mTelemetryService.reportUpdateTranscriptionInteractionId(str);
    }

    @Override // com.oculus.assistant.api.OculusAssistantDictationClientBase
    public final void onMicAudioLevelImpl$505cff1c(int i) {
        this.mKeyboardPanelApp.updateTranscriptionVolumeLevel(i / 100.0f);
    }

    @Override // com.oculus.assistant.api.OculusAssistantDictationClientBase
    public final void onPartialTranscriptionImpl$16da05f7(String str) {
        if (!str.isEmpty()) {
            this.mDidTranscribe = true;
        }
        this.mKeyboardPanelApp.updateTranscription(str, true);
    }

    @Override // com.oculus.assistant.api.OculusAssistantDictationClientBase
    public final void onFinalTranscriptionImpl$16da05f7(String str) {
        this.mDidTranscribe = true;
        this.mKeyboardPanelApp.updateTranscription(str, false);
        this.mKeyboardPanelApp.mKeyboardViewModel.mDefaultKeyboardActionListener.sendTranscription();
    }

    @Override // com.oculus.assistant.api.OculusAssistantDictationClientBase
    public final void cleanupImpl() {
        this.mKeyboardPanelApp.onTranscriptionStopped(this.mDidTranscribe);
    }

    public KeyboardTranscription(KeyboardPanelApp keyboardPanelApp, IAudioService iAudioService, ITelemetryService iTelemetryService) {
        super(keyboardPanelApp.mContext, new Handler(keyboardPanelApp.mContext.getMainLooper()));
        this.mDictationConfiguration = new DictationConfiguration();
        this.mLastInteractionId = "";
        this.mDidTranscribe = false;
        this.mKeyboardPanelApp = keyboardPanelApp;
        this.mAudioService = iAudioService;
        this.mTelemetryService = iTelemetryService;
    }
}
