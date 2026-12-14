package X;

import com.facebook.assistant.oacr.OacrApi;
import com.facebook.assistant.sdk.AssistantClient;
import com.facebook.assistant.thrift.TranscriptionRequestOptions;
import com.facebook.hyperthrift.HyperThriftBase;

/* renamed from: X.0d3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05000d3 {
    public static /* synthetic */ void A00(AssistantClient assistantClient, String str, String str2, int i, boolean z, boolean z2, boolean z3) {
        C02940Rv.A07(assistantClient, 0);
        if (str == null) {
            str = C0S9.A0Z();
        }
        C0LX.A0F("Dictation", AnonymousClass002.A03("Initiating a dictation request [", str, ']'));
        C05200dQ.A02.A05(EnumC05230dV.ACP_START_TRANSCRIPTION, str);
        C05200dQ.A01(assistantClient.A0C, assistantClient.A0D, str);
        OacrApi oacrApi = assistantClient.A05;
        HyperThriftBase.Builder builder = new HyperThriftBase.Builder() { // from class: X.0NF
        };
        builder.A02(0, str2);
        builder.A02(1, Boolean.valueOf(z3));
        builder.A02(2, false);
        builder.A02(3, Boolean.valueOf(z2));
        builder.A02(6, 0);
        builder.A02(8, false);
        builder.A02(4, Integer.valueOf(z ? 1 : 0));
        builder.A02(5, Integer.valueOf(i));
        Object[] A03 = builder.A03();
        TranscriptionRequestOptions transcriptionRequestOptions = new TranscriptionRequestOptions();
        transcriptionRequestOptions.A02("com.facebook.assistant.thrift.TranscriptionRequestOptions", A03);
        oacrApi.executeTranscriptionRequest(str, transcriptionRequestOptions);
    }
}
