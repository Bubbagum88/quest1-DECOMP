package X;

import android.os.Bundle;
import com.facebook.assistant.oacr.OacrConstants;
import java.util.ArrayList;

/* renamed from: X.0g6, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0g6 implements C0nD {
    public final String A00;
    public final String A01;
    public final String A02;
    public final ArrayList A03;
    public final byte[] A04;

    public C0g6() {
        this(OacrConstants.AUTO_SPEECH_DOMAIN, OacrConstants.AUTO_SPEECH_DOMAIN, OacrConstants.AUTO_SPEECH_DOMAIN, null, null);
    }

    @Override // X.C0nD
    public final /* bridge */ /* synthetic */ Object A27(Bundle bundle) {
        String str;
        C02940Rv.A07(bundle, 0);
        String string = bundle.getString("appName");
        if (string != null) {
            String string2 = bundle.getString("appId");
            if (string2 != null) {
                String string3 = bundle.getString("actionId");
                if (string3 != null) {
                    return new C0g6(string, string2, string3, bundle.getStringArrayList("debugPhrase"), bundle.getByteArray("commandInput"));
                }
                str = "actionId should not be null";
            } else {
                str = "appId should not be null";
            }
        } else {
            str = "appName should not be null";
        }
        throw C0S9.A0R(str);
    }

    public C0g6(String str, String str2, String str3, ArrayList arrayList, byte[] bArr) {
        this.A02 = str;
        this.A01 = str2;
        this.A00 = str3;
        this.A03 = arrayList;
        this.A04 = bArr;
    }
}
