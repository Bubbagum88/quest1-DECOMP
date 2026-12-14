package X;

import android.os.Bundle;
import com.facebook.assistant.oacr.OacrConstants;

/* renamed from: X.0hC, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0hC implements C0nD {
    public final String A00;

    @Override // X.C0nD
    public final /* bridge */ /* synthetic */ Object A27(Bundle bundle) {
        C02940Rv.A07(bundle, 0);
        String string = bundle.getString("appName");
        if (string != null) {
            return new C0hC(string);
        }
        throw C0S9.A0R("appName should not be null");
    }

    public C0hC() {
        this(OacrConstants.AUTO_SPEECH_DOMAIN);
    }

    public C0hC(String str) {
        this.A00 = str;
    }
}
