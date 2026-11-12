package com.facebook.tigon.oktigon;

import android.app.Application;
import com.facebook.acra.util.HttpRequestMultipart;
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
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C05291Ut;
import kotlin.C06621fW;
import kotlin.C06641fZ;
import kotlin.C0AB;
import kotlin.C1fh;

@Dependencies({"_UL__ULSEP_okhttp3_OkHttpClient_ULSEP_com_facebook_tigon_oktigon_OkTigonClient_ULSEP_BINDING_ID", "_UL__ULSEP_java_lang_String_ULSEP_com_facebook_http_annotations_UserAgentString_ULSEP_BINDING_ID"})
@Nullsafe(Nullsafe.Mode.LOCAL)
@ScopedOn(allowAtInject = true, value = Application.class)
/* loaded from: classes2.dex */
public class OkTigonService implements JavaBackedTigonService {
    public String A00;
    public final C1fh A01;

    static {
        C0AB.A01("oktigon");
    }

    @Override // com.facebook.tigon.javaservice.JavaBackedTigonService
    @DoNotStrip
    public void submitHttpRequest(AbstractRequestToken abstractRequestToken, TigonRequest tigonRequest, byte[] bArr) throws IOException {
        OkTigonRequestToken okTigonRequestToken = (OkTigonRequestToken) abstractRequestToken;
        C06641fZ c06641fZ = new C06641fZ();
        c06641fZ.A01(tigonRequest.url());
        Iterator itA0g = AnonymousClass000.A0g(tigonRequest.headers());
        String str = null;
        boolean z = false;
        while (itA0g.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
            String strA0v = C04780kz.A0v(entryA0h);
            String strA0r = C04790l0.A0r(entryA0h);
            if (HttpRequestMultipart.CONTENT_TYPE.equalsIgnoreCase(strA0v)) {
                str = strA0r;
            } else {
                c06641fZ.A03(strA0v, strA0r);
            }
            if ("User-Agent".equalsIgnoreCase(strA0v)) {
                z = true;
            }
        }
        c06641fZ.A04(tigonRequest.method(), bArr != null ? new C05291Ut(bArr, str) : null);
        if (!z) {
            c06641fZ.A02("User-Agent", this.A00);
        }
        C06621fW c06621fW = new C06621fW(this.A01, c06641fZ.A00(), false);
        okTigonRequestToken.mActiveCall = c06621fW;
        c06621fW.A02(okTigonRequestToken);
    }

    @Inject
    public OkTigonService(@OkTigonClient C1fh c1fh, @UserAgentString String str) {
        this.A01 = c1fh;
        this.A00 = str;
    }

    @DoNotStrip
    public void setUserAgent(String str) {
        this.A00 = str;
    }
}
