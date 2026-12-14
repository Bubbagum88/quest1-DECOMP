package com.oculus.assistant.api;

import android.content.Context;
import android.text.SpannableStringBuilder;
import android.text.style.ForegroundColorSpan;
import android.view.View;
import android.widget.EditText;
import com.oculus.assistant.api.DictationListener;
import javax.annotation.Nullable;
import kotlin.C03K;
import kotlin.C1Gc;
import org.apache.commons.cli.HelpFormatter;

/* loaded from: classes2.dex */
public class OculusAssistantDictationController extends OculusAssistantDictationClientBase {
    public static final String TAG = "DictationController";
    public final View mAudioInputButton;
    public final EditText mComposeTextInput;

    @Nullable
    public DictationConfiguration mDictationConfiguration;
    public int mLastPartialTranscriptionLength;

    public enum STATE {
        AUDIO_INPUT_LOADING,
        AUDIO_INPUT,
        FOCUSED
    }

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
    public void onClientErrorImpl(String str, DictationListener.ClientErrorType clientErrorType, String str2) {
    }

    @Override // com.oculus.assistant.api.OculusAssistantDictationClientBase
    public void onErrorImpl(String str, String str2, String str3) {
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

    /* renamed from: com.oculus.assistant.api.OculusAssistantDictationController$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$assistant$api$OculusAssistantDictationController$STATE;

        static {
            int[] iArr = new int[STATE.values().length];
            $SwitchMap$com$oculus$assistant$api$OculusAssistantDictationController$STATE = iArr;
            try {
                iArr[STATE.AUDIO_INPUT_LOADING.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[STATE.AUDIO_INPUT.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[STATE.FOCUSED.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    private void initInlineDictation(View view, final EditText editText) {
        view.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.assistant.api.OculusAssistantDictationController$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view2) {
                OculusAssistantDictationController.this.m48x4539a361(editText, view2);
            }
        });
    }

    private void startTranscription(int i) {
        DictationConfiguration dictationConfiguration = this.mDictationConfiguration;
        if (dictationConfiguration == null) {
            dictationConfiguration = new DictationConfiguration();
            this.mDictationConfiguration = dictationConfiguration;
        }
        dictationConfiguration.serviceName = DictationConfiguration.INLINE_DICTATION_SERVICE_NAME;
        dictationConfiguration.scenario = this.mContext.getPackageName();
        startTranscription(this.mDictationConfiguration);
    }

    @Override // com.oculus.assistant.api.OculusAssistantDictationClientBase
    public void cleanupImpl() {
        if (this.mLastPartialTranscriptionLength > 0) {
            updateComposeText("", false);
        }
        updateUIState(STATE.FOCUSED);
    }

    @Override // com.oculus.assistant.api.OculusAssistantDictationClientBase
    public void onStartImpl(String str) {
        updateUIState(STATE.AUDIO_INPUT);
    }

    public void stopTranscription(int i) {
        stopTranscription(C03K.A03("ButtonClick ", i));
    }

    public OculusAssistantDictationController(Context context, Boolean bool, View view, EditText editText) {
        super(context, C1Gc.A0K());
        this.mDictationConfiguration = null;
        this.mComposeTextInput = editText;
        this.mAudioInputButton = view;
        int i = 0;
        this.mLastPartialTranscriptionLength = 0;
        if (bool.booleanValue()) {
            initInlineDictation(view, editText);
        } else {
            i = 8;
        }
        view.setVisibility(i);
    }

    private void updateUIState(STATE state) {
        View view;
        boolean z = true;
        switch (state) {
            case AUDIO_INPUT_LOADING:
            case AUDIO_INPUT:
                view = this.mAudioInputButton;
                break;
            case FOCUSED:
                view = this.mAudioInputButton;
                z = false;
                break;
            default:
                return;
        }
        view.setSelected(z);
    }

    /* renamed from: lambda$initInlineDictation$0$com-oculus-assistant-api-OculusAssistantDictationController, reason: not valid java name */
    public /* synthetic */ void m48x4539a361(EditText editText, View view) {
        editText.clearFocus();
        boolean z = this.mIsActive.get();
        int id = view.getId();
        if (z) {
            stopTranscription(id);
        } else {
            startTranscription(id);
            updateUIState(STATE.AUDIO_INPUT_LOADING);
        }
    }
}
