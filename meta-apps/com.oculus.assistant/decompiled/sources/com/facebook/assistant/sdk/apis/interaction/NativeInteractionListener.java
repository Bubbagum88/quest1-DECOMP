package com.facebook.assistant.sdk.apis.interaction;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C02300Mu;
import X.C02940Rv;
import X.C03000St;
import X.C03090Tq;
import X.C05190dP;
import X.C05200dQ;
import X.C05470eE;
import X.C05930fM;
import X.C06900iO;
import X.C0LX;
import X.C0S9;
import X.C0Sx;
import X.C0d9;
import X.C0dT;
import X.EnumC05230dV;
import X.EnumC05260dZ;
import com.facebook.assistant.clientplatform.clientstate.AssistantErrorType;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.assistant.sdk.thrift.InteractionCompleteMessage;
import com.facebook.assistant.sdk.thrift.InteractionErrorMessage;
import com.facebook.assistant.sdk.thrift.InteractionMetadata;
import com.facebook.hyperthrift.HyperThriftBase;
import java.nio.ByteBuffer;

/* loaded from: classes2.dex */
public final class NativeInteractionListener {
    public boolean hasTts;
    public final C02300Mu hyperThrift;
    public final InteractionListener interactionListener;
    public final EnumC05260dZ logType;
    public final C05930fM messageBus;

    public NativeInteractionListener(InteractionListener interactionListener, EnumC05260dZ enumC05260dZ) {
        C02940Rv.A07(enumC05260dZ, 2);
        this.interactionListener = interactionListener;
        this.logType = enumC05260dZ;
        this.messageBus = C05930fM.A03;
        this.hyperThrift = C06900iO.A00();
    }

    public final void interactionCompleted(ByteBuffer byteBuffer) {
        C02940Rv.A07(byteBuffer, 0);
        InteractionMetadata interactionMetadata = (InteractionMetadata) C05470eE.A00(this.hyperThrift, "com.facebook.assistant.sdk.thrift.InteractionMetadata", byteBuffer);
        String A0c = C0S9.A0c(interactionMetadata, 0);
        String str = OacrConstants.AUTO_SPEECH_DOMAIN;
        if (A0c == null) {
            A0c = OacrConstants.AUTO_SPEECH_DOMAIN;
        }
        Boolean bool = (Boolean) interactionMetadata.A00(3);
        if (bool == null) {
            bool = false;
        }
        if (bool.booleanValue()) {
            C0S9.A1H("onInteractionComplete, interactionId = ", A0c, "NativeInteractionListener");
            C05930fM c05930fM = this.messageBus;
            Object[] objArr = new Object[3];
            Object obj = A0c;
            if (A0c == null) {
                obj = HyperThriftBase.A02;
            }
            objArr[0] = obj;
            Object[] A1a = C0S9.A1a(true, objArr, 1, 3);
            InteractionCompleteMessage interactionCompleteMessage = new InteractionCompleteMessage();
            interactionCompleteMessage.A02("com.facebook.assistant.sdk.thrift.InteractionCompleteMessage", A1a);
            c05930fM.A02(interactionCompleteMessage);
            if (this.logType == EnumC05260dZ.CloseQplMarker && !this.hasTts) {
                C0LX.A0F("NativeInteractionListener", "onInteractionComplete, closing qpl marker");
                C05200dQ.A02(A0c);
            }
        } else {
            String A0c2 = C0S9.A0c(interactionMetadata, 5);
            if (A0c2 != null) {
                str = A0c2;
            }
            Number number = (Number) interactionMetadata.A00(6);
            if (number == null) {
                number = 0;
            }
            int intValue = number.intValue();
            StringBuilder A0O = AnonymousClass000.A0O("onInteractionError, interactionId = ");
            A0O.append(A0c);
            A0O.append(", errorMsg = ");
            A0O.append(str);
            C0LX.A0F("NativeInteractionListener", AnonymousClass000.A0H(", errorType = ", A0O, intValue));
            C05930fM c05930fM2 = this.messageBus;
            Object obj2 = A0c;
            if (A0c == null) {
                obj2 = HyperThriftBase.A02;
            }
            Object valueOf = Integer.valueOf(intValue);
            if (valueOf == null) {
                valueOf = HyperThriftBase.A02;
            }
            Object[] objArr2 = new Object[3];
            System.arraycopy(new Object[]{obj2, str, valueOf}, 0, objArr2, 0, 3);
            InteractionErrorMessage interactionErrorMessage = new InteractionErrorMessage();
            interactionErrorMessage.A02("com.facebook.assistant.sdk.thrift.InteractionErrorMessage", objArr2);
            c05930fM2.A02(interactionErrorMessage);
            if (this.logType != EnumC05260dZ.None) {
                C05200dQ.A00(getAssistantErrorType(intValue), A0c, str);
            }
        }
        C0Sx.A00();
        if (C0Sx.A00) {
            C03000St.A00();
            if (C03000St.A00) {
                C0d9.A00.setDialogTaskUuid(A0c, C0S9.A0c(interactionMetadata, 7));
            }
        }
        InteractionListener interactionListener = this.interactionListener;
        if (interactionListener != null) {
            interactionListener.interactionCompleted(interactionMetadata);
        }
    }

