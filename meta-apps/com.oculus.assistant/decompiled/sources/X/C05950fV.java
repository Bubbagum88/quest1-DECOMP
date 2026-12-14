package X;

import android.os.Message;
import android.util.Log;
import com.facebook.assistant.oacr.OacrConstants;
import com.oculus.assistant.service.voicesdk.dictation.PlatformDictationService;

/* renamed from: X.0fV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05950fV implements InterfaceC06850hz, InterfaceC08970nx {
    public PlatformDictationService A00;
    public final C06010fe A01 = new C06010fe();

    @Override // X.InterfaceC06850hz
    public final void A4I(String str) {
    }

    @Override // X.InterfaceC06850hz
    public final void A4P(String str) {
    }

    @Override // X.InterfaceC08970nx
    public final void A4c(String str, float f) {
        C02940Rv.A07(str, 1);
        String A01 = this.A01.A01(str);
        if (C02940Rv.A0D(A01, OacrConstants.AUTO_SPEECH_DOMAIN)) {
            return;
        }
        if (this.A00 != null) {
            Message A00 = PlatformDictationService.A00(C0S9.A0C(), A01, 3006);
            A00.getData().putInt("micVolume", (int) (100 * f));
            PlatformDictationService platformDictationService = this.A00;
            if (platformDictationService != null) {
                platformDictationService.A05(A00, A01);
                return;
            }
        }
        C02940Rv.A0A("service");
        throw null;
    }

    @Override // X.InterfaceC06850hz
    public final void A4k(String str, boolean z, String str2) {
    }

    @Override // X.InterfaceC06850hz
    public final void A4q(int i, String str) {
        C05820f2 c05820f2;
        C02940Rv.A07(str, 1);
        C06010fe c06010fe = this.A01;
        String A01 = c06010fe.A01(str);
        if (C02940Rv.A0D(A01, OacrConstants.AUTO_SPEECH_DOMAIN)) {
            C0LX.A0D(str, "PlatformDictationSvc", "sessionId not found for request Id: %s");
            return;
        }
        if (i != 1) {
            if (i == 2 || i == 4 || i == 8) {
                return;
            } else {
                Log.w("VoiceSDK:IVCState", AnonymousClass002.A01("Invalid status change ", i));
            }
        }
        synchronized (c06010fe) {
            C06320gP c06320gP = (C06320gP) c06010fe.A03.get(c06010fe.A01(str));
            c05820f2 = c06320gP != null ? c06320gP.A02 : null;
        }
        if (c05820f2 != null) {
            c05820f2.A01(str);
        }
        A00(this, "IDLE", A01);
    }

    public static final void A00(C05950fV c05950fV, String str, String str2) {
        if (c05950fV.A00 != null) {
            Message A00 = PlatformDictationService.A00(C0S9.A0C(), str2, 3007);
            A00.getData().putString("transcriptionState", str);
            PlatformDictationService platformDictationService = c05950fV.A00;
            if (platformDictationService != null) {
                platformDictationService.A05(A00, str2);
                return;
            }
        }
        C02940Rv.A0A("service");
        throw null;
    }

    private final void A01(String str, String str2, boolean z) {
        String A01 = this.A01.A01(str2);
        if (C02940Rv.A0D(A01, OacrConstants.AUTO_SPEECH_DOMAIN)) {
            C0LX.A0D(str2, "PlatformDictationSvc", "sessionId not found for request Id: %s");
            return;
        }
        int i = z ? 3004 : 3005;
        if (this.A00 != null) {
            Message A00 = PlatformDictationService.A00(C0S9.A0C(), A01, i);
            A00.getData().putString("transcriptionResponse", str);
            PlatformDictationService platformDictationService = this.A00;
            if (platformDictationService != null) {
                platformDictationService.A05(A00, A01);
                return;
            }
        }
        C02940Rv.A0A("service");
        throw null;
    }

    @Override // X.InterfaceC06850hz
    public final void A4Q(String str, String str2) {
        C02940Rv.A08(str, str2);
        C0LX.A0U("PlatformDictationSvc", "Error sending request to Voice service: %s", str);
        String A01 = this.A01.A01(str2);
        if (C02940Rv.A0D(A01, OacrConstants.AUTO_SPEECH_DOMAIN)) {
            C0LX.A0D(str2, "PlatformDictationSvc", "sessionId not found for request Id: %s");
            return;
        }
        if (this.A00 != null) {
            Message A00 = PlatformDictationService.A00(C0S9.A0C(), A01, 3008);
            A00.getData().putString("errorMessage", str);
            PlatformDictationService platformDictationService = this.A00;
            if (platformDictationService != null) {
                platformDictationService.A05(A00, A01);
                return;
            }
        }
        C02940Rv.A0A("service");
        throw null;
    }

    @Override // X.InterfaceC06850hz
    public final void A4U(String str, String str2) {
        boolean A1U = C0S9.A1U(str, str2);
        C0LX.A0D(str, "PlatformDictationSvc", "full received %s");
        A01(str, str2, A1U);
    }

    @Override // X.InterfaceC06850hz
    public final void A4i(String str, String str2) {
        boolean A1V = C0S9.A1V(str, str2);
        C0LX.A0D(str, "PlatformDictationSvc", "partial received %s");
        A01(str, str2, A1V);
    }
}
