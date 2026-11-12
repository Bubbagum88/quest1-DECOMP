package X;

import android.text.TextUtils;
import com.facebook.tigon.iface.TigonRequest;
import com.google.common.collect.ImmutableMap;
import java.util.ArrayList;
import java.util.Map;

/* renamed from: X.19K, reason: invalid class name */
/* loaded from: classes.dex */
public final class C19K implements InterfaceC238119f {
    public C1M2 A00;
    public final C19i A01;

    public C19K(C19i c19i, C1M2 c1m2) {
        this.A00 = c1m2;
        this.A01 = c19i;
    }

    @Override // X.InterfaceC238119f
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final <T> C19O ACs(InterfaceC236318h<T> interfaceC236318h, ImmutableMap<String, String> immutableMap, ImmutableMap<String, String> immutableMap2) {
        new C1K0();
        String str = TextUtils.isEmpty("") ? this.A01.A01 : "";
        C1K0 c1k0 = new C1K0();
        c1k0.A02(str);
        C19i c19i = this.A01;
        C1K4 c1k4 = new C1K4();
        String str2 = c19i.A02;
        if (!TextUtils.isEmpty(str2)) {
            c1k4.A05("Authorization", AbstractC10410d4.A0G("OAuth ", str2));
        }
        if (!TextUtils.isEmpty(null)) {
            c1k4.A05("User-Agent", null);
        }
        C0RV<Map.Entry<String, String>> c0rvA0K = immutableMap2.entrySet().A0K();
        while (c0rvA0K.hasNext()) {
            Map.Entry<String, String> next = c0rvA0K.next();
            c1k4.A05(next.getKey(), next.getValue());
        }
        for (Map.Entry entry : AbstractC13750jS.A04(((C19a) interfaceC236318h).A04).entrySet()) {
            c1k4.A05((String) entry.getKey(), (String) entry.getValue());
        }
        if (new C1K1(c1k4).A00.length / 2 > 0) {
            c1k0.A02 = new C1K1(c1k4).A05();
        }
        ArrayList arrayList = new ArrayList();
        ArrayList arrayList2 = new ArrayList();
        String str3 = c19i.A00;
        if (!TextUtils.isEmpty(str3) && TextUtils.isEmpty(str2)) {
            C19L.A00("access_token", str3, arrayList, arrayList2);
        }
        C0RV<Map.Entry<String, String>> c0rvA0K2 = immutableMap.entrySet().A0K();
        while (c0rvA0K2.hasNext()) {
            Map.Entry<String, String> next2 = c0rvA0K2.next();
            C19L.A00(next2.getKey(), next2.getValue(), arrayList, arrayList2);
        }
        c1k0.A03(TigonRequest.POST, new C1KF(arrayList, arrayList2));
        return new C19O(this, c1k0.A01());
    }
}
