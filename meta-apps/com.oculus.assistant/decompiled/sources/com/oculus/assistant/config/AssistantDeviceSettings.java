package com.oculus.assistant.config;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass125;
import X.AnonymousClass126;
import X.AnonymousClass135;
import X.AnonymousClass138;
import X.AnonymousClass173;
import X.C02940Rv;
import X.C0Hx;
import X.C0LX;
import X.C0S9;
import X.C0bF;
import X.C13931Am;
import X.C16d;
import X.C16h;
import X.C16i;
import X.C16q;
import X.C16w;
import X.C17E;
import X.C17R;
import X.C18x;
import X.EnumC131712b;
import android.app.Application;
import android.util.Pair;
import com.fasterxml.jackson.annotation.JsonAutoDetect;
import com.oculus.os.PreferencesManager;
import com.oculus.os.SettingsManager;
import java.io.Closeable;
import java.io.IOException;

@JsonAutoDetect(fieldVisibility = EnumC131712b.NONE, getterVisibility = EnumC131712b.ANY, setterVisibility = EnumC131712b.NONE)
/* loaded from: classes2.dex */
public final class AssistantDeviceSettings {
    public static final String AUTO_MUTE_MICROPHONE_PREFERENCE_KEY = "auto_mute_microphone";
    public static final String DICTATION_FEDERATED_LEARNING_ENABLED = "keyboard_dictation_federated_learning";
    public static final String TAG = "AssistantDeviceSettings";
    public static final String VOICE_RECORDING_PREFERENCE_KEY = "store_voice_recordings";
    public static final String VOICE_TRANSCRIPT_PREFERENCE_KEY = "store_voice_transcripts";
    public static PreferencesManager _preferencesManager;
    public static SettingsManager _settingsManager;
    public static final AssistantDeviceSettings INSTANCE = new AssistantDeviceSettings();
    public static final Application context = C0S9.A06();

