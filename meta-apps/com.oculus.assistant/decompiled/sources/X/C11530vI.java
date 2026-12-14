package X;

import android.text.TextUtils;
import com.facebook.tigon.iface.TigonRequest;
import com.google.common.collect.ImmutableMap;
import java.util.Map;

/* renamed from: X.0vI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11530vI implements InterfaceC08940nu {
    public C14H A00;
    public final C09040oW A01;

    public static void A00(String str, String str2, C11620vT c11620vT) {
        c11620vT.A00.add(C132713m.A03(str, " \"':;<=>@[]^`{}|/\\?#&!$(),~", 0, str.length(), false, false, true, true));
        c11620vT.A01.add(C132713m.A03(str2, " \"':;<=>@[]^`{}|/\\?#&!$(),~", 0, str2.length(), false, false, true, true));
    }

    @Override // X.InterfaceC08940nu
    /* renamed from: A01, reason: merged with bridge method [inline-methods] */
    public final C0np A40(ImmutableMap immutableMap, ImmutableMap immutableMap2) {
        new C133213r();
        C09040oW c09040oW = this.A01;
        C133213r c133213r = new C133213r();
        c133213r.A01("https://graph.oculus.com/graphql");
        C11650vb c11650vb = new C11650vb();
        if (!TextUtils.isEmpty(null)) {
            String A02 = AnonymousClass002.A02("OAuth ", null);
            C11650vb.A01("Authorization", A02);
            c11650vb.A02("Authorization");
            c11650vb.A03("Authorization", A02);
        }
        String str = c09040oW.A01;
        if (!TextUtils.isEmpty(str)) {
            C11650vb.A01("User-Agent", str);
            c11650vb.A02("User-Agent");
            c11650vb.A03("User-Agent", str);
        }
        C01U it = immutableMap2.entrySet().iterator();
        while (it.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(it);
            String A0k = C0S9.A0k(A0W);
            String str2 = (String) A0W.getValue();
            C11650vb.A01(A0k, str2);
            c11650vb.A02(A0k);
            c11650vb.A03(A0k, str2);
        }
        if ((new C11660vc(c11650vb).A00.length >> 1) > 0) {
            c133213r.A02 = C11650vb.A00(new C11660vc(c11650vb));
        }
        C11620vT c11620vT = new C11620vT();
        String str3 = c09040oW.A00;
        if (!TextUtils.isEmpty(str3) && TextUtils.isEmpty(null)) {
            A00("access_token", str3, c11620vT);
        }
        C01U it2 = immutableMap.entrySet().iterator();
        while (it2.hasNext()) {
            Map.Entry A0W2 = AnonymousClass000.A0W(it2);
            A00(C0S9.A0k(A0W2), (String) A0W2.getValue(), c11620vT);
        }
        c133213r.A03(TigonRequest.POST, new C132213h(c11620vT.A00, c11620vT.A01));
        return new C0np(this, c133213r.A00());
    }

    public C11530vI(C09040oW c09040oW, C14H c14h) {
        this.A00 = c14h;
        this.A01 = c09040oW;
    }
}
