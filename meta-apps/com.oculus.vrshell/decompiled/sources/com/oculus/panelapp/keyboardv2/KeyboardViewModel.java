package com.oculus.panelapp.keyboardv2;

import android.text.TextUtils;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.keyboardv2.Keyboard;
import com.oculus.panelapp.keyboardv2.assistant.CompositionBuffer;
import com.oculus.panelapp.keyboardv2.assistant.KeyboardTranscription;
import com.oculus.panelapp.keyboardv2.assistant.KeyboardTypeahead;
import com.oculus.panelapp.keyboardv2.interfaces.IAudioService;
import com.oculus.panelapp.keyboardv2.interfaces.IKeyboardActionListener;
import com.oculus.panelapp.keyboardv2.interfaces.ITelemetryService;
import com.oculus.vrshell.panels.KeyboardHandler;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class KeyboardViewModel {
    public final KeyboardActionListenerDefault mDefaultKeyboardActionListener;

    public interface IActionConnection {
        void clearTranscription();

        void getAutocorrect(float f, float f2, CompositionBuffer compositionBuffer);

        DictationModeAutoTriggerState getEnableDictationModeAutoTrigger();

        KeyboardConfig getKeyboardConfig();

        KeyboardTranscription getKeyboardTranscription();

        KeyboardTypeahead getKeyboardTypeahead();

        Keyboard.Key getLongPressedKey();

        Keyboard getMainKeyboard();

        String getTranscriptionText();

        void getTypeahead(CompositionBuffer compositionBuffer);

        String getUserLocale();

        void hidePopupLayer();

        void hideTooltip();

        void invalidateKey(Keyboard.Key key);

        boolean isAutocorrectEnabled();

        boolean isIMEConnected();

        boolean isTranscriptionEnabled();

        boolean isTranscriptionPanelVisible();

        boolean isTypeaheadEnabled();

        void resetLongPressedKey();

        void resetTranscription();

        void returnToCurrentLanguage();

        void sendOnAction(String str, String str2, String str3, String str4, boolean z);

        void sendTextToIme(String str, String str2, String str3, String str4, boolean z);

        void setEnableDictationModeAutoTrigger(DictationModeAutoTriggerState dictationModeAutoTriggerState);

        void setLongPressedKey(Keyboard.Key key);

        void setMainViewShiftState(ShiftState shiftState);

        void setSuggestions$471c5aa7(String str, String[] strArr, boolean z, boolean[] zArr, String[] strArr2, boolean z2);

        void setTranscriptionPanelViewVisibility(int i);

        void showPopupLayer(int i);

        void showTooltip(Keyboard.Key key, int i);

        void showTranscription();

        void startAssistant();

        void startTranscription();

        void startTypeahead();

        void stopTranscription(String str);

        void stopTypeahead();

        void submitAndStopTranscription();

        void switchKeyboardLayout(String str, Keyboard.Key key);

        void toggleMainViewShiftState();
    }

    public KeyboardViewModel(IAudioService iAudioService, ITelemetryService iTelemetryService, IActionConnection iActionConnection) {
        this.mDefaultKeyboardActionListener = new KeyboardActionListenerDefault(iAudioService, iTelemetryService, iActionConnection);
    }

    public static class KeyboardActionListenerDefault implements IKeyboardActionListener {
        protected final IActionConnection mActionConnection;
        protected final IAudioService mAudioService;
        final CompositionBuffer mCompositionBuffer = new CompositionBuffer();
        private boolean mLastActionAutocorrected = false;
        private boolean mShouldAddPeriodOnDoubleSpace = false;
        String mSuggestedWord = "";
        boolean mSuggestedWordFromAutocorrection = false;
        protected final ITelemetryService mTelemetryService;

        public KeyboardActionListenerDefault(IAudioService iAudioService, ITelemetryService iTelemetryService, IActionConnection iActionConnection) {
            this.mAudioService = iAudioService;
            this.mTelemetryService = iTelemetryService;
            this.mActionConnection = iActionConnection;
        }

        @Override // com.oculus.panelapp.keyboardv2.interfaces.IKeyboardActionListener
        public void onPress(String str, boolean z, Keyboard.Key key, float f, float f2) {
            Keyboard mainKeyboard = this.mActionConnection.getMainKeyboard();
            double d = f;
            Double.isNaN(d);
            double d2 = mainKeyboard.mTotalWidth;
            Double.isNaN(d2);
            float f3 = ((float) ((d * 2.0d) / d2)) - 1.0f;
            double d3 = f2;
            Double.isNaN(d3);
            double d4 = mainKeyboard.mTotalHeight;
            Double.isNaN(d4);
            float f4 = (float) (-(((d3 * 2.0d) / d4) - 1.0d));
            boolean z2 = this.mActionConnection.getKeyboardConfig().directTouchEnabled;
            if (key == null || key.disabled) {
                return;
            }
            if (isKeyboardTranscriptionActive() && this.mActionConnection.getEnableDictationModeAutoTrigger() == DictationModeAutoTriggerState.ON_WITH_AUTO_SUBMIT) {
                this.mActionConnection.setEnableDictationModeAutoTrigger(DictationModeAutoTriggerState.OFF);
            }
            switch (KeyCode.get(key.codes.get(0).intValue())) {
                case DISMISS:
                    this.mCompositionBuffer.clear();
                    break;
                case LAYOUT:
                case ACTION_KEY:
                case SETTINGS:
                case TRANSCRIBE:
                case TRANSCRIBE_STOP:
                    break;
                case RETURN_TO_CURRENT_LANGUAGE:
                    handleCommand(str, KeyCode.get(key.codes.get(0).intValue()), key);
                    break;
                case BACKSPACE:
                case ARROW_UP:
                case ARROW_DOWN:
                case ARROW_LEFT:
                case ARROW_RIGHT:
                    handleCommand(str, KeyCode.get(key.codes.get(0).intValue()), key);
                    break;
                case SPACE:
                    if (z2) {
                        this.mAudioService.playSecondaryPressSound();
                    } else {
                        this.mAudioService.playPressSound(z2);
                    }
                    if (this.mActionConnection.isAutocorrectEnabled() && !this.mSuggestedWord.isEmpty() && this.mCompositionBuffer != null) {
                        acceptSuggestion(this.mSuggestedWord, str, f3, f4, true, this.mSuggestedWordFromAutocorrection, false, false);
                        break;
                    } else if (key.text != null) {
                        commitTextInput(str, key.text.toString(), KeyCode.NONE, KeyAction.TEXT, false, f3, f4);
                        break;
                    }
                    break;
                case PHONE_INPUT:
                    handleCommand(str, KeyCode.get(key.codes.get(0).intValue()), key);
                    this.mTelemetryService.reportRemoteInput(this.mActionConnection.getUserLocale(), this.mActionConnection.getKeyboardConfig().language.toString());
                    break;
                case WORD_PREDICTION:
                    if (key.text != null && this.mCompositionBuffer != null) {
                        if (z2) {
                            this.mAudioService.playTypeaheadPressSound();
                        } else {
                            this.mAudioService.playPressSound(z2);
                        }
                        acceptSuggestion(key.text.toString(), str, f3, f4, false, key.fromAutocorrection, key.labelInQuotes, "emoji_suggestion".equals(key.tag));
                        break;
                    }
                    break;
                default:
                    CharSequence charSequence = z ? key.shiftText : key.text;
                    if (charSequence == null) {
                        charSequence = key.text;
                    }
                    if (charSequence != null) {
                        this.mAudioService.playPressSound(z2);
                        commitTextInput(str, charSequence.toString(), KeyCode.NONE, KeyAction.TEXT, false, f3, f4);
                        break;
                    }
                    break;
            }
        }

        @Override // com.oculus.panelapp.keyboardv2.interfaces.IKeyboardActionListener
        public void onRelease(String str, boolean z, Keyboard.Key key) {
            if (key.disabled) {
                return;
            }
            this.mActionConnection.hidePopupLayer();
            if (isKeyboardTranscriptionActive() && key.codes.get(0).intValue() == KeyCode.ACTION_KEY.value) {
                this.mActionConnection.submitAndStopTranscription();
                return;
            }
            if (key.codes.get(0).intValue() == KeyCode.LAYOUT.value) {
                this.mActionConnection.switchKeyboardLayout(str, key);
            } else if (key.codes.contains(Integer.valueOf(KeyCode.RETURN_TO_CURRENT_LANGUAGE.value))) {
                this.mAudioService.playLayoutSound(this.mActionConnection.getKeyboardConfig().directTouchEnabled);
                this.mActionConnection.stopTypeahead();
                this.mActionConnection.returnToCurrentLanguage();
            } else if (key.codes.get(0).intValue() == KeyCode.DISMISS.value || key.codes.get(0).intValue() == KeyCode.ACTION_KEY.value || key.codes.get(0).intValue() == KeyCode.SETTINGS.value || key.codes.get(0).intValue() == KeyCode.TRANSCRIBE.value) {
                if (this.mActionConnection.isIMEConnected() && key.codes.get(0).intValue() == KeyCode.ACTION_KEY.value && this.mActionConnection.getKeyboardConfig().actionType == ActionType.NEXT) {
                    handleCommand(str, KeyCode.NEXT, key);
                } else {
                    handleCommand(str, KeyCode.get(key.codes.get(0).intValue()), key);
                }
            }
            if (key.codes.get(0).intValue() == KeyCode.SHIFT.value) {
                Keyboard.Key longPressedKey = this.mActionConnection.getLongPressedKey();
                if (longPressedKey != null && longPressedKey.codes.get(0).intValue() == KeyCode.SHIFT.value) {
                    this.mActionConnection.resetLongPressedKey();
                } else {
                    boolean z2 = this.mActionConnection.getKeyboardConfig().directTouchEnabled;
                    if (z2) {
                        this.mAudioService.playSecondaryPressSound();
                    } else {
                        this.mAudioService.playPressSound(z2);
                    }
                    this.mActionConnection.toggleMainViewShiftState();
                }
            } else if (this.mActionConnection.getMainKeyboard().mShiftState != ShiftState.CAPS_LOCK) {
                this.mActionConnection.setMainViewShiftState(ShiftState.OFF);
            }
            if (key.codes.get(0).intValue() != KeyCode.TRANSCRIBE.value) {
                if (key.codes.get(0).intValue() == KeyCode.TRANSCRIBE_STOP.value) {
                    this.mAudioService.playTranscriptionSound(this.mActionConnection.getKeyboardConfig().directTouchEnabled);
                }
                this.mActionConnection.resetTranscription();
                this.mActionConnection.stopTranscription("user_stopped_dictation");
            }
        }

        @Override // com.oculus.panelapp.keyboardv2.interfaces.IKeyboardActionListener
        public final void onHoverEnter(Keyboard.Key key) {
            if (!key.disabled && !this.mActionConnection.getKeyboardConfig().directState) {
                this.mAudioService.playHoverSound();
            }
            if (key.codes.get(0).intValue() == KeyCode.PHONE_INPUT.value) {
                this.mActionConnection.showTooltip(key, R.string.keyboard_remote_input_key_hover_tooltip);
            } else {
                this.mActionConnection.hideTooltip();
            }
        }

        @Override // com.oculus.panelapp.keyboardv2.interfaces.IKeyboardActionListener
        public final void onHoverExit() {
            this.mActionConnection.hideTooltip();
        }

        @Override // com.oculus.panelapp.keyboardv2.interfaces.IKeyboardActionListener
        public final boolean onLongPress(Keyboard.Key key, boolean z) {
            if (!z && key.codes.get(0).intValue() == KeyCode.SHIFT.value) {
                this.mActionConnection.setLongPressedKey(key);
                this.mAudioService.playPressSound(this.mActionConnection.getKeyboardConfig().directTouchEnabled);
                this.mActionConnection.setMainViewShiftState(ShiftState.CAPS_LOCK);
            }
            int i = z ? key.shiftPopupResId : key.popupResId;
            if (i == 0) {
                return false;
            }
            this.mActionConnection.setLongPressedKey(key);
            this.mActionConnection.showPopupLayer(i);
            return true;
        }

        public final void commitTextInput(String str, String str2, KeyCode keyCode, KeyAction keyAction, boolean z, float f, float f2) {
            this.mLastActionAutocorrected = false;
            if (this.mActionConnection.isTranscriptionPanelVisible()) {
                this.mActionConnection.resetTranscription();
                this.mActionConnection.stopTranscription("user_stopped_dictation");
            }
            CompositionBuffer compositionBuffer = this.mCompositionBuffer;
            if (compositionBuffer != null) {
                StringBuilder sb = compositionBuffer.mComposingTextBuffer;
                int length = sb.length();
                boolean z2 = this.mShouldAddPeriodOnDoubleSpace && length > 0 && ' ' == sb.charAt(length + (-1)) && " ".equals(str2);
                if ((keyCode == KeyCode.BACKSPACE || z || z2) && length > 0) {
                    int charCountToDeleteOnBackSpace = length - KeyboardHandler.getCharCountToDeleteOnBackSpace(sb.toString(), length);
                    sb.setLength(charCountToDeleteOnBackSpace);
                    if (charCountToDeleteOnBackSpace == 0 && this.mActionConnection.isTypeaheadEnabled()) {
                        this.mActionConnection.setSuggestions$471c5aa7("", new String[0], false, new boolean[0], new String[0], false);
                    }
                }
                if (keyAction == KeyAction.TEXT) {
                    if (".".equals(str2)) {
                        this.mShouldAddPeriodOnDoubleSpace = false;
                    } else if (z2) {
                        this.mCompositionBuffer.add(".", false);
                        this.mShouldAddPeriodOnDoubleSpace = false;
                    } else if (!" ".equals(str2)) {
                        this.mShouldAddPeriodOnDoubleSpace = true;
                    }
                    this.mCompositionBuffer.add(str2, false);
                }
                this.mActionConnection.sendTextToIme(str, str2, keyCode.name(), keyAction.name(), z);
                if (this.mActionConnection.isAutocorrectEnabled()) {
                    this.mActionConnection.getAutocorrect(f, f2, this.mCompositionBuffer);
                } else {
                    this.mActionConnection.getTypeahead(this.mCompositionBuffer);
                }
            }
        }

        private void acceptSuggestion(String str, String str2, float f, float f2, boolean z, boolean z2, boolean z3, boolean z4) {
            this.mLastActionAutocorrected = z;
            String additionalText = this.mCompositionBuffer.getAdditionalText(str);
            if (!z3) {
                this.mTelemetryService.reportSuggestionTaken(z);
                ((KeyboardTypeahead) Assertions.assertNotNull(this.mActionConnection.getKeyboardTypeahead())).typeaheadUsed(additionalText, z, z2, z4, str);
            }
            this.mCompositionBuffer.add(str, true);
            sendTextToIme(str2, additionalText);
            if (this.mActionConnection.isAutocorrectEnabled()) {
                this.mActionConnection.getAutocorrect(f, f2, this.mCompositionBuffer);
            } else {
                this.mActionConnection.getTypeahead(this.mCompositionBuffer);
            }
        }

        private void handleCommand(String str, KeyCode keyCode, Keyboard.Key key) {
            boolean z = this.mActionConnection.getKeyboardConfig().directTouchEnabled;
            switch (keyCode) {
                case DISMISS:
                case SETTINGS:
                case ARROW_UP:
                case ARROW_DOWN:
                case ARROW_LEFT:
                case ARROW_RIGHT:
                    if (z) {
                        this.mAudioService.playSecondaryPressSound();
                        break;
                    } else {
                        this.mAudioService.playPressSound(z);
                        break;
                    }
                case LAYOUT:
                case TRANSCRIBE_STOP:
                case SPACE:
                case WORD_PREDICTION:
                default:
                    return;
                case ACTION_KEY:
                case NEXT:
                    if (z) {
                        this.mAudioService.playSecondaryPressSound();
                    } else {
                        this.mAudioService.playPressSound(z);
                    }
                    if (this.mActionConnection.isTranscriptionPanelVisible()) {
                        this.mActionConnection.sendOnAction(str, this.mActionConnection.getTranscriptionText(), KeyCode.NONE.name(), KeyAction.TEXT.name(), false);
                        this.mActionConnection.clearTranscription();
                    }
                    this.mActionConnection.setTranscriptionPanelViewVisibility(8);
                    this.mActionConnection.sendOnAction(str, keyCode.name(), keyCode.name(), KeyAction.COMMAND.name(), false);
                    this.mActionConnection.stopTypeahead();
                    this.mCompositionBuffer.clear();
                    this.mActionConnection.startTypeahead();
                    return;
                case TRANSCRIBE:
                    if (this.mActionConnection.isTranscriptionEnabled()) {
                        this.mAudioService.playTranscriptionSound(z);
                        if (isKeyboardTranscriptionActive()) {
                            this.mActionConnection.stopTranscription("user_stopped_dictation");
                            return;
                        }
                        this.mActionConnection.startAssistant();
                        this.mActionConnection.startTranscription();
                        this.mActionConnection.showTranscription();
                        this.mTelemetryService.reportStartTranscription();
                        return;
                    }
                    return;
                case RETURN_TO_CURRENT_LANGUAGE:
                    break;
                case BACKSPACE:
                    this.mAudioService.playBackspaceSound(z);
                    this.mTelemetryService.reportBackspace(this.mLastActionAutocorrected);
                    if (this.mLastActionAutocorrected) {
                        ((KeyboardTypeahead) Assertions.assertNotNull(this.mActionConnection.getKeyboardTypeahead())).smartKeyboardSuggestionDeleted();
                    }
                    commitTextInput(str, keyCode.name(), keyCode, KeyAction.COMMAND, false, 0.0f, 0.0f);
                    return;
                case PHONE_INPUT:
                    this.mAudioService.playPressSound(z);
                    this.mActionConnection.sendOnAction(str, keyCode.name(), keyCode.name(), KeyAction.COMMAND.name(), false);
                    this.mActionConnection.showTooltip(key, R.string.keyboard_remote_input_key_click_tooltip);
                    return;
            }
            this.mActionConnection.sendOnAction(str, keyCode.name(), keyCode.name(), KeyAction.COMMAND.name(), false);
        }

        public final void sendTranscription() {
            int length = 0;
            this.mLastActionAutocorrected = false;
            this.mAudioService.playPressSound(this.mActionConnection.getKeyboardConfig().directTouchEnabled);
            String transcriptionText = this.mActionConnection.getTranscriptionText();
            if (!TextUtils.isEmpty(transcriptionText)) {
                this.mCompositionBuffer.mComposingTextBuffer.append(transcriptionText);
                sendTextToIme(this.mActionConnection.getMainKeyboard().getIme(), transcriptionText);
                length = transcriptionText.trim().length();
                this.mActionConnection.clearTranscription();
            }
            this.mTelemetryService.reportFinishTranscription(length);
        }

        private void sendTextToIme(String str, String str2) {
            this.mActionConnection.sendTextToIme(str, str2, KeyCode.NONE.name(), KeyAction.TEXT.name(), false);
        }

        private boolean isKeyboardTranscriptionActive() {
            KeyboardTranscription keyboardTranscription = this.mActionConnection.getKeyboardTranscription();
            return keyboardTranscription != null && keyboardTranscription.isActive();
        }
    }

    public final void setSuggestedWord(String str) {
        this.mDefaultKeyboardActionListener.mSuggestedWord = str;
    }

    public final void setSuggestedWordFromAutocorrection(boolean z) {
        this.mDefaultKeyboardActionListener.mSuggestedWordFromAutocorrection = z;
    }
}
