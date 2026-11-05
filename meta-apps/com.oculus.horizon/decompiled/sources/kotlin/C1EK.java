package kotlin;

import android.text.TextUtils;
import com.facebook.acra.util.HttpRequest;
import com.facebook.graphql.minimal.service.network.OkHttpNetworkTransport;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.tigon.iface.TigonRequest;
import com.google.common.collect.ImmutableMap;
import com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker;
import com.squareup.okhttp.HttpUrl;
import java.io.IOException;
import java.util.List;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1EK, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1EK implements InterfaceC02670Rv<OkHttpNetworkTransport.RequestImpl, OkHttpNetworkTransport.RequestBuilderImpl, OkHttpNetworkTransport.RequestBodyBuilderImpl, OkHttpNetworkTransport.HeadersBuilderImpl, C1EX> {
    public C0BX A00;
    public final OculusSchemaOkHttpNetworker.AnonymousClass1 A01;

    public static void A00(String str, String str2, C04510et c04510et) {
        c04510et.A00.add(C0f3.A03(str, HttpUrl.FORM_ENCODE_SET, 0, str.length(), false, false, true, true));
        c04510et.A01.add(C0f3.A03(str2, HttpUrl.FORM_ENCODE_SET, 0, str2.length(), false, false, true, true));
    }

    @Override // kotlin.InterfaceC08651Ek
    /* renamed from: A01, reason: merged with bridge method [inline-methods] */
    public final C1EX A4w(ImmutableMap<String, String> immutableMap, ImmutableMap<String, String> immutableMap2) {
        new C0fI();
        OculusSchemaOkHttpNetworker.AnonymousClass1 anonymousClass1 = this.A01;
        String str = anonymousClass1.val$url;
        C0fI c0fI = new C0fI();
        c0fI.A01(str);
        C04540ew c04540ew = new C04540ew();
        if (!TextUtils.isEmpty(anonymousClass1.val$userToken)) {
            String strA02 = C003303x.A02("OAuth ", anonymousClass1.val$userToken);
            C04540ew.A00("Authorization", strA02);
            c04540ew.A01("Authorization");
            c04540ew.A02("Authorization", strA02);
        }
        if (!TextUtils.isEmpty(anonymousClass1.val$userAgent)) {
            String str2 = anonymousClass1.val$userAgent;
            C04540ew.A00("User-Agent", str2);
            c04540ew.A01("User-Agent");
            c04540ew.A02("User-Agent", str2);
        }
        AbstractC03390bp<Map.Entry<String, String>> it = immutableMap2.entrySet().iterator();
        while (it.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(it);
            String strA0a = AnonymousClass000.A0a(entryA0p);
            String strA022 = AnonymousClass001.A02(entryA0p);
            C04540ew.A00(strA0a, strA022);
            c04540ew.A01(strA0a);
            c04540ew.A02(strA0a, strA022);
        }
        if ((new C04560ey(c04540ew).A00.length >> 1) > 0) {
            c0fI.A02 = new C04560ey(c04540ew).A01();
        }
        C04510et c04510et = new C04510et();
        if (!TextUtils.isEmpty(anonymousClass1.val$appToken) && TextUtils.isEmpty(anonymousClass1.val$userToken)) {
            A00("access_token", anonymousClass1.val$appToken, c04510et);
        }
        AbstractC03390bp<Map.Entry<String, String>> it2 = immutableMap.entrySet().iterator();
        while (it2.hasNext()) {
            Map.Entry entryA0p2 = AnonymousClass000.A0p(it2);
            A00(AnonymousClass000.A0a(entryA0p2), AnonymousClass001.A02(entryA0p2), c04510et);
        }
        final List<String> list = c04510et.A00;
        final List<String> list2 = c04510et.A01;
        c0fI.A04(TigonRequest.POST, new C0fK(list, list2) { // from class: X.0BZ
            public static final C0fC A02 = C0fC.A00(HttpRequest.POST_CONTENT_TYPE_FORM_URLENCODED);
            public final List<String> A00;
            public final List<String> A01;

            @Override // kotlin.C0fK
            public final long A01() {
                C06P c06p = new C06P();
                List<String> list3 = this.A00;
                int size = list3.size();
                for (int i = 0; i < size; i++) {
                    if (i > 0) {
                        c06p.A0C(38);
                    }
                    c06p.A0I(list3.get(i));
                    c06p.A0C(61);
                    c06p.A0I(this.A01.get(i));
                }
                long j = c06p.A00;
                c06p.A0B();
                return j;
            }

            {
                this.A00 = AnonymousClass000.A0o(list);
                this.A01 = AnonymousClass000.A0o(list2);
            }

            @Override // kotlin.C0fK
            public final void A03(C0AY c0ay) throws IOException {
                C06P c06pA1O = c0ay.A1O();
                List<String> list3 = this.A00;
                int size = list3.size();
                for (int i = 0; i < size; i++) {
                    if (i > 0) {
                        c06pA1O.A0C(38);
                    }
                    c06pA1O.A0I(list3.get(i));
                    c06pA1O.A0C(61);
                    c06pA1O.A0I(this.A01.get(i));
                }
            }

            @Override // kotlin.C0fK
            public final C0fC A02() {
                return A02;
            }
        });
        return new C1EX(this, c0fI.A00());
    }

    public C1EK(OculusSchemaOkHttpNetworker.AnonymousClass1 anonymousClass1, C0BX c0bx) {
        this.A00 = c0bx;
        this.A01 = anonymousClass1;
    }
}
