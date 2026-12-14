package kotlin.jvm.internal;

import X.AbstractServiceC05850f9;
import X.C02940Rv;
import X.C04G;
import X.C05840f6;
import X.C05950fV;
import X.C08Z;
import X.C0EC;
import X.C0LX;
import android.os.Message;
import com.oculus.assistant.service.voicesdk.dictation.PlatformDictationService;
import com.oculus.assistant.service.voicesdk.immersivevoicecommands.IVCService;

/* loaded from: classes2.dex */
public class KtLambdaShape0S1100000 extends C04G implements C08Z {
    public Object A00;
    public String A01;
    public final int A02;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtLambdaShape0S1100000(Object obj, String str, int i) {
        super(2);
        this.A02 = i;
        this.A00 = obj;
        this.A01 = str;
    }

    @Override // X.C08Z
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
        String str;
        int i = this.A02;
        String str2 = (String) obj;
        String str3 = (String) obj2;
        C02940Rv.A08(str2, str3);
        Object obj3 = this.A00;
        if (i != 0) {
            C05840f6 c05840f6 = (C05840f6) obj3;
            String str4 = this.A01;
            C0LX.A0U("VoiceSDK:IVCS", "sendAccessDeniedError, %s, %s", str2, str3);
            str = "service";
            if (c05840f6.A00 != null) {
                Message A02 = AbstractServiceC05850f9.A02(2);
                A02.getData().putString("error", str2);
                A02.getData().putString("errorMessage", str3);
                IVCService iVCService = c05840f6.A00;
                if (iVCService != null) {
                    iVCService.A05(A02, str4);
                    return C0EC.A00;
                }
            }
        } else {
            C05950fV c05950fV = (C05950fV) obj3;
            String str5 = this.A01;
            C0LX.A0U("PlatformDictationSvc", "sendAccessDeniedError, %s, %s", str2, str3);
            str = "service";
            if (c05950fV.A00 != null) {
                Message A022 = AbstractServiceC05850f9.A02(2);
                A022.getData().putString("error", str2);
                A022.getData().putString("errorMessage", str3);
                PlatformDictationService platformDictationService = c05950fV.A00;
                if (platformDictationService != null) {
                    platformDictationService.A05(A022, str5);
                    return C0EC.A00;
                }
            }
        }
        C02940Rv.A0A(str);
        throw null;
    }
}
