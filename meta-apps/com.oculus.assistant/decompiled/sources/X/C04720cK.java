package X;

import android.os.Bundle;
import com.facebook.assistant.oacr.OacrConstants;

/* renamed from: X.0cK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C04720cK implements C0TV, C0nU {
    public final String A00;
    public final String A01;
    public final String A02;

    @Override // X.C0nU
    public final /* bridge */ /* synthetic */ Object A27(Bundle bundle) {
        String str = OacrConstants.AUTO_SPEECH_DOMAIN;
        String str2 = "UNKNOWN";
        if (bundle != null) {
            str2 = bundle.getString("errorType", "UNKNOWN");
            str = bundle.getString("errorMessage", OacrConstants.AUTO_SPEECH_DOMAIN);
        }
        return new C04720cK(str2, str, OacrConstants.AUTO_SPEECH_DOMAIN);
    }

    public C04720cK(String str, String str2, String str3) {
        this.A01 = str;
        this.A00 = str2;
        this.A02 = str3;
    }

    @Override // X.C0TV
    public final /* bridge */ /* synthetic */ Object A2S() {
        return this;
    }
}