    public final void onKeywordVerificationComplete(int i, String str, String str2) {
        C05190dP c05190dP;
        Integer num;
        C02940Rv.A07(str, 1);
        if (i != 0) {
            StringBuilder A0O = AnonymousClass000.A0O("onKeywordVerificationComplete, state: ");
            A0O.append(i);
            A0O.append(", interactionId: ");
            A0O.append(str);
            A0O.append(", reason: ");
            C0LX.A0J("NativeInteractionListener", AnonymousClass000.A0G(str2, A0O));
            if (i == 1) {
                c05190dP = C03090Tq.A00;
                num = AnonymousClass001.A00;
            } else {
                if (i != 2) {
                    return;
                }
                c05190dP = C03090Tq.A00;
                num = AnonymousClass001.A0O;
            }
            c05190dP.A06(num, str);
        }
    }

    public final void onTranscription(ByteBuffer byteBuffer) {
        C02940Rv.A07(byteBuffer, 0);
        HyperThriftBase A00 = C05470eE.A00(this.hyperThrift, "com.facebook.assistant.sdk.thrift.TranscriptionDesc", byteBuffer);
        C0LX.A0F("NativeInteractionListener", AnonymousClass000.A0E(A00.A00(8), AnonymousClass000.A0O("Processing transcription, isFinal = ")));
        if (C02940Rv.A0D(A00.A00(8), true)) {
            if (A00.A00(4) == null) {
                C0LX.A0J("NativeInteractionListener", "Null interaction id found, using empty value in the latency logger");
            }
            if (this.logType != EnumC05260dZ.None) {
                String A0c = C0S9.A0c(A00, 4);
                if (A0c == null) {
                    A0c = OacrConstants.AUTO_SPEECH_DOMAIN;
                }
                Number number = (Number) A00.A00(1);
                Number number2 = (Number) C0S9.A0W(A00);
                Number number3 = (Number) A00.A00(7);
                C05190dP c05190dP = C05200dQ.A02;
                c05190dP.A05(EnumC05230dV.FINAL_TRANSCRIPTION, A0c);
                if (number != null) {
                    c05190dP.A03(C0dT.AUDIO_DURATION_MS, A0c, number.intValue());
                }
                if (number2 != null) {
                    c05190dP.A03(C0dT.ENDPOINTINT_LAG_MS, A0c, number2.intValue());
                }
                if (number3 != null) {
                    c05190dP.A03(C0dT.LAST_WORDS_END_TIME_MS, A0c, number3.intValue());
                }
            }
        }
    }

    public final void stateChanged(String str, int i) {
        C02940Rv.A07(str, 0);
        StringBuilder A0O = AnonymousClass000.A0O("stateChanged to ");
        A0O.append(i);
        A0O.append(", interactionId = ");
        C0LX.A0F("NativeInteractionListener", AnonymousClass000.A0G(str, A0O));
        InteractionListener interactionListener = this.interactionListener;
        if (interactionListener != null) {
            interactionListener.stateChanged(str, i);
        }
    }

    private final AssistantErrorType getAssistantErrorType(int i) {
        return i != 1 ? i != 2 ? i != 3 ? i != 4 ? i == 5 ? AssistantErrorType.MIC_STILL_ACTIVE : AssistantErrorType.RUNTIME : AssistantErrorType.AUTHENTICATION : AssistantErrorType.EXISTING_INTERACTION_ACTIVE : AssistantErrorType.CLIENT_PROCESSING_TIMEOUT : AssistantErrorType.CONNECTION_NOT_AVAILABLE;
    }

    public final void onAction(String str, ByteBuffer byteBuffer, String str2, boolean z, boolean z2) {
        C02940Rv.A08(str, byteBuffer);
        C02940Rv.A07(str2, 2);
        this.hasTts = z;
        C0LX.A0F("NativeInteractionListener", AnonymousClass002.A0B("Has streaming back tts: ", z));
    }

    public final void onRemoteAction(String str, String str2, ByteBuffer byteBuffer) {
        C02940Rv.A08(str, str2);
        C02940Rv.A07(byteBuffer, 2);
    }

    public final void onOnDeviceTts(String str, String str2) {
        C02940Rv.A08(str, str2);
    }
}
