package X;

import com.facebook.common.dextricks.StringTreeSet;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.27v, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C437827v implements InterfaceC40391vP {
    public static final Object A0C;
    public static final Set<String> A0D;
    public C07E A00;
    public boolean A01;
    public boolean A02;
    public boolean A03;
    public final C27n A04;
    public final C1vE A05;
    public final EnumC40811w7 A06;
    public final C437627t A07;
    public final Object A08;
    public final String A09;
    public final List A0A;
    public final Map<String, Object> A0B;

    static {
        HashSet hashSet = new HashSet(2);
        Collections.addAll(hashSet, "id", "uri_source");
        A0D = new C10110cU(hashSet);
        A0C = new Object();
    }

    public C437827v(C07E c07e, C27n c27n, C1vE c1vE, EnumC40811w7 enumC40811w7, C437627t c437627t, Object obj, String str, boolean z, boolean z2) {
        this.A07 = c437627t;
        this.A09 = str;
        HashMap map = new HashMap();
        this.A0B = map;
        map.put("id", str);
        map.put("uri_source", c437627t == null ? "null-request" : c437627t.A04);
        this.A05 = c1vE;
        this.A08 = obj == null ? A0C : obj;
        this.A06 = enumC40811w7;
        this.A03 = z;
        this.A00 = c07e;
        this.A02 = z2;
        this.A01 = false;
        this.A0A = new ArrayList();
        this.A04 = c27n;
    }

    public static void A00(List list) {
        C40311vH c40311vH;
        if (list != null) {
            Iterator it = list.iterator();
            while (it.hasNext()) {
                AbstractC44812Ca abstractC44812Ca = (AbstractC44812Ca) it.next();
                if (abstractC44812Ca instanceof C52172fO) {
                    C52172fO c52172fO = (C52172fO) abstractC44812Ca;
                    switch (c52172fO.$t) {
                        case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                            A00(C437927w.A01((C437927w) c52172fO.A00));
                            continue;
                        case 7:
                            C40251vA c40251vA = (C40251vA) c52172fO.A00;
                            if (!c40251vA.A02.ABf()) {
                                break;
                            } else {
                                c40311vH = c40251vA.A01;
                                break;
                            }
                    }
                    C40311vH.A02(c40311vH);
                } else if (abstractC44812Ca instanceof C2fN) {
                    C2fN c2fN = (C2fN) abstractC44812Ca;
                    if (c2fN.$t == 0) {
                        AbstractC40431vT abstractC40431vT = (AbstractC40431vT) c2fN.A00;
                        InterfaceC40391vP interfaceC40391vP = abstractC40431vT.A04;
                        if (interfaceC40391vP.ABf()) {
                            interfaceC40391vP.A7W();
                            c40311vH = abstractC40431vT.A03;
                            C40311vH.A02(c40311vH);
                        }
                    }
                }
            }
        }
    }

    public static void A01(List list) {
        if (list != null) {
            Iterator it = list.iterator();
            while (it.hasNext()) {
                AbstractC44812Ca abstractC44812Ca = (AbstractC44812Ca) it.next();
                if (abstractC44812Ca instanceof C52172fO) {
                    C52172fO c52172fO = (C52172fO) abstractC44812Ca;
                    if (6 - c52172fO.$t == 0) {
                        A01(C437927w.A02((C437927w) c52172fO.A00));
                    }
                }
            }
        }
    }

    public static void A02(List list) {
        if (list != null) {
            Iterator it = list.iterator();
            while (it.hasNext()) {
                AbstractC44812Ca abstractC44812Ca = (AbstractC44812Ca) it.next();
                if (abstractC44812Ca instanceof C52172fO) {
                    C52172fO c52172fO = (C52172fO) abstractC44812Ca;
                    if (6 - c52172fO.$t == 0) {
                        A02(C437927w.A03((C437927w) c52172fO.A00));
                    }
                }
            }
        }
    }

    public final void A03() {
        synchronized (this) {
            if (this.A01) {
                return;
            }
            this.A01 = true;
            Iterator it = new ArrayList(this.A0A).iterator();
            while (it.hasNext()) {
                ((AbstractC44812Ca) it.next()).A00();
            }
        }
    }

    @Override // X.InterfaceC40391vP
    public final void A1b(AbstractC44812Ca abstractC44812Ca) {
        boolean z;
        synchronized (this) {
            this.A0A.add(abstractC44812Ca);
            z = this.A01;
        }
        if (z) {
            abstractC44812Ca.A00();
        }
    }

    @Override // X.InterfaceC40491vZ
    public final <T> T A77(String str) {
        return (T) this.A0B.get(str);
    }

    @Override // X.InterfaceC40491vZ
    public final Map<String, Object> A79() {
        return this.A0B;
    }

    @Override // X.InterfaceC40391vP
    public final C27n A7W() {
        C27n c27n = this.A04;
        if (c27n != null) {
            return c27n;
        }
        throw new UnsupportedOperationException("No ImagePipelineConfig for this producer sequence");
    }

    @Override // X.InterfaceC40391vP
    public final synchronized boolean ABf() {
        return this.A02;
    }

    @Override // X.InterfaceC40391vP
    public final synchronized boolean ABs() {
        return this.A03;
    }

    @Override // X.InterfaceC40491vZ
    public final <E> void AJA(String str, E e) {
        if (A0D.contains(str)) {
            return;
        }
        this.A0B.put(str, e);
    }

    @Override // X.InterfaceC40491vZ
    public final void AJB(Map<String, ?> map) {
        if (map != null) {
            for (Map.Entry<String, ?> entry : map.entrySet()) {
                AJA(entry.getKey(), entry.getValue());
            }
        }
    }

    @Override // X.InterfaceC40391vP
    public final void AJI(String str, String str2) {
        Map<String, Object> map = this.A0B;
        map.put("origin", str);
        map.put("origin_sub", str2);
    }
}
