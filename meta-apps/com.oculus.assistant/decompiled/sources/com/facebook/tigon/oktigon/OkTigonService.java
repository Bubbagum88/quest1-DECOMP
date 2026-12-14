package com.facebook.tigon.oktigon;

import X.AnonymousClass000;
import X.C02940Rv;
import X.C0Q5;
import X.C0S9;
import X.C10Q;
import X.C11650vb;
import X.C11680vf;
import X.C133213r;
import X.C14H;
import X.C14N;
import android.net.Uri;
import com.facebook.tigon.iface.TigonRequest;
import com.facebook.tigon.javaservice.AbstractRequestToken;
import com.facebook.tigon.javaservice.JavaBackedTigonService;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes2.dex */
public final class OkTigonService implements JavaBackedTigonService {
    public static final C11680vf Companion = new Object() { // from class: X.0vf
    };
    public String A00;
    public final String A01;
    public final C14H A02;

    public OkTigonService(C14H c14h, String str, String str2) {
        C02940Rv.A07(str2, 3);
        this.A02 = c14h;
        this.A01 = str;
        this.A00 = str2;
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0vf] */
    static {
        C0Q5.A02("oktigon");
    }

    public void setUserAgent(String str) {
        this.A00 = str;
    }

    @Override // com.facebook.tigon.javaservice.JavaBackedTigonService
    public void submitHttpRequest(AbstractRequestToken abstractRequestToken, TigonRequest tigonRequest, byte[] bArr) {
        OkTigonRequestToken okTigonRequestToken = (OkTigonRequestToken) abstractRequestToken;
        C133213r c133213r = new C133213r();
        String url = tigonRequest.url();
        String str = this.A01;
        if (str != null) {
            url = Uri.parse(url).buildUpon().appendQueryParameter("access_token", str).build().toString();
        }
        c133213r.A01(url);
        boolean z = false;
        Iterator A0V = AnonymousClass000.A0V(tigonRequest.headers());
        String str2 = null;
        while (A0V.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(A0V);
            String A0k = C0S9.A0k(A0W);
            String str3 = (String) A0W.getValue();
            if ("Content-Type".equalsIgnoreCase(A0k)) {
                str2 = str3;
            } else {
                c133213r.A02(A0k, str3);
            }
            if ("User-Agent".equalsIgnoreCase(A0k)) {
                z = true;
            }
        }
        c133213r.A03(tigonRequest.method(), bArr != null ? new C10Q(bArr, str2) : null);
        if (!z) {
            String str4 = this.A00;
            C11650vb c11650vb = c133213r.A02;
            C11650vb.A01("User-Agent", str4);
            c11650vb.A03("User-Agent", str4);
        }
        C14N c14n = new C14N(this.A02, c133213r.A00(), false);
        okTigonRequestToken.mActiveCall = c14n;
        c14n.A02(okTigonRequestToken);
    }
}
