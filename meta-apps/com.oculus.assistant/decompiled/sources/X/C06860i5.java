package X;

import android.os.Bundle;
import com.facebook.assistant.oacr.OacrConstants;

/* renamed from: X.0i5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06860i5 implements C0TV, C0nU {
    public C06860i5 A00 = this;

    @Override // X.C0nU
    public final /* bridge */ /* synthetic */ Object A27(Bundle bundle) {
        String str;
        String string;
        C02940Rv.A07(bundle, 0);
        boolean containsKey = bundle.containsKey("inputText");
        String str2 = OacrConstants.AUTO_SPEECH_DOMAIN;
        if (!containsKey || (str = bundle.getString("inputText")) == null) {
            str = OacrConstants.AUTO_SPEECH_DOMAIN;
        }
        if (bundle.containsKey("MessageKey") && (string = bundle.getString("MessageKey")) != null) {
            str2 = string;
        }
        return new C06860i5(str2, str);
    }

    public C06860i5(String str, String str2) {
    }

    @Override // X.C0TV
    public final /* bridge */ /* synthetic */ Object A2S() {
        return this.A00;
    }

    public C06860i5() {
    }
}
