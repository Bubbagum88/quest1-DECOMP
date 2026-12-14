package X;

import com.oculus.assistant.service.api.attention.AssistantErrorType;
import com.oculus.assistant.service.api.attention.AssistantInteractionState;

/* renamed from: X.0c2, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final /* synthetic */ class C04650c2 {
    public static final /* synthetic */ int[] A00;
    public static final /* synthetic */ int[] A01;

    static {
        int[] iArr = new int[AssistantInteractionState.values().length];
        try {
            iArr[AssistantInteractionState.INACTIVE.ordinal()] = 1;
        } catch (NoSuchFieldError unused) {
        }
        try {
            iArr[AssistantInteractionState.ACTIVATED.ordinal()] = 2;
        } catch (NoSuchFieldError unused2) {
        }
        try {
            iArr[AssistantInteractionState.LISTENING.ordinal()] = 3;
        } catch (NoSuchFieldError unused3) {
        }
        try {
            iArr[AssistantInteractionState.PROCESSING.ordinal()] = 4;
        } catch (NoSuchFieldError unused4) {
        }
        try {
            iArr[AssistantInteractionState.FINISHED_PROCESSING.ordinal()] = 5;
        } catch (NoSuchFieldError unused5) {
        }
        A00 = iArr;
        int[] iArr2 = new int[AssistantErrorType.values().length];
        try {
            iArr2[AssistantErrorType.IN_GAME_VOLUME_LOW.ordinal()] = 1;
        } catch (NoSuchFieldError unused6) {
        }
        try {
            iArr2[AssistantErrorType.MIC_NOT_AVAILABLE.ordinal()] = 2;
        } catch (NoSuchFieldError unused7) {
        }
        try {
            iArr2[AssistantErrorType.DICTATION_ACTIVE.ordinal()] = 3;
        } catch (NoSuchFieldError unused8) {
        }
        try {
            iArr2[AssistantErrorType.MIC_MUTED.ordinal()] = 4;
        } catch (NoSuchFieldError unused9) {
        }
        try {
            iArr2[AssistantErrorType.MIC_PERMISSION_OFF.ordinal()] = 5;
        } catch (NoSuchFieldError unused10) {
        }
        try {
            iArr2[AssistantErrorType.CONNECTION_NOT_AVAILABLE.ordinal()] = 6;
        } catch (NoSuchFieldError unused11) {
        }
        try {
            iArr2[AssistantErrorType.NOT_AVAILABLE_IN_GAME.ordinal()] = 7;
        } catch (NoSuchFieldError unused12) {
        }
        try {
            iArr2[AssistantErrorType.NOT_AVAILABLE_IN_THIS_GAME.ordinal()] = 8;
        } catch (NoSuchFieldError unused13) {
        }
        try {
            iArr2[AssistantErrorType.OLD_OS_VERSION.ordinal()] = 9;
        } catch (NoSuchFieldError unused14) {
        }
        try {
            iArr2[AssistantErrorType.NOT_LOGGED_IN.ordinal()] = 10;
        } catch (NoSuchFieldError unused15) {
        }
        A01 = iArr2;
    }
}
