package com.oculus.panelapp.keyboardv2;

import android.util.Log;
import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.PreferencesManager;
import java.util.Map;
import java.util.Objects;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class KeyboardConfig {
    static final String TAG = "KeyboardConfig";
    final ActionType actionType;
    final boolean assistantServerSideProcessingDisabled;
    final boolean autocorrectDisabled;
    final boolean compositionDisabled;
    final int cursorPosition;
    boolean directState;
    public boolean directTouchEnabled;
    final String extractedText;
    final String initialDictationModeAutoTriggerState;
    final InputType inputType;
    final int keyboardId;
    final boolean keyboardReadoutDisabled;
    final boolean keyboardTranscriptionDisabled;
    final KeyboardLocale language;
    final boolean physicalKeyboardMode;
    private final PreferencesManager preferencesManager;
    final boolean remoteKeyboardDisabled;
    final boolean settingsButtonDisabled;
    final boolean shouldDefaultPasswordLanguage;
    final boolean shouldDismissOnOutsideClick;
    final boolean typeAheadDisabled;

    /* synthetic */ KeyboardConfig(String str, String str2, String str3, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, boolean z7, boolean z8, String str4, int i, boolean z9, boolean z10, boolean z11, String str5, int i2, byte b) {
        this(str, str2, str3, z, z2, z3, z4, z5, z6, z7, z8, str4, i, z9, z10, z11, str5, i2);
    }

    private KeyboardConfig(String str, String str2, String str3, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, boolean z7, boolean z8, String str4, int i, boolean z9, boolean z10, boolean z11, String str5, int i2) {
        this.preferencesManager = new PreferencesManager();
        boolean z12 = false;
        this.directState = false;
        this.directTouchEnabled = false;
        this.language = KeyboardLocale.getKnownLanguages(str);
        this.actionType = ActionType.getActionType(str2);
        this.inputType = InputType.getInputType(str3);
        this.remoteKeyboardDisabled = z;
        this.keyboardTranscriptionDisabled = z2;
        this.physicalKeyboardMode = z3;
        this.compositionDisabled = z4;
        this.typeAheadDisabled = z5;
        this.autocorrectDisabled = z6;
        this.settingsButtonDisabled = z7;
        this.shouldDismissOnOutsideClick = z8;
        this.initialDictationModeAutoTriggerState = str4;
        this.keyboardId = i;
        this.shouldDefaultPasswordLanguage = z9;
        this.assistantServerSideProcessingDisabled = z10;
        this.keyboardReadoutDisabled = z11;
        this.extractedText = str5;
        this.cursorPosition = i2;
        Pair pair = this.preferencesManager.getBoolean("direct_touch_enabled");
        if (((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue()) {
            z12 = true;
        }
        this.directTouchEnabled = z12;
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            KeyboardConfig keyboardConfig = (KeyboardConfig) obj;
            if (this.actionType == keyboardConfig.actionType && this.inputType == keyboardConfig.inputType && this.remoteKeyboardDisabled == keyboardConfig.remoteKeyboardDisabled && this.keyboardTranscriptionDisabled == keyboardConfig.keyboardTranscriptionDisabled && this.physicalKeyboardMode == keyboardConfig.physicalKeyboardMode && this.compositionDisabled == keyboardConfig.compositionDisabled && this.typeAheadDisabled == keyboardConfig.typeAheadDisabled && this.autocorrectDisabled == keyboardConfig.autocorrectDisabled && this.settingsButtonDisabled == keyboardConfig.settingsButtonDisabled && this.shouldDismissOnOutsideClick == keyboardConfig.shouldDismissOnOutsideClick && this.keyboardId == keyboardConfig.keyboardId && this.keyboardReadoutDisabled == keyboardConfig.keyboardReadoutDisabled && this.extractedText == keyboardConfig.extractedText && this.cursorPosition == keyboardConfig.cursorPosition) {
                return true;
            }
        }
        return false;
    }

    public String toString() {
        return "KeyboardConfig{language='" + this.language + "', actionType='" + this.actionType + "', inputType='" + this.inputType + "', remoteKeyboardDisabled=" + this.remoteKeyboardDisabled + ", keyboardTranscriptionDisabled=" + this.keyboardTranscriptionDisabled + ", physicalKeyboardMode=" + this.physicalKeyboardMode + ", compositionDisabled=" + this.compositionDisabled + ", typeAheadDisabled=" + this.typeAheadDisabled + ", autocorrectDisabled=" + this.autocorrectDisabled + ", settingsButtonDisabled=" + this.settingsButtonDisabled + ", shouldDismissOnOutsideClick=" + this.shouldDismissOnOutsideClick + ", initialDictationModeAutoTriggerState='" + this.initialDictationModeAutoTriggerState + "', keyboardId=" + this.keyboardId + ", shouldDefaultPasswordLanguage=" + this.shouldDefaultPasswordLanguage + ", assistantServerSideProcessingDisabled='" + this.assistantServerSideProcessingDisabled + ", keyboardReadoutDisabled=" + this.keyboardReadoutDisabled + ", extractedText=" + this.extractedText + ", keyboardReadoutCursorPosition=" + this.cursorPosition + '}';
    }

    public static class Builder {
        private String actionType;
        private boolean assistantServerSideProcessingDisabled;
        private boolean autocorrectDisabled;
        private boolean compositionDisabled;
        private int cursorPosition;
        private String extractedText;
        String initialDictationModeAutoTriggerState;
        private String inputType;
        int keyboardId;
        private boolean keyboardReadoutDisabled;
        private boolean keyboardTranscriptionDisabled;
        String language;
        boolean physicalKeyboardMode;
        private boolean remoteKeyboardDisabled;
        private boolean settingsButtonDisabled;
        boolean shouldDefaultPasswordLanguage;
        private boolean shouldDismissOnOutsideClick;
        private boolean typeAheadDisabled;

        private Builder(String str, String str2, String str3, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, boolean z7, boolean z8, String str4, int i, boolean z9, boolean z10, boolean z11, String str5, int i2) {
            this.language = str != null ? str : "";
            this.actionType = str2 != null ? str2 : "";
            this.inputType = str3 != null ? str3 : "";
            this.remoteKeyboardDisabled = z;
            this.keyboardTranscriptionDisabled = z2;
            this.physicalKeyboardMode = z3;
            this.compositionDisabled = z4;
            this.typeAheadDisabled = z5;
            this.autocorrectDisabled = z6;
            this.settingsButtonDisabled = z7;
            this.shouldDismissOnOutsideClick = z8;
            this.initialDictationModeAutoTriggerState = str4 != null ? str4 : "OFF";
            this.keyboardId = 0;
            this.shouldDefaultPasswordLanguage = false;
            this.assistantServerSideProcessingDisabled = z10;
            this.keyboardReadoutDisabled = z11;
            this.extractedText = str5 != null ? str5 : "";
            this.cursorPosition = i2;
        }

        public Builder(Map<String, String> map) {
            this(map.get("Language"), map.get("ActionType"), map.get("InputType"), map.get("RemoteKeyboardDisabled") != null ? map.get("RemoteKeyboardDisabled").equals("true") : false, map.get("KeyboardTranscriptionDisabled") != null ? map.get("KeyboardTranscriptionDisabled").equals("true") : false, map.get("PhysicalKeyboardMode") != null ? map.get("PhysicalKeyboardMode").equals("true") : false, map.get("CompositionDisabled") != null ? map.get("CompositionDisabled").equals("true") : false, map.get("KeyboardTypeAheadDisabled") != null ? map.get("KeyboardTypeAheadDisabled").equals("true") : false, map.get("KeyboardAutocorrectDisabled") != null ? map.get("KeyboardAutocorrectDisabled").equals("true") : false, map.get("SettingsButtonDisabled") != null ? map.get("SettingsButtonDisabled").equals("true") : false, map.get("ShouldDismissOnOutsideClick") != null ? map.get("ShouldDismissOnOutsideClick").equals("true") : false, map.get("EnableDictationModeAutoTrigger"), 0, false, map.get("AssistantServerSideProcessingDisabled") != null ? map.get("AssistantServerSideProcessingDisabled").equals("true") : false, map.get("KeyboardReadoutDisabled") != null ? map.get("KeyboardReadoutDisabled").equals("true") : true, map.get("ExtractedText"), map.get("CursorPosition") != null ? getCursorPosition(map.get("CursorPosition")) : -1);
        }

        public final KeyboardConfig build() {
            return new KeyboardConfig(this.language, this.actionType, this.inputType, this.remoteKeyboardDisabled, this.keyboardTranscriptionDisabled, this.physicalKeyboardMode, this.compositionDisabled, this.typeAheadDisabled, this.autocorrectDisabled, this.settingsButtonDisabled, this.shouldDismissOnOutsideClick, this.initialDictationModeAutoTriggerState, this.keyboardId, this.shouldDefaultPasswordLanguage, this.assistantServerSideProcessingDisabled, this.keyboardReadoutDisabled, this.extractedText, this.cursorPosition, (byte) 0);
        }

        private static int getCursorPosition(String str) {
            try {
                return Integer.parseInt(str);
            } catch (NumberFormatException e) {
                Log.e(KeyboardConfig.TAG, "Unable parse CursorPosition to Integer", e);
                return -1;
            }
        }

        public Builder(KeyboardConfig keyboardConfig) {
            this(keyboardConfig.language.toString(), keyboardConfig.actionType.toString(), keyboardConfig.inputType.toString(), keyboardConfig.remoteKeyboardDisabled, keyboardConfig.keyboardTranscriptionDisabled, keyboardConfig.physicalKeyboardMode, keyboardConfig.compositionDisabled, keyboardConfig.typeAheadDisabled, keyboardConfig.autocorrectDisabled, keyboardConfig.settingsButtonDisabled, keyboardConfig.shouldDismissOnOutsideClick, keyboardConfig.initialDictationModeAutoTriggerState, 0, false, keyboardConfig.assistantServerSideProcessingDisabled, keyboardConfig.keyboardReadoutDisabled, keyboardConfig.extractedText, keyboardConfig.cursorPosition);
        }
    }

    public int hashCode() {
        return Objects.hash(this.actionType, this.inputType, Boolean.valueOf(this.remoteKeyboardDisabled), Boolean.valueOf(this.keyboardTranscriptionDisabled), Boolean.valueOf(this.physicalKeyboardMode), Boolean.valueOf(this.compositionDisabled), Boolean.valueOf(this.typeAheadDisabled), Boolean.valueOf(this.autocorrectDisabled), Boolean.valueOf(this.settingsButtonDisabled), Boolean.valueOf(this.shouldDismissOnOutsideClick), Integer.valueOf(this.keyboardId), Boolean.valueOf(this.keyboardReadoutDisabled), this.extractedText, Integer.valueOf(this.cursorPosition));
    }
}
