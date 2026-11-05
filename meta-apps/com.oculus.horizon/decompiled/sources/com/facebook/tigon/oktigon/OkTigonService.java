package com.facebook.tigon.oktigon;

import android.app.Application;
import com.facebook.http.annotations.UserAgentString;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.inject.ScopedOn;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.tigon.iface.TigonRequest;
import com.facebook.tigon.javaservice.AbstractRequestToken;
import com.facebook.tigon.javaservice.JavaBackedTigonService;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import java.io.IOException;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C05650kE;
import kotlin.C0BV;
import kotlin.C0BX;
import kotlin.C0fI;
import kotlin.C0fK;

@Dependencies({"_UL__ULSEP_okhttp3_OkHttpClient_ULSEP_com_facebook_tigon_oktigon_OkTigonClient_ULSEP_BINDING_ID", "_UL__ULSEP_java_lang_String_ULSEP_com_facebook_http_annotations_UserAgentString_ULSEP_BINDING_ID"})
@Nullsafe(Nullsafe.Mode.LOCAL)
@ScopedOn(allowAtInject = true, value = Application.class)
/* loaded from: classes2.dex */
public class OkTigonService implements JavaBackedTigonService {
    public String A00;
    public final C0BX A01;

    static {
        C05650kE.A02("oktigon");
    }

    @Override // com.facebook.tigon.javaservice.JavaBackedTigonService
    @DoNotStrip
    public void submitHttpRequest(AbstractRequestToken abstractRequestToken, TigonRequest tigonRequest, final byte[] bArr) throws IOException {
        OkTigonRequestToken okTigonRequestToken = (OkTigonRequestToken) abstractRequestToken;
        C0fI c0fI = new C0fI();
        c0fI.A01(tigonRequest.url());
        Iterator itA0n = AnonymousClass000.A0n(tigonRequest.headers());
        final String str = null;
        boolean z = false;
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            String strA0a = AnonymousClass000.A0a(entryA0p);
            String strA02 = AnonymousClass001.A02(entryA0p);
            if ("Content-Type".equalsIgnoreCase(strA0a)) {
                str = strA02;
            } else {
                c0fI.A03(strA0a, strA02);
            }
            if ("User-Agent".equalsIgnoreCase(strA0a)) {
                z = true;
            }
        }
        c0fI.A04(tigonRequest.method(), bArr != null ? new C0fK(bArr, str) { // from class: X.1EU
            public static final C0fC A02 = C0fC.A00("application/octet-stream");
            public final C0fC A00;
            public final byte[] A01;

            @Override // kotlin.C0fK
            public final long A01() {
                return this.A01.length;
            }

            @Override // kotlin.C0fK
            public final void A03(C0AY c0ay) throws IOException {
                c0ay.A96(this.A01);
            }

            {
                this.A01 = bArr;
                this.A00 = str != null ? C0fC.A00(str) : A02;
            }

            @Override // kotlin.C0fK
            public final C0fC A02() {
                return this.A00;
            }
        } : null);
        if (!z) {
            c0fI.A02("User-Agent", this.A00);
        }
        C0BV c0bv = new C0BV(this.A01, c0fI.A00(), false);
        okTigonRequestToken.mActiveCall = c0bv;
        c0bv.A04(okTigonRequestToken);
    }

    @Inject
    public OkTigonService(@OkTigonClient C0BX c0bx, @UserAgentString String str) {
        this.A01 = c0bx;
        this.A00 = str;
    }

    @DoNotStrip
    public void setUserAgent(String str) {
        this.A00 = str;
    }
}
