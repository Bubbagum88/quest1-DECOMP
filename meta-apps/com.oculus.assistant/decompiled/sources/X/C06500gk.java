package X;

import android.os.Bundle;
import com.facebook.assistant.oacr.OacrConstants;

/* renamed from: X.0gk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06500gk implements C0nD {
    public final String A00;
    public final String A01;

    @Override // X.C0nD
    public final /* bridge */ /* synthetic */ Object A27(Bundle bundle) {
        String str;
        C02940Rv.A07(bundle, 0);
        String string = bundle.getString("appName");
        if (string != null) {
            String string2 = bundle.getString("actionId");
            if (string2 != null) {
                return new C06500gk(string, string2);
            }
            str = "actionId should not be null";
        } else {
            str = "appName should not be null";
        }
        throw C0S9.A0R(str);
    }

    public C06500gk(String str, String str2) {
        this.A01 = str;
        this.A00 = str2;
    }

    public C06500gk() {
        this(OacrConstants.AUTO_SPEECH_DOMAIN, OacrConstants.AUTO_SPEECH_DOMAIN);
    }
}
