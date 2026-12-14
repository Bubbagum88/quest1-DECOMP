package X;

import android.os.Bundle;
import com.facebook.assistant.clientplatform.clientstate.AssistantErrorType;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.assistant.sdk.thrift.InteractionMetadata;
import com.facebook.redex.IDxCListenerShape10S0000000_1;
import com.oculus.assistant.R;
import com.oculus.assistant.panel.components.AttentionSystemAudioStates;
import java.util.List;

/* renamed from: X.0c9, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C04660c9 extends AbstractC04690cC implements InterfaceC04820cW {
    public int A00;
    public int A01;
    public C04740cM A02;
    public String A03;
    public String A04;
    public String A05;
    public String A06;
    public boolean A07;
    public boolean A08;
    public int A09;
    public final C05680ej A0A;
    public final C05440dz A0B;
    public final C0UL A0C;

    @Override // X.InterfaceC04820cW
    public final void A3N(String str, List list, int i, boolean z) {
        C02940Rv.A07(str, 0);
        C02940Rv.A07(list, 2);
        String str2 = this.A03;
        if (!z) {
            C02940Rv.A07(str2, 1);
            Bundle A0C = C0S9.A0C();
            A0C.putString("transcriptionResponse", str);
            A0C.putString("interactionId", str2);
            C04880cj.A00(A0C, super.A06, "DictationPartialResponseMessage", super.A08);
            C09740po.A00.logLocalEvent("Transcription", str);
            return;
        }
        String str3 = this.A04;
        C02940Rv.A07(str2, 1);
        C02940Rv.A07(str3, 2);
        Bundle A0C2 = C0S9.A0C();
        A0C2.putString("transcriptionResponse", str);
        A0C2.putString("interactionId", str2);
        C04880cj c04880cj = super.A06;
        C04880cj.A00(A0C2, c04880cj, "DictationFinalResponseMessage", super.A09);
        c04880cj.A05(new C05070dD(str, str3, list));
        if (this.A07 && i >= 0) {
            C0LX.A0F("SdkDictationServiceManager", AnonymousClass002.A01("Non-speech timeout enabled, audioDurationMs: ", i));
            if (AnonymousClass000.A0h(str.length())) {
                int i2 = i - this.A01;
                C04740cM c04740cM = this.A02;
                if (c04740cM != null) {
                    if (i2 >= c04740cM.A01) {
                        C0LX.A0F("SdkDictationServiceManager", "Reaching non-speech timeout");
                        A02("silence_timeout_dictation");
                        this.A01 = 0;
                    }
                }
                C02940Rv.A0A("dictationConfiguration");
                throw null;
            }
            C0LX.A0F("SdkDictationServiceManager", "Reset last non-speech timeout duration");
            this.A01 = i;
            C04740cM c04740cM2 = this.A02;
            if (c04740cM2 != null) {
                if (!c04740cM2.A05) {
                    A02("autostopped");
                    this.A01 = 0;
                }
            }
            C02940Rv.A0A("dictationConfiguration");
            throw null;
        }
        if (str.length() > 0) {
            this.A0A.A07.add(str);
            C09740po.A00.logKeyboardTranscription(str);
        }
    }

    @Override // X.InterfaceC04820cW
    public final void A3a(InteractionMetadata interactionMetadata) {
        String A0c;
        C02940Rv.A07(interactionMetadata, 0);
        C0LX.A0F("SdkDictationServiceManager", "Interaction completed");
        Boolean bool = (Boolean) interactionMetadata.A00(3);
        if (bool != null) {
            if (bool.booleanValue()) {
                return;
            }
            Number number = (Number) interactionMetadata.A00(6);
            if (number != null) {
                AssistantErrorType A00 = C05240dW.A00(number.intValue());
                String A0c2 = C0S9.A0c(interactionMetadata, 5);
                if (A0c2 != null && (A0c = C0S9.A0c(interactionMetadata, 0)) != null) {
                    C02940Rv.A07(A00, 0);
                    StringBuilder A0M = AnonymousClass000.A0M(A00, "onError with errorType ");
                    A0M.append(", errorMessage: ");
                    A0M.append(A0c2);
                    A0M.append(", interaction id: ");
                    C0LX.A0G("SdkDictationServiceManager", AnonymousClass000.A0G(A0c, A0M));
                    String name = A00.name();
                    A01(new C04720cK(name, A0c2, A0c));
                    C04750cN.A00(null, AttentionSystemAudioStates.FAILURE.getRes());
                    C0UL c0ul = this.A0C;
                    c0ul.A07(name);
                    c0ul.A02();
                    A02("error_stopped_dictation");
                    return;
                }
            }
        }
        throw C0S9.A0R("Required value was null.");
    }

    @Override // X.InterfaceC04820cW
    public final void A6A(int i, String str) {
        C02940Rv.A07(str, 1);
        String A00 = C0HV.A00(Integer.valueOf(i));
        C0LX.A0B(A00, str, "SdkDictationServiceManager", "setting state to %s with interaction id %s");
        if (i == 0) {
            C04750cN.A00(new IDxCListenerShape10S0000000_1(2), R.raw.oculus_dictation_mic_off);
            C05440dz c05440dz = this.A0B;
            C0LX.A0F("OculusAssistantSDKClient", "Resetting callbacks");
            c05440dz.A08.A00 = null;
            c05440dz.A07.A00 = null;
            c05440dz.A05.A03 = null;
            c05440dz.A02();
            super.A01 = false;
            A00();
        } else if (i == 1 && this.A09 != 1) {
            C04750cN.A00(new IDxCListenerShape10S0000000_1(3), R.raw.oculus_dictation_mic_on);
        }
        this.A09 = i;
        C02940Rv.A03(A00);
        Bundle A0C = C0S9.A0C();
        A0C.putString("transcriptionState", A00);
        A0C.putString("interactionId", str);
        C04880cj.A00(A0C, super.A06, "DictationStateMessage", super.A0B);
    }

    public C04660c9(C05440dz c05440dz, C0UL c0ul, boolean z) {
        super(z);
        this.A0B = c05440dz;
        this.A0C = c0ul;
        this.A04 = OacrConstants.AUTO_SPEECH_DOMAIN;
        this.A05 = OacrConstants.AUTO_SPEECH_DOMAIN;
        this.A06 = OacrConstants.AUTO_SPEECH_DOMAIN;
        this.A0A = new C05680ej();
        this.A03 = OacrConstants.AUTO_SPEECH_DOMAIN;
    }
}
