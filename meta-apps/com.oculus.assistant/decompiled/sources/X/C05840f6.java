package X;

import android.os.Message;
import android.util.Log;
import com.facebook.assistant.oacr.OacrConstants;
import com.oculus.assistant.service.voicesdk.immersivevoicecommands.IVCService;

/* renamed from: X.0f6, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05840f6 implements InterfaceC06850hz, InterfaceC08970nx {
    public IVCService A00;
    public final C05750er A01 = new C05750er();

    @Override // X.InterfaceC06850hz
    public final void A4I(String str) {
        C02940Rv.A07(str, 0);
        String A02 = this.A01.A02(str);
        if (C02940Rv.A0D(A02, OacrConstants.AUTO_SPEECH_DOMAIN)) {
            C0LX.A0D(str, "VoiceSDK:IVCS", "sessionId not found for request Id: %s");
            return;
        }
        IVCService iVCService = this.A00;
        if (iVCService == null) {
            C02940Rv.A0A("service");
            throw null;
        }
        iVCService.A06(A02, 1011);
    }

    @Override // X.InterfaceC06850hz
    public final void A4P(String str) {
        C02940Rv.A07(str, 0);
        String A02 = this.A01.A02(str);
        if (C02940Rv.A0D(A02, OacrConstants.AUTO_SPEECH_DOMAIN)) {
            C0LX.A0D(str, "VoiceSDK:IVCS", "sessionId not found for request Id: %s");
            return;
        }
        if (this.A00 != null) {
            Message A022 = AbstractServiceC05850f9.A02(1013);
            A022.getData().putInt("stopReason", 1);
            IVCService iVCService = this.A00;
            if (iVCService != null) {
                iVCService.A05(A022, A02);
                return;
            }
        }
        C02940Rv.A0A("service");
        throw null;
    }

    @Override // X.InterfaceC06850hz
    public final void A4U(String str, String str2) {
    }

    @Override // X.InterfaceC08970nx
    public final void A4c(String str, float f) {
        C02940Rv.A07(str, 1);
        String A02 = this.A01.A02(str);
        if (C02940Rv.A0D(A02, OacrConstants.AUTO_SPEECH_DOMAIN)) {
            return;
        }
        if (this.A00 != null) {
            Message A022 = AbstractServiceC05850f9.A02(1010);
            A022.getData().putFloat("level", f);
            IVCService iVCService = this.A00;
            if (iVCService != null) {
                iVCService.A05(A022, A02);
                return;
            }
        }
        C02940Rv.A0A("service");
        throw null;
    }

    @Override // X.InterfaceC06850hz
    public final void A4i(String str, String str2) {
    }

    /* JADX WARN: Code restructure failed: missing block: B:17:0x0075, code lost:
    
        if (r10 != false) goto L25;
     */
    @Override // X.InterfaceC06850hz
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A4k(java.lang.String r9, boolean r10, java.lang.String r11) {
        /*
            r8 = this;
            r4 = 0
            X.C02940Rv.A07(r9, r4)
            r7 = 2
            X.C02940Rv.A07(r11, r7)
            X.0er r6 = r8.A01
            java.lang.String r2 = r6.A02(r11)
            java.lang.String r0 = ""
            boolean r0 = X.C02940Rv.A0D(r2, r0)
            java.lang.String r5 = "VoiceSDK:IVCS"
            if (r0 == 0) goto L1e
            java.lang.String r0 = "sessionId not found for request Id: %s"
        L1a:
            X.C0LX.A0D(r11, r5, r0)
        L1d:
            return
        L1e:
            X.0DL r1 = new X.0DL
            r1.<init>()
            java.nio.charset.Charset r0 = X.C0I5.A05
            byte[] r0 = r9.getBytes(r0)
            X.C02940Rv.A03(r0)
            X.0Ff r3 = X.C0Jx.A00(r1, r0)
            X.0Mu r1 = X.C06900iO.A00()
            java.lang.String r0 = "com.facebook.assistant.voicesdk.thrift.VoiceSDKResponse"
            com.facebook.hyperthrift.HyperThriftBase r1 = r1.A00(r3, r0)
            r0 = 1
            java.lang.Object r0 = r1.A00(r0)
            java.util.Collection r0 = (java.util.Collection) r0
            r3 = 0
            if (r0 == 0) goto L4a
            boolean r0 = r0.isEmpty()
            if (r0 == 0) goto L83
        L4a:
            java.lang.Object r0 = r1.A00(r7)
            java.util.Map r0 = (java.util.Map) r0
            if (r0 == 0) goto L58
            boolean r0 = r0.isEmpty()
            if (r0 == 0) goto L83
        L58:
            r0 = 6
            java.lang.Object r0 = r1.A00(r0)
            java.util.Map r0 = (java.util.Map) r0
            if (r0 == 0) goto L67
            boolean r0 = r0.isEmpty()
            if (r0 == 0) goto L83
        L67:
            java.lang.String r1 = X.C0S9.A0c(r1, r4)
            if (r1 == 0) goto L7a
            int r0 = r1.length()
            if (r0 == 0) goto L7a
            if (r3 == 0) goto L7d
            if (r10 == 0) goto L85
        L77:
            r8.A00(r1, r11)
        L7a:
            if (r3 != 0) goto L85
            return
        L7d:
            if (r10 != 0) goto L77
            r8.A00(r1, r11)
            return
        L83:
            r3 = 1
            goto L67
        L85:
            com.oculus.assistant.service.voicesdk.immersivevoicecommands.IVCService r0 = r8.A00
            java.lang.String r4 = "service"
            if (r0 == 0) goto Ldb
            r0 = 1007(0x3ef, float:1.411E-42)
            android.os.Message r1 = X.AbstractServiceC05850f9.A02(r0)
            android.os.Bundle r0 = r1.getData()
            java.lang.String r3 = "json"
            r0.putString(r3, r9)
            com.oculus.assistant.service.voicesdk.immersivevoicecommands.IVCService r0 = r8.A00
            if (r0 == 0) goto Ldb
            r0.A05(r1, r2)
            if (r10 == 0) goto L1d
            X.0f2 r0 = r6.A00(r11)
            if (r0 != 0) goto Lad
            java.lang.String r0 = "audioInput not found for request Id: %s"
            goto L1a
        Lad:
            r0.A01(r11)
            com.oculus.assistant.service.voicesdk.immersivevoicecommands.IVCService r1 = r8.A00
            if (r1 == 0) goto Ldb
            r0 = 1013(0x3f5, float:1.42E-42)
            r1.A06(r2, r0)
            com.oculus.assistant.service.voicesdk.immersivevoicecommands.IVCService r0 = r8.A00
            if (r0 == 0) goto Ldb
            r0 = 1008(0x3f0, float:1.413E-42)
            android.os.Message r1 = X.AbstractServiceC05850f9.A02(r0)
            android.os.Bundle r0 = r1.getData()
            r0.putString(r3, r9)
            com.oculus.assistant.service.voicesdk.immersivevoicecommands.IVCService r0 = r8.A00
            if (r0 == 0) goto Ldb
            r0.A05(r1, r2)
            com.oculus.assistant.service.voicesdk.immersivevoicecommands.IVCService r1 = r8.A00
            if (r1 == 0) goto Ldb
            r0 = 1009(0x3f1, float:1.414E-42)
            r1.A06(r2, r0)
            return
        Ldb:
            X.C02940Rv.A0A(r4)
            r0 = 0
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C05840f6.A4k(java.lang.String, boolean, java.lang.String):void");
    }

    @Override // X.InterfaceC06850hz
    public final void A4q(int i, String str) {
        C05820f2 A00;
        C02940Rv.A07(str, 1);
        C05750er c05750er = this.A01;
        String A02 = c05750er.A02(str);
        if (C02940Rv.A0D(A02, OacrConstants.AUTO_SPEECH_DOMAIN)) {
            C0LX.A0D(str, "VoiceSDK:IVCS", "sessionId not found for request Id: %s");
            return;
        }
        int i2 = 0;
        if (i != 1) {
            if (i == 2) {
                i2 = 1;
            } else if (i == 4) {
                i2 = 2;
            } else if (i != 8) {
                Log.w("VoiceSDK:IVCState", AnonymousClass002.A01("Invalid status change ", i));
            } else {
                i2 = 3;
            }
        }
        if ((i2 == 0 || i2 == 3) && (A00 = c05750er.A00(str)) != null) {
            A00.A01(str);
        }
        if (i2 == 3) {
            IVCService iVCService = this.A00;
            if (iVCService != null) {
                iVCService.A06(A02, 1014);
            }
            C02940Rv.A0A("service");
            throw null;
        }
        if (this.A00 != null) {
            Message A022 = AbstractServiceC05850f9.A02(1018);
            A022.getData().putInt("state", i2);
            IVCService iVCService2 = this.A00;
            if (iVCService2 != null) {
                iVCService2.A05(A022, A02);
                return;
            }
        }
        C02940Rv.A0A("service");
        throw null;
    }

    private final void A00(String str, String str2) {
        String A02 = this.A01.A02(str2);
        if (C02940Rv.A0D(A02, OacrConstants.AUTO_SPEECH_DOMAIN)) {
            C0LX.A0D(str2, "VoiceSDK:IVCS", "sessionId not found for request Id: %s");
            return;
        }
        if (this.A00 != null) {
            Message A022 = AbstractServiceC05850f9.A02(1016);
            A022.getData().putString("text", str);
            IVCService iVCService = this.A00;
            if (iVCService != null) {
                iVCService.A05(A022, A02);
                return;
            }
        }
        C02940Rv.A0A("service");
        throw null;
    }

    @Override // X.InterfaceC06850hz
    public final void A4Q(String str, String str2) {
        boolean A1V = C0S9.A1V(str, str2);
        C05750er c05750er = this.A01;
        C05820f2 A00 = c05750er.A00(str2);
        if (A00 != null) {
            A00.A01(str2);
        }
        C0LX.A0U("VoiceSDK:IVCS", "Error sending request to Voice service: %s", str);
        String A02 = c05750er.A02(str2);
        if (C02940Rv.A0D(A02, OacrConstants.AUTO_SPEECH_DOMAIN)) {
            C0LX.A0D(str2, "VoiceSDK:IVCS", "sessionId not found for request Id: %s");
            return;
        }
        IVCService iVCService = this.A00;
        if (iVCService != null) {
            iVCService.A06(A02, 1013);
            if (this.A00 != null) {
                Message A022 = AbstractServiceC05850f9.A02(A1V ? 1 : 0);
                A022.getData().putString("error", "HTTP Error");
                A022.getData().putString("errorMessage", str);
                IVCService iVCService2 = this.A00;
                if (iVCService2 != null) {
                    iVCService2.A05(A022, A02);
                    return;
                }
            }
        }
        C02940Rv.A0A("service");
        throw null;
    }
}
