package X;

import com.facebook.imagepipeline.producers.IDxCCallbacksShape0S0300000_1;
import com.facebook.imagepipeline.producers.IDxCCallbacksShape1S0200000_1;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.13L, reason: invalid class name */
/* loaded from: classes2.dex */
public class C13L {
    public static final Set A0D;
    public C13A A00;
    public boolean A01;
    public boolean A02;
    public boolean A03;
    public final C11e A04;
    public final C13J A05;
    public final C13B A06;
    public final C143512l A07;
    public final Object A08;
    public final String A09;
    public final String A0A;
    public final List A0B;
    public final Map A0C;

    static {
        final HashSet hashSet = new HashSet(2);
        Collections.addAll(hashSet, "id", "uri_source");
        A0D = new HashSet<E>(hashSet) { // from class: X.0G1
        };
    }

    public final void A04() {
        ArrayList arrayList;
        synchronized (this) {
            if (this.A01) {
                arrayList = null;
            } else {
                this.A01 = true;
                arrayList = new ArrayList(this.A0B);
            }
        }
        if (arrayList != null) {
            Iterator it = arrayList.iterator();
            while (it.hasNext()) {
                ((AbstractC145413f) it.next()).A00();
            }
        }
    }

    public final void A05(AbstractC145413f abstractC145413f) {
        boolean z;
        synchronized (this) {
            this.A0B.add(abstractC145413f);
            z = this.A01;
        }
        if (z) {
            abstractC145413f.A00();
        }
    }

    public final synchronized boolean A09() {
        return this.A02;
    }

    public final synchronized boolean A0A() {
        return this.A03;
    }

    public static void A00(C13L c13l, Object obj, Object obj2, int i) {
        c13l.A05(new IDxCCallbacksShape1S0200000_1(obj, i, obj2));
    }

    public static void A01(List list) {
        AnonymousClass129 anonymousClass129;
        if (list != null) {
            Iterator it = list.iterator();
            while (it.hasNext()) {
                AbstractC145413f abstractC145413f = (AbstractC145413f) it.next();
                if (abstractC145413f instanceof IDxCCallbacksShape1S0200000_1) {
                    IDxCCallbacksShape1S0200000_1 iDxCCallbacksShape1S0200000_1 = (IDxCCallbacksShape1S0200000_1) abstractC145413f;
                    if (6 - iDxCCallbacksShape1S0200000_1.A02 == 0) {
                        A01(C13M.A01((C13M) iDxCCallbacksShape1S0200000_1.A00));
                    }
                } else if (abstractC145413f instanceof IDxCCallbacksShape0S0300000_1) {
                    IDxCCallbacksShape0S0300000_1 iDxCCallbacksShape0S0300000_1 = (IDxCCallbacksShape0S0300000_1) abstractC145413f;
                    if (1 - iDxCCallbacksShape0S0300000_1.A03 == 0) {
                        AnonymousClass121 anonymousClass121 = (AnonymousClass121) iDxCCallbacksShape0S0300000_1.A00;
                        if (anonymousClass121.A01.A09()) {
                            anonymousClass129 = anonymousClass121.A02;
                            anonymousClass129.A03();
                        }
                    }
                } else if (abstractC145413f instanceof AnonymousClass128) {
                    AbstractC142311z abstractC142311z = ((AnonymousClass128) abstractC145413f).A00;
                    if (abstractC142311z.A03.A09()) {
                        anonymousClass129 = abstractC142311z.A04;
                        anonymousClass129.A03();
                    }
                }
            }
        }
    }

    public static void A02(List list) {
        if (list != null) {
            Iterator it = list.iterator();
            while (it.hasNext()) {
                AbstractC145413f abstractC145413f = (AbstractC145413f) it.next();
                if (abstractC145413f instanceof IDxCCallbacksShape1S0200000_1) {
                    IDxCCallbacksShape1S0200000_1 iDxCCallbacksShape1S0200000_1 = (IDxCCallbacksShape1S0200000_1) abstractC145413f;
                    if (6 - iDxCCallbacksShape1S0200000_1.A02 == 0) {
                        A02(C13M.A02((C13M) iDxCCallbacksShape1S0200000_1.A00));
                    }
                }
            }
        }
    }

    public static void A03(List list) {
        if (list != null) {
            Iterator it = list.iterator();
            while (it.hasNext()) {
                AbstractC145413f abstractC145413f = (AbstractC145413f) it.next();
                if (abstractC145413f instanceof IDxCCallbacksShape1S0200000_1) {
                    IDxCCallbacksShape1S0200000_1 iDxCCallbacksShape1S0200000_1 = (IDxCCallbacksShape1S0200000_1) abstractC145413f;
                    if (6 - iDxCCallbacksShape1S0200000_1.A02 == 0) {
                        A03(C13M.A03((C13M) iDxCCallbacksShape1S0200000_1.A00));
                    }
                }
            }
        }
    }

    public final void A06(String str, Object obj) {
        if (A0D.contains(str)) {
            return;
        }
        this.A0C.put(str, obj);
    }

    public final void A07(String str, String str2) {
        Map map = this.A0C;
        map.put("origin", str);
        map.put("origin_sub", str2);
    }

    public C13L(C13A c13a, C11e c11e, C13J c13j, C13B c13b, C143512l c143512l, Object obj, String str, String str2, boolean z, boolean z2) {
        this.A07 = c143512l;
        this.A09 = str;
        HashMap A0j = AnonymousClass000.A0j();
        this.A0C = A0j;
        A0j.put("id", str);
        A0j.put("uri_source", c143512l == null ? "null-request" : c143512l.A03);
        this.A0A = str2;
        this.A05 = c13j;
        this.A08 = obj;
        this.A06 = c13b;
        this.A03 = z;
        this.A00 = c13a;
        this.A02 = z2;
        this.A01 = false;
        this.A0B = AnonymousClass000.A0i();
        this.A04 = c11e;
    }

    public final void A08(Map map) {
        Iterator A0o = AnonymousClass000.A0o(map);
        while (A0o.hasNext()) {
            Map.Entry A0p = AnonymousClass000.A0p(A0o);
            A06(AnonymousClass000.A0U(A0p), A0p.getValue());
        }
    }
}
