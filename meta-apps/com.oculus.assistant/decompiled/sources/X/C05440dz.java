package X;

import com.facebook.assistant.oacr.OacrApi;
import com.facebook.assistant.oacr.utils.OacrPromise;
import com.facebook.assistant.sdk.AssistantClient;
import com.facebook.messenger.assistant.thrift.AssistantClientRequest;
import com.facebook.systrace.Systrace;
import java.io.ByteArrayOutputStream;
import java.io.IOException;

/* renamed from: X.0dz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05440dz {
    public AssistantClient A00;
    public C05940fP A01;
    public final C05930fM A02;
    public final C07260jb A03;
    public final C07260jb A04;
    public final C05460eD A05;
    public final C04760cO A06;
    public final C04710cH A07;
    public final C04670cA A08;
    public final String A09;
    public final C0TI A0A;
    public final C0TI A0B;

    public static /* synthetic */ void A00(AssistantClientRequest assistantClientRequest, C05440dz c05440dz, String str) {
        synchronized (c05440dz) {
            C0S9.A1H("Send assistant client request to server ", str, "OculusAssistantSDKClient");
            Object[] A1a = C0S9.A1a(assistantClientRequest, new Object[2], 1, 2);
            OacrApi oacrApi = c05440dz.A00.A05;
            try {
                try {
                    ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
                    C02330Mz A01 = C06900iO.A01(byteArrayOutputStream);
                    long A05 = C0S9.A05("com.facebook.messenger.assistant.thrift.AssistantClientMessage");
                    try {
                        C0N5 A00 = A01.A00.A00("com.facebook.messenger.assistant.thrift.AssistantClientMessage");
                        AbstractC02040Ff abstractC02040Ff = A01.A01;
                        C0N4[] A1W = C0S9.A1W(A00, abstractC02040Ff);
                        int length = A1W.length;
                        for (int i = 0; i < length; i++) {
                            C0S9.A11(A01, A1W, A1a, i);
                        }
                        abstractC02040Ff.A0R();
                        abstractC02040Ff.A0V();
                        Systrace.A02(A05);
                        byteArrayOutputStream.close();
                        oacrApi.onEvent("101", C0S9.A0m(byteArrayOutputStream.toByteArray()), str, true, false, false, false, 0);
                    } catch (Throwable th) {
                        Systrace.A02(A05);
                        throw th;
                    }
                } catch (C0JJ e) {
                }
            } catch (IOException e2) {
                throw C0SA.A0L(e2);
            }
        }
    }

    public final synchronized C05940fP A01() {
        C05940fP c05940fP;
        c05940fP = this.A01;
        if (c05940fP == null) {
            c05940fP = this.A00.A00("OculusAssistantService");
        }
        if (this.A01 == null) {
            this.A01 = c05940fP;
        }
        return c05940fP;
    }

    public final synchronized void A03() {
        C0LX.A0H("OculusAssistantSDKClient", "Stopping Assistant");
        AssistantClient assistantClient = this.A00;
        assistantClient.A05.stopInteraction(true, new OacrPromise() { // from class: X.0ix
            @Override // com.facebook.assistant.oacr.utils.OacrPromise
            public final /* bridge */ /* synthetic */ void onComplete(Object obj) {
                C0LX.A0F("OculusAssistantSDKClient", "Stopped interaction");
            }
        });
        A02();
        C04670cA c04670cA = this.A08;
        C0hF c0hF = c04670cA.A03;
        if (c0hF != null) {
            c0hF.A1T(null);
            c04670cA.A03 = null;
        }
    }

    public final synchronized void A04(C05740ep c05740ep) {
        C0LX.A0D(c05740ep, "OculusAssistantSDKClient", "Providing audio source: %s");
        C05460eD c05460eD = this.A05;
        c05460eD.A02 = c05740ep;
        c05460eD.A05 = true;
    }

    public final void A02() {
        C0LX.A0F("OculusAssistantSDKClient", "Resetting audio source");
        C05460eD c05460eD = this.A05;
        C0LX.A0H("OculusAudioInput", "resetting audio source");
        if (c05460eD.A05) {
            C0hF c0hF = c05460eD.A04;
            if (c0hF != null) {
                c0hF.A1T(null);
            }
            C05740ep c05740ep = c05460eD.A02;
            if (c05740ep == null) {
                C02940Rv.A0A("audioSource");
                throw null;
            }
            c05740ep.close();
            c05460eD.A05 = false;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:16:0x015d A[Catch: all -> 0x0300, TryCatch #0 {all -> 0x0300, blocks: (B:3:0x00a7, B:5:0x00ad, B:7:0x00d3, B:9:0x00d9, B:11:0x00fa, B:13:0x0143, B:14:0x014f, B:16:0x015d, B:17:0x0161, B:22:0x01ad, B:24:0x01c6, B:25:0x01ca, B:27:0x024f, B:28:0x0251, B:30:0x0261, B:31:0x0263, B:44:0x02f8, B:45:0x02ff, B:46:0x00df, B:48:0x00e5, B:50:0x00eb, B:52:0x00f1, B:53:0x010b, B:55:0x0115, B:57:0x013b, B:60:0x02f0), top: B:2:0x00a7, inners: #1, #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:19:0x01a7  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x01c6 A[Catch: all -> 0x0300, TryCatch #0 {all -> 0x0300, blocks: (B:3:0x00a7, B:5:0x00ad, B:7:0x00d3, B:9:0x00d9, B:11:0x00fa, B:13:0x0143, B:14:0x014f, B:16:0x015d, B:17:0x0161, B:22:0x01ad, B:24:0x01c6, B:25:0x01ca, B:27:0x024f, B:28:0x0251, B:30:0x0261, B:31:0x0263, B:44:0x02f8, B:45:0x02ff, B:46:0x00df, B:48:0x00e5, B:50:0x00eb, B:52:0x00f1, B:53:0x010b, B:55:0x0115, B:57:0x013b, B:60:0x02f0), top: B:2:0x00a7, inners: #1, #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:27:0x024f A[Catch: all -> 0x0300, TryCatch #0 {all -> 0x0300, blocks: (B:3:0x00a7, B:5:0x00ad, B:7:0x00d3, B:9:0x00d9, B:11:0x00fa, B:13:0x0143, B:14:0x014f, B:16:0x015d, B:17:0x0161, B:22:0x01ad, B:24:0x01c6, B:25:0x01ca, B:27:0x024f, B:28:0x0251, B:30:0x0261, B:31:0x0263, B:44:0x02f8, B:45:0x02ff, B:46:0x00df, B:48:0x00e5, B:50:0x00eb, B:52:0x00f1, B:53:0x010b, B:55:0x0115, B:57:0x013b, B:60:0x02f0), top: B:2:0x00a7, inners: #1, #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:30:0x0261 A[Catch: all -> 0x0300, TryCatch #0 {all -> 0x0300, blocks: (B:3:0x00a7, B:5:0x00ad, B:7:0x00d3, B:9:0x00d9, B:11:0x00fa, B:13:0x0143, B:14:0x014f, B:16:0x015d, B:17:0x0161, B:22:0x01ad, B:24:0x01c6, B:25:0x01ca, B:27:0x024f, B:28:0x0251, B:30:0x0261, B:31:0x0263, B:44:0x02f8, B:45:0x02ff, B:46:0x00df, B:48:0x00e5, B:50:0x00eb, B:52:0x00f1, B:53:0x010b, B:55:0x0115, B:57:0x013b, B:60:0x02f0), top: B:2:0x00a7, inners: #1, #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:34:0x02db A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public /* synthetic */ C05440dz(android.app.Application r41, X.AbstractC06750hg r42, X.C0UB r43, X.C04330bD r44, com.oculus.assistant.service.AssistantService$createAssistantForVoiceProcessing$2.AnonymousClass3 r45, X.AbstractC04520be r46, java.lang.String r47, java.lang.String r48, java.lang.String r49, java.lang.String r50, X.C0TI r51) {
        /*
            Method dump skipped, instructions count: 773
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C05440dz.<init>(android.app.Application, X.0hg, X.0UB, X.0bD, com.oculus.assistant.service.AssistantService$createAssistantForVoiceProcessing$2$3, X.0be, java.lang.String, java.lang.String, java.lang.String, java.lang.String, X.0TI):void");
    }
}
