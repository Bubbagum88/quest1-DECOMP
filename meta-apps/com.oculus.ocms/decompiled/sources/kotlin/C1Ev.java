package kotlin;

import android.text.TextUtils;
import com.facebook.graphql.minimal.service.network.OkHttpNetworkTransport;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import com.squareup.okhttp.HttpUrl;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1Ev, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Ev implements C0Lt<OkHttpNetworkTransport.RequestImpl, OkHttpNetworkTransport.RequestBuilderImpl, OkHttpNetworkTransport.RequestBodyBuilderImpl, OkHttpNetworkTransport.HeadersBuilderImpl, C1F7> {
    public C1fh A00;
    public final C1FB A01;

    public static void A00(String str, String str2, C1F8 c1f8) {
        c1f8.A00.add(C06611fV.A03(str, HttpUrl.FORM_ENCODE_SET, 0, str.length(), false, false, true, true));
        c1f8.A01.add(C06611fV.A03(str2, HttpUrl.FORM_ENCODE_SET, 0, str2.length(), false, false, true, true));
    }

    @Override // kotlin.C18Y
    /* renamed from: A01, reason: merged with bridge method [inline-methods] */
    public final C1F7 A4L(ImmutableMap<String, String> immutableMap, ImmutableMap<String, String> immutableMap2) {
        new C06641fZ();
        C1FB c1fb = this.A01;
        String strA2q = c1fb.A2q();
        C06641fZ c06641fZ = new C06641fZ();
        c06641fZ.A01(strA2q);
        C1FM c1fm = new C1FM();
        if (!TextUtils.isEmpty(c1fb.A3d())) {
            String strA06 = AnonymousClass008.A06("OAuth ", c1fb.A3d());
            C1FM.A01("Authorization", strA06);
            c1fm.A02("Authorization");
            c1fm.A03("Authorization", strA06);
        }
        if (!TextUtils.isEmpty(c1fb.getUserAgent())) {
            String userAgent = c1fb.getUserAgent();
            C1FM.A01("User-Agent", userAgent);
            c1fm.A02("User-Agent");
            c1fm.A03("User-Agent", userAgent);
        }
        AbstractC04120in<Map.Entry<String, String>> it = immutableMap2.entrySet().iterator();
        while (it.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(it);
            String strA0v = C04780kz.A0v(entryA0h);
            String strA0r = C04790l0.A0r(entryA0h);
            C1FM.A01(strA0v, strA0r);
            c1fm.A02(strA0v);
            c1fm.A03(strA0v, strA0r);
        }
        if ((new C1FN(c1fm).A00.length >> 1) > 0) {
            c06641fZ.A02 = C1FM.A00(new C1FN(c1fm));
        }
        C1F8 c1f8 = new C1F8();
        if (!TextUtils.isEmpty(c1fb.A2c()) && TextUtils.isEmpty(c1fb.A3d())) {
            A00("access_token", c1fb.A2c(), c1f8);
        }
        AbstractC04120in<Map.Entry<String, String>> it2 = immutableMap.entrySet().iterator();
        while (it2.hasNext()) {
            Map.Entry entryA0h2 = AnonymousClass000.A0h(it2);
            A00(C04780kz.A0v(entryA0h2), C04790l0.A0r(entryA0h2), c1f8);
        }
        c06641fZ.A04("POST", new C05301Uu(c1f8.A00, c1f8.A01));
        return new C1F7(this, c06641fZ.A00());
    }

    public C1Ev(C1FB c1fb, C1fh c1fh) {
        this.A00 = c1fh;
        this.A01 = c1fb;
    }
}
