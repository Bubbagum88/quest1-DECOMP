package X;

import java.util.ArrayList;
import java.util.Map;

/* renamed from: X.29J, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C29J {
    public static final NullPointerException A01 = new NullPointerException("No image request was specified!");
    public static final InterfaceC39391ta A00 = new InterfaceC39391ta() { // from class: X.2AI
        @Override // X.InterfaceC39391ta
        public final /* bridge */ /* synthetic */ Object get() {
            NullPointerException nullPointerException = C29J.A01;
            C2AV c2av = new C2AV();
            c2av.A0C(nullPointerException, null);
            return c2av;
        }
    };

    public static final InterfaceC39391ta A00(final InterfaceC44842Cd interfaceC44842Cd, final C29H c29h, final C2DS c2ds, final C437527r c437527r, final Object obj, final String str, final Map map) {
        InterfaceC39391ta c2a1;
        final int i = 0;
        C12060fs.A0P(c2ds, 0);
        final int i2 = 1;
        C12060fs.A0P(str, 6);
        if (c2ds instanceof C2DP) {
            return new InterfaceC39391ta(interfaceC44842Cd, c29h, c2ds, c437527r, obj, str, map, i) { // from class: X.1cw
                public final int $t;
                public final Object A00;
                public final Object A01;
                public final Object A02;
                public final Object A03;
                public final Object A04;
                public final Object A05;
                public final String A06;

                {
                    this.$t = i;
                    this.A05 = c2ds;
                    this.A04 = interfaceC44842Cd;
                    this.A02 = c29h;
                    this.A03 = c437527r;
                    this.A00 = obj;
                    this.A06 = str;
                    this.A01 = map;
                }

                @Override // X.InterfaceC39391ta
                public final /* bridge */ /* synthetic */ Object get() {
                    C29H c29h2;
                    C437627t c437627tA2I;
                    C437527r c437527r2;
                    Object obj2;
                    EnumC40811w7 enumC40811w7A9E;
                    int i3 = this.$t;
                    C2DS c2ds2 = (C2DS) this.A05;
                    if (i3 != 0) {
                        InterfaceC44552Ba interfaceC44552Ba = (InterfaceC44552Ba) c2ds2;
                        InterfaceC44842Cd interfaceC44842Cd2 = (InterfaceC44842Cd) this.A04;
                        c29h2 = (C29H) this.A02;
                        c437627tA2I = interfaceC44552Ba.ACa(interfaceC44842Cd2, c29h2);
                        c437527r2 = (C437527r) this.A03;
                        obj2 = this.A00;
                        enumC40811w7A9E = interfaceC44552Ba.A9E();
                    } else {
                        C2BQ c2bq = (C2BQ) c2ds2;
                        InterfaceC44842Cd interfaceC44842Cd3 = (InterfaceC44842Cd) this.A04;
                        c29h2 = (C29H) this.A02;
                        C12060fs.A0P(c2bq, 0);
                        c437627tA2I = interfaceC44842Cd3.A2I(c2bq.A7X(), c29h2);
                        c437527r2 = (C437527r) this.A03;
                        obj2 = this.A00;
                        enumC40811w7A9E = EnumC40811w7.FULL_FETCH;
                    }
                    Map map2 = (Map) this.A01;
                    C12060fs.A0P(enumC40811w7A9E, 5);
                    map2.put("scaletype", c29h2.A0D);
                    if (c437627tA2I == null) {
                        Object obj3 = C29J.A00.get();
                        C12060fs.A0O(obj3);
                        return (C28W) obj3;
                    }
                    try {
                        return C437527r.A00(c437527r2, null, c437527r2.A07.A06(c437627tA2I), enumC40811w7A9E, c437627tA2I, obj2, map2);
                    } catch (Exception e) {
                        C2AV c2av = new C2AV();
                        c2av.A0C(e, null);
                        return c2av;
                    }
                }
            };
        }
        if (c2ds instanceof InterfaceC44552Ba) {
            return new InterfaceC39391ta(interfaceC44842Cd, c29h, c2ds, c437527r, obj, str, map, i2) { // from class: X.1cw
                public final int $t;
                public final Object A00;
                public final Object A01;
                public final Object A02;
                public final Object A03;
                public final Object A04;
                public final Object A05;
                public final String A06;

                {
                    this.$t = i2;
                    this.A05 = c2ds;
                    this.A04 = interfaceC44842Cd;
                    this.A02 = c29h;
                    this.A03 = c437527r;
                    this.A00 = obj;
                    this.A06 = str;
                    this.A01 = map;
                }

                @Override // X.InterfaceC39391ta
                public final /* bridge */ /* synthetic */ Object get() {
                    C29H c29h2;
                    C437627t c437627tA2I;
                    C437527r c437527r2;
                    Object obj2;
                    EnumC40811w7 enumC40811w7A9E;
                    int i3 = this.$t;
                    C2DS c2ds2 = (C2DS) this.A05;
                    if (i3 != 0) {
                        InterfaceC44552Ba interfaceC44552Ba = (InterfaceC44552Ba) c2ds2;
                        InterfaceC44842Cd interfaceC44842Cd2 = (InterfaceC44842Cd) this.A04;
                        c29h2 = (C29H) this.A02;
                        c437627tA2I = interfaceC44552Ba.ACa(interfaceC44842Cd2, c29h2);
                        c437527r2 = (C437527r) this.A03;
                        obj2 = this.A00;
                        enumC40811w7A9E = interfaceC44552Ba.A9E();
                    } else {
                        C2BQ c2bq = (C2BQ) c2ds2;
                        InterfaceC44842Cd interfaceC44842Cd3 = (InterfaceC44842Cd) this.A04;
                        c29h2 = (C29H) this.A02;
                        C12060fs.A0P(c2bq, 0);
                        c437627tA2I = interfaceC44842Cd3.A2I(c2bq.A7X(), c29h2);
                        c437527r2 = (C437527r) this.A03;
                        obj2 = this.A00;
                        enumC40811w7A9E = EnumC40811w7.FULL_FETCH;
                    }
                    Map map2 = (Map) this.A01;
                    C12060fs.A0P(enumC40811w7A9E, 5);
                    map2.put("scaletype", c29h2.A0D);
                    if (c437627tA2I == null) {
                        Object obj3 = C29J.A00.get();
                        C12060fs.A0O(obj3);
                        return (C28W) obj3;
                    }
                    try {
                        return C437527r.A00(c437527r2, null, c437527r2.A07.A06(c437627tA2I), enumC40811w7A9E, c437627tA2I, obj2, map2);
                    } catch (Exception e) {
                        C2AV c2av = new C2AV();
                        c2av.A0C(e, null);
                        return c2av;
                    }
                }
            };
        }
        if (!(c2ds instanceof C08190Xr)) {
            if (c2ds instanceof C2A7) {
                C2DS[] c2dsArr = ((C2A7) c2ds).A00;
                ArrayList arrayList = new ArrayList(c2dsArr.length);
                for (C2DS c2ds2 : c2dsArr) {
                    arrayList.add(A00(interfaceC44842Cd, c29h, c2ds2, c437527r, obj, str, map));
                }
                c2a1 = new C2A0(arrayList);
            } else if (c2ds instanceof C10290cm) {
                C10290cm c10290cm = (C10290cm) c2ds;
                c2a1 = new C2A1(AbstractC11560ex.A0T(A00(interfaceC44842Cd, c29h, c10290cm.A00, c437527r, obj, str, map), A00(interfaceC44842Cd, c29h, c10290cm.A01, c437527r, obj, str, map)));
            }
            return c2a1;
        }
        return A00;
    }

    public static final C437627t A01(InterfaceC44842Cd interfaceC44842Cd, C29H c29h, C2DS c2ds) {
        C12060fs.A0P(c2ds, 0);
        if (c2ds instanceof C2DP) {
            C2BQ c2bq = (C2BQ) c2ds;
            C12060fs.A0P(c2bq, 0);
            return interfaceC44842Cd.A2I(c2bq.A7X(), c29h);
        }
        if (!(c2ds instanceof C08190Xr)) {
            if (c2ds instanceof C2A7) {
                C2A7 c2a7 = (C2A7) c2ds;
                C12060fs.A0P(c2a7, 0);
                for (C2DS c2ds2 : c2a7.A00) {
                    C437627t c437627tA01 = A01(interfaceC44842Cd, c29h, c2ds2);
                    if (c437627tA01 != null) {
                        return c437627tA01;
                    }
                }
                return null;
            }
            if (c2ds instanceof C10290cm) {
                return A01(interfaceC44842Cd, c29h, ((C10290cm) c2ds).A00);
            }
            if (c2ds instanceof InterfaceC44552Ba) {
                return ((InterfaceC44552Ba) c2ds).ACa(interfaceC44842Cd, c29h);
            }
        }
        return null;
    }
}
