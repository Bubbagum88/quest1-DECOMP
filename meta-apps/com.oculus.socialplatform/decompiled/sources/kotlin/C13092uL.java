package kotlin;

import com.facebook.imagepipeline.producers.ProducerContextCallbacks;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2uL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C13092uL {
    public static final Set<String> A0D;

    @GuardedBy("this")
    public EnumC13222uc A00;

    @GuardedBy("this")
    public boolean A01;

    @GuardedBy("this")
    public boolean A02;

    @GuardedBy("this")
    public boolean A03;
    public final C12462so A04;
    public final InterfaceC12282sQ A05;
    public final EnumC13352uq A06;
    public final C12842th A07;
    public final Object A08;
    public final String A09;

    @Nullable
    public final String A0A;

    @GuardedBy("this")
    public final List<ProducerContextCallbacks> A0B;
    public final Map<String, Object> A0C;

    static {
        final HashSet hashSet = new HashSet(2);
        Collections.addAll(hashSet, "id", "uri_source");
        A0D = new HashSet<E>(hashSet) { // from class: X.0Ni
        };
    }

    public final void A03() {
        ArrayList A07;
        synchronized (this) {
            if (this.A01) {
                A07 = null;
            } else {
                this.A01 = true;
                A07 = AnonymousClass002.A07(this.A0B);
            }
        }
        if (A07 != null) {
            Iterator it = A07.iterator();
            while (it.hasNext()) {
                ((AbstractC13262ug) it.next()).A00();
            }
        }
    }

    public final void A04(AbstractC13262ug abstractC13262ug) {
        boolean z;
        synchronized (this) {
            this.A0B.add(abstractC13262ug);
            z = this.A01;
        }
        if (z) {
            abstractC13262ug.A00();
        }
    }

    public final synchronized boolean A08() {
        return this.A02;
    }

    public final synchronized boolean A09() {
        return this.A03;
    }

    public static void A00(@Nullable List<ProducerContextCallbacks> list) {
        C12962tu c12962tu;
        if (list != null) {
            for (AbstractC13262ug abstractC13262ug : list) {
                if (abstractC13262ug instanceof C13252uf) {
                    C2tO c2tO = ((C13252uf) abstractC13262ug).A02;
                    if (c2tO.A01.A08()) {
                        c12962tu = c2tO.A02;
                        c12962tu.A03();
                    }
                } else if (abstractC13262ug instanceof C2uZ) {
                    A00(C13122uO.A01(((C2uZ) abstractC13262ug).A01));
                } else if (abstractC13262ug instanceof C2uX) {
                    AbstractC12732tK abstractC12732tK = ((C2uX) abstractC13262ug).A00;
                    if (abstractC12732tK.A03.A08()) {
                        c12962tu = abstractC12732tK.A04;
                        c12962tu.A03();
                    }
                }
            }
        }
    }

    public static void A01(@Nullable List<ProducerContextCallbacks> list) {
        if (list != null) {
            for (AbstractC13262ug abstractC13262ug : list) {
                if (abstractC13262ug instanceof C2uZ) {
                    A01(C13122uO.A02(((C2uZ) abstractC13262ug).A01));
                }
            }
        }
    }

    public static void A02(@Nullable List<ProducerContextCallbacks> list) {
        if (list != null) {
            for (AbstractC13262ug abstractC13262ug : list) {
                if (abstractC13262ug instanceof C2uZ) {
                    A02(C13122uO.A03(((C2uZ) abstractC13262ug).A01));
                }
            }
        }
    }

    public final void A05(String str, @Nullable Object obj) {
        if (A0D.contains(str)) {
            return;
        }
        this.A0C.put(str, obj);
    }

    public final void A06(@Nullable String str, @Nullable String str2) {
        Map<String, Object> map = this.A0C;
        map.put("origin", str);
        map.put("origin_sub", str2);
    }

    public C13092uL(EnumC13222uc enumC13222uc, C12462so c12462so, @Nullable InterfaceC12282sQ interfaceC12282sQ, EnumC13352uq enumC13352uq, C12842th c12842th, Object obj, String str, String str2, boolean z, boolean z2) {
        this.A07 = c12842th;
        this.A09 = str;
        HashMap A0p = AnonymousClass001.A0p();
        this.A0C = A0p;
        A0p.put("id", str);
        A0p.put("uri_source", c12842th == null ? "null-request" : c12842th.A03);
        this.A0A = str2;
        this.A05 = interfaceC12282sQ;
        this.A08 = obj;
        this.A06 = enumC13352uq;
        this.A03 = z;
        this.A00 = enumC13222uc;
        this.A02 = z2;
        this.A01 = false;
        this.A0B = AnonymousClass001.A0m();
        this.A04 = c12462so;
    }

    public final void A07(@Nullable Map<String, ?> map) {
        Iterator A0t = AnonymousClass001.A0t(map);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            A05(AnonymousClass001.A0f(A0w), A0w.getValue());
        }
    }
}
