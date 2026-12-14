package X;

import com.facebook.assistant.clientplatform.clientstate.AssistantErrorType;

/* renamed from: X.0dW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05240dW {
    public static final AssistantErrorType A00(int i) {
        return i != 1 ? i != 2 ? i != 3 ? i != 4 ? i != 5 ? i != 8 ? i == 9 ? AssistantErrorType.MIC_ALREADY_OCCUPIED : AssistantErrorType.RUNTIME : AssistantErrorType.RESOURCE_NOT_READY : AssistantErrorType.MIC_STILL_ACTIVE : AssistantErrorType.AUTHENTICATION : AssistantErrorType.EXISTING_INTERACTION_ACTIVE : AssistantErrorType.CLIENT_PROCESSING_TIMEOUT : AssistantErrorType.CONNECTION_NOT_AVAILABLE;
    }
}
