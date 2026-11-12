package X;

import android.content.Context;
import com.facebook.quicklog.QuickEventImpl;

/* renamed from: X.10I, reason: invalid class name */
/* loaded from: classes.dex */
public final class C10I implements C1Z4 {
    public final InterfaceC16980pn A00 = AbstractC36071nI.A00(C1VU.A0C, new C17940ri(7));
    public final C11D A01;
    public final String A02;

    public C10I(Context context, String str) {
        this.A02 = str;
        context.getApplicationContext().getPackageName();
        this.A01 = new C11D(context);
    }

    @Override // X.C1Z4
    public final /* bridge */ int A8z() {
        return 0;
    }

    @Override // X.C1Z4
    public final void AOC(C1ZC c1zc) {
        C12060fs.A0P(c1zc, 0);
        AbstractC28221Yf abstractC28221Yf = ((QuickEventImpl) c1zc).A0Q;
        abstractC28221Yf.A0C("service_package", "com.oculus.store");
        C11D c11d = this.A01;
        abstractC28221Yf.A0C("service_build_id", String.valueOf(c11d.A00));
        abstractC28221Yf.A0C("service_version_code", String.valueOf(AbstractC18500tC.A00()));
        abstractC28221Yf.A0C("service_version_name", c11d.A04);
        abstractC28221Yf.A0C("service_react_bundle_version", String.valueOf(((Number) c11d.A05.getValue()).intValue()));
        String str = this.A02;
        if (str != null) {
            abstractC28221Yf.A0C("test_type", str);
        }
        InterfaceC16980pn interfaceC16980pn = this.A00;
        String str2 = (String) interfaceC16980pn.getValue();
        if (str2 != null && str2.length() > 0) {
            abstractC28221Yf.A0C("perf_lab_test_info", (String) interfaceC16980pn.getValue());
        }
        abstractC28221Yf.A0C("service_appid", c11d.A01);
        abstractC28221Yf.A0C("is_debug_build", "0");
        AbstractC18500tC.A01();
        abstractC28221Yf.A0C("dev", "0");
    }
}
