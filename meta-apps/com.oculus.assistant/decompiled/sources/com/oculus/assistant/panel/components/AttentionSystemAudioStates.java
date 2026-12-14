package com.oculus.assistant.panel.components;

import X.C05420dw;
import X.C0S9;
import X.C0bF;
import com.oculus.assistant.R;

/* loaded from: classes2.dex */
public enum AttentionSystemAudioStates {
    WAKE,
    CONFIRMATION,
    FAILURE,
    INACTIVE,
    EMPTY_TRANSCRIPTION,
    STOPPED_LISTENING;

    /* renamed from: com.oculus.assistant.panel.components.AttentionSystemAudioStates$1, reason: invalid class name */
    public /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$assistant$panel$components$AttentionSystemAudioStates;

        static {
            int[] iArr = new int[AttentionSystemAudioStates.values().length];
            $SwitchMap$com$oculus$assistant$panel$components$AttentionSystemAudioStates = iArr;
            try {
                iArr[AttentionSystemAudioStates.WAKE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[AttentionSystemAudioStates.CONFIRMATION.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[AttentionSystemAudioStates.FAILURE.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[AttentionSystemAudioStates.INACTIVE.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[AttentionSystemAudioStates.STOPPED_LISTENING.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[AttentionSystemAudioStates.EMPTY_TRANSCRIPTION.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
        }
    }

    public int getRes() {
        boolean A04 = C0bF.A04();
        boolean A1O = C0S9.A1O(C05420dw.A00.A00, "enable_assistant_branding");
        int ordinal = ordinal();
        if (!A1O) {
            switch (ordinal) {
                case 0:
                    return A04 ? R.raw.oculus_assistant_listening_loud : R.raw.oculus_assistant_listening;
                case 1:
                case 3:
                case 5:
                    return A04 ? R.raw.oculus_assistant_stop_listening_loud : R.raw.oculus_assistant_stop_listening;
                case 2:
                case 4:
                    return A04 ? R.raw.oculus_assistant_empty_transcript_loud : R.raw.oculus_assistant_empty_transcript;
            }
        }
        switch (ordinal) {
            case 0:
                return R.raw.fba_oculus_wake;
            case 1:
                return R.raw.fba_oculus_confirmation;
            case 2:
                return R.raw.fba_oculus_failure;
            case 3:
                return R.raw.fba_oculus_inactive;
        }
        return 0;
    }
}
