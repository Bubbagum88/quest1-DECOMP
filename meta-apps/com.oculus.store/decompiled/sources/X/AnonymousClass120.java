package X;

import android.app.IntentService;
import android.content.Context;
import android.content.Intent;
import android.util.JsonReader;
import java.io.File;
import java.io.IOException;
import java.util.Collections;
import java.util.List;

/* renamed from: X.120, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass120 extends IntentService {
    public C222211r A00;

    public AnonymousClass120() {
        super("OkHttpUpdateService");
    }

    @Override // android.app.IntentService, android.app.Service
    public final void onCreate() {
        super.onCreate();
        C221611k c221611k = new C221611k(this);
        C11D c11d = new C11D(this);
        final String str = c11d.A04;
        final int i = c11d.A00;
        AnonymousClass132 anonymousClass132 = new AnonymousClass132(str, i) { // from class: X.124
            public final int A00;
            public final String A01;

            {
                this.A01 = str;
                this.A00 = i;
            }

            @Override // X.C13C
            public final void A46(File file, String str2) throws Throwable {
                boolean zA0c = C12060fs.A0c(str2, file);
                C1MK c1mkA01 = C1M4.A00(C1K8.A01(), C1K0.A00(str2), zA0c).A01();
                if (!c1mkA01.A02()) {
                    int i2 = c1mkA01.A00;
                    String str3 = c1mkA01.A03;
                    C12060fs.A0L(str3);
                    throw AnonymousClass000.A0d(AbstractC10410d4.A0Q("Failed to download, (", ") ", str3, i2));
                }
                C26091Mg c26091Mg = new C26091Mg(C1N4.A00(file));
                C1K6 c1k6 = c1mkA01.A0B;
                if (c1k6 == null) {
                    throw AnonymousClass001.A0W();
                }
                InterfaceC26221Mt interfaceC26221MtA04 = c1k6.A04();
                C12060fs.A0L(interfaceC26221MtA04);
                c26091Mg.AOQ(interfaceC26221MtA04);
                c26091Mg.close();
            }

            @Override // X.AnonymousClass132
            public final C11w AKj(Context context) throws Throwable {
                C12060fs.A0P(context, 0);
                String strA00 = AbstractC20660xL.A00(context);
                String strA002 = C11w.A00();
                C12060fs.A0L(strA002);
                C25741Kv c25741Kv = new C25741Kv();
                c25741Kv.A06("https");
                c25741Kv.A05("graph.facebook.com");
                c25741Kv.A03("v3.1");
                c25741Kv.A03("react_native_update");
                c25741Kv.A02(strA002);
                c25741Kv.A07("version_name", this.A01);
                c25741Kv.A07("version_code", String.valueOf(this.A00));
                C25751Kw c25751KwA01 = c25741Kv.A01();
                C1K0 c1k0 = new C1K0();
                c1k0.A02.A03("Authorization", AbstractC10410d4.A0G("OAuth ", strA00));
                c1k0.A02.A03("Accept", "application/json");
                c1k0.A04(c25751KwA01);
                try {
                    C1MK c1mkA01 = C1M4.A00(C1K8.A01(), c1k0.A01(), false).A01();
                    C12060fs.A0L(c1mkA01);
                    C1K6 c1k6 = c1mkA01.A0B;
                    if (c1mkA01.A02()) {
                        if (c1k6 == null) {
                            throw AnonymousClass000.A0Y("Required value was null.");
                        }
                        try {
                            return AbstractC222411u.A00(new JsonReader(c1k6.A01()));
                        } catch (IOException e) {
                            C18D.A05("AutoUpdaterImpl", "Failed to parse Update Metadata JSON", e);
                            return null;
                        } finally {
                            c1k6.close();
                        }
                    }
                    Integer numValueOf = Integer.valueOf(c1mkA01.A00);
                    String str2 = c1mkA01.A03;
                    C12060fs.A0L(str2);
                    C18D.A0D("AutoUpdaterImpl", "Failed to connect, (%d) %s", numValueOf, str2);
                    try {
                        if (c1k6 == null) {
                            throw AnonymousClass000.A0Y("Required value was null.");
                        }
                        c1k6.A02();
                        return null;
                    } catch (IOException unused) {
                        return null;
                    }
                } catch (IOException e2) {
                    C18D.A06("AutoUpdaterImpl", "Failed to connect", e2);
                    return null;
                }
            }
        };
        List listSingletonList = Collections.singletonList(new C12350gi());
        C226613r c226613r = new C226613r();
        C222711y c222711yA00 = C12u.A00(this);
        C12A c12aA00 = C12t.A00();
        synchronized (C226313o.class) {
        }
        this.A00 = new C222211r(this, new C225613h(), c226613r, c222711yA00, c221611k, anonymousClass132, new C226513q(), c12aA00, listSingletonList);
    }

    @Override // android.app.IntentService
    public final void onHandleIntent(Intent intent) {
        if (intent == null || AbstractC20660xL.A01(this) == null) {
            return;
        }
        boolean booleanExtra = intent.getBooleanExtra("force_update", false);
        C222211r c222211r = this.A00;
        if (c222211r == null) {
            C12060fs.A0a("updater");
            throw C008403u.createAndThrow();
        }
        c222211r.A03(booleanExtra);
    }
}