    public final void setSettingsManager(SettingsManager settingsManager) {
        C02940Rv.A07(settingsManager, 0);
        _settingsManager = settingsManager;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v11, types: [boolean] */
    /* JADX WARN: Type inference failed for: r0v12, types: [java.lang.Throwable] */
    /* JADX WARN: Type inference failed for: r0v16, types: [java.lang.Throwable] */
    /* JADX WARN: Type inference failed for: r0v27 */
    /* JADX WARN: Type inference failed for: r0v28 */
    /* JADX WARN: Type inference failed for: r8v0, types: [com.oculus.assistant.config.AssistantDeviceSettings, java.lang.Object] */
    public final String toJson() {
        C17E c17e = new C17E(null);
        try {
            AnonymousClass125 anonymousClass125 = new AnonymousClass125(C16q.A00());
            try {
                C16q c16q = c17e._jsonFactory;
                C16i c16i = new C16i(c16q._objectCodec, new AnonymousClass173(C16q.A00(), anonymousClass125, false), anonymousClass125, c16q._generatorFeatures);
                C17R c17r = c16q._rootValueSeparator;
                if (c17r != C16q.A02) {
                    ((C16w) c16i).A01 = c17r;
                }
                C13931Am c13931Am = c17e._serializationConfig;
                if (c13931Am.A07(C18x.INDENT_OUTPUT) && ((C16d) c16i).A00 == null) {
                    ((C16d) c16i).A00 = new C16h();
                }
                ?? A07 = c13931Am.A07(C18x.CLOSE_CLOSEABLE);
                try {
                    if (A07 == 0 || !(this instanceof Closeable)) {
                        boolean z = false;
                        try {
                            c17e._serializerProvider.A0H(c13931Am, c17e._serializerFactory).A0I(c16i, this);
                            z = true;
                            c16i.close();
                        } catch (Throwable th) {
                            if (z) {
                                throw th;
                            }
                            c16i.close();
                            A07 = th;
                            throw A07;
                        }
                    } else {
                        Closeable closeable = (Closeable) this;
                        try {
                            c17e._serializerProvider.A0H(c13931Am, c17e._serializerFactory).A0I(c16i, this);
                        } catch (Throwable th2) {
                            th = th2;
                            try {
                                c16i.close();
                            } catch (IOException unused) {
                            }
                        }
                        try {
                            c16i.close();
                            try {
                                closeable.close();
                            } catch (Throwable th3) {
                                throw th3;
                            }
                        } catch (Throwable th4) {
                            th = th4;
                            if (closeable == null) {
                                throw th;
                            }
                            closeable.close();
                            A07 = th;
                            throw A07;
                        }
                    }
                    AnonymousClass126 anonymousClass126 = anonymousClass125.A00;
                    String A05 = anonymousClass126.A05();
                    anonymousClass126.A06();
                    C02940Rv.A03(A05);
                    return A05;
                } catch (IOException unused2) {
                    throw A07;
                }
            } catch (AnonymousClass135 e) {
                throw e;
            } catch (IOException e2) {
                throw new AnonymousClass138(null, AnonymousClass002.A08("Unexpected IOException (of type ", AnonymousClass000.A0C(e2), "): ", e2.getMessage()), e2);
            }
        } catch (AnonymousClass135 e3) {
            C0LX.A0M(TAG, "Error serializing", e3);
            return "Error serializing";
        }
    }

    public final PreferencesManager getPreferencesManager() {
        PreferencesManager preferencesManager = _preferencesManager;
        if (preferencesManager != null) {
            return preferencesManager;
        }
        try {
            Class.forName("com.oculus.os.PreferencesManager");
            PreferencesManager preferencesManager2 = new PreferencesManager();
            _preferencesManager = preferencesManager2;
            return preferencesManager2;
        } catch (ClassNotFoundException unused) {
            _preferencesManager = null;
            return null;
        }
    }

    public final SettingsManager getSettingsManager() {
        SettingsManager settingsManager = _settingsManager;
        if (settingsManager == null) {
            settingsManager = new SettingsManager(C0Hx.A00());
            _settingsManager = settingsManager;
        }
        C02940Rv.A06(settingsManager);
        return settingsManager;
    }

    public final boolean isSharedMicAvailable() {
        return context.getPackageManager().hasSystemFeature("oculus.software.mic_sharing");
    }

    public final void setPreferencesManager(PreferencesManager preferencesManager) {
        _preferencesManager = preferencesManager;
    }

    public final boolean isAutoMuteMicrophoneEnabled() {
        PreferencesManager preferencesManager = getPreferencesManager();
        Pair pair = preferencesManager != null ? preferencesManager.getBoolean(AUTO_MUTE_MICROPHONE_PREFERENCE_KEY) : null;
        if (pair == null) {
            pair = new Pair(false, false);
        }
        return C0S9.A1Q(pair);
    }

    public final boolean isDeskModeEnabled() {
        return getSettingsManager().getBoolean("desk_mode", false);
    }

    public final boolean isDictationFederatedLearningEnabled() {
        PreferencesManager preferencesManager = getPreferencesManager();
        Pair pair = preferencesManager != null ? preferencesManager.getBoolean(DICTATION_FEDERATED_LEARNING_ENABLED) : null;
        if (pair == null) {
            pair = new Pair(false, false);
        }
        return C0S9.A1Q(pair);
    }

    public final boolean isDoubleTapEnabled() {
        return getSettingsManager().getInt("oculus_button_doublepress_behavior", 0) == 2;
    }

    public final boolean isHandTrackingEnabled() {
        return getSettingsManager().getBoolean("hand_tracking_enabled", false);
    }

    public final boolean isInAppVoiceCommandsEnabled() {
        return getSettingsManager().getBoolean("in_app_voice_commands_enabled_v2", false);
    }

    public final boolean isKeyboardFederatedLearningEnabled() {
        return getSettingsManager().getBoolean("keyboard_federated_learning_enabled", false);
    }

    public final boolean isMicMuted() {
        return getSettingsManager().getBoolean("mic_muted", false);
    }

    /* JADX WARN: Removed duplicated region for block: B:36:0x00fd A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:37:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:52:0x00f7  */
    /* JADX WARN: Removed duplicated region for block: B:53:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean isMicrophoneExclusive() {
        /*
            Method dump skipped, instructions count: 293
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.assistant.config.AssistantDeviceSettings.isMicrophoneExclusive():boolean");
    }

    public final boolean isShellBackgrounded() {
        return C0bF.A04();
    }

    public final boolean isVoiceRecordingStorageEnabled() {
        PreferencesManager preferencesManager = getPreferencesManager();
        Pair pair = preferencesManager != null ? preferencesManager.getBoolean(VOICE_RECORDING_PREFERENCE_KEY) : null;
        if (pair == null) {
            pair = new Pair(false, false);
        }
        return C0S9.A1Q(pair);
    }

    public final boolean isVoiceStorageEnabled() {
        return getSettingsManager().getBoolean("voice_interaction_storage_enabled", false);
    }

    public final boolean isVoiceTranscriptStorageEnabled() {
        PreferencesManager preferencesManager = getPreferencesManager();
        Pair pair = preferencesManager != null ? preferencesManager.getBoolean("store_voice_transcripts") : null;
        if (pair == null) {
            pair = new Pair(false, false);
        }
        return C0S9.A1Q(pair);
    }

    public final boolean isWakeWordEnabled() {
        return getSettingsManager().getBoolean("assistant_wakeword_enabled", false);
    }

    public final void setVoiceRecordingStorageEnabled(boolean z) {
        PreferencesManager preferencesManager = getPreferencesManager();
        if (preferencesManager != null) {
            preferencesManager.set(VOICE_RECORDING_PREFERENCE_KEY, z);
        }
    }

    public final void setVoiceTranscriptStorageEnabled(boolean z) {
        PreferencesManager preferencesManager = getPreferencesManager();
        if (preferencesManager != null) {
            preferencesManager.set("store_voice_transcripts", z);
        }
    }
}
