package X;

import android.net.Uri;
import android.os.StrictMode;
import java.util.AbstractMap;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.CancellationException;
import java.util.concurrent.atomic.AtomicLong;

/* renamed from: X.27r, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C437527r {
    public final InterfaceC39391ta A00;
    public final InterfaceC39391ta<Boolean> A01;
    public final InterfaceC39391ta<Boolean> A02;
    public final C40801w6 A03;
    public final InterfaceC440028v<InterfaceC37861qZ, InterfaceC40611vl> A04;
    public final InterfaceC440028v A05;
    public final C27n A06;
    public final C437427p A07;
    public final C2BV A08;
    public final InterfaceC44562Bb A09;
    public final AtomicLong A0A;
    public final InterfaceC39391ta<Boolean> A0B;
    public final C36431ns A0C;
    public static final CancellationException A0D = new CancellationException("Prefetching is not enabled");
    public static final CancellationException A0F = new CancellationException("ImageRequest is null");
    public static final CancellationException A0E = new CancellationException("Modified URL is null");

    public C437527r(InterfaceC39391ta interfaceC39391ta, InterfaceC39391ta interfaceC39391ta2, InterfaceC39391ta interfaceC39391ta3, InterfaceC39391ta interfaceC39391ta4, C40801w6 c40801w6, InterfaceC440028v interfaceC440028v, InterfaceC440028v interfaceC440028v2, C27n c27n, C437427p c437427p, C36431ns c36431ns, Set set, final Set set2) {
        C12060fs.A0P(c437427p, 0);
        C12060fs.A0P(set, 1);
        C12060fs.A0P(set2, 2);
        C12060fs.A0P(interfaceC39391ta, 3);
        C12060fs.A0P(c40801w6, 7);
        this.A07 = c437427p;
        this.A02 = interfaceC39391ta;
        this.A00 = interfaceC39391ta2;
        this.A09 = new AnonymousClass285((Set<? extends InterfaceC44562Bb>) set);
        this.A08 = new C2BV(set2) { // from class: X.284
            public final List<C2BV> A00;

            {
                ArrayList arrayList = new ArrayList();
                this.A00 = arrayList;
                for (C2BV c2bv : set2) {
                    if (c2bv != null) {
                        arrayList.add(c2bv);
                    }
                }
            }

            @Override // X.C1vE
            public final void AGF(InterfaceC40391vP interfaceC40391vP, String str, String str2) {
                C12060fs.A0P(interfaceC40391vP, 0);
                C12060fs.A0P(str, 1);
                C12060fs.A0P(str2, 2);
                Iterator<C2BV> it = this.A00.iterator();
                while (it.hasNext()) {
                    try {
                        it.next().AGF(interfaceC40391vP, str, str2);
                    } catch (Exception e) {
                        AbstractC25841Lg.A07("ForwardingRequestListener2", "InternalListener exception in onIntermediateChunkStart", e);
                    }
                }
            }

            @Override // X.C1vE
            public final void AGH(InterfaceC40391vP interfaceC40391vP, String str, Map<String, String> map) {
                Iterator<C2BV> it = this.A00.iterator();
                while (it.hasNext()) {
                    try {
                        it.next().AGH(interfaceC40391vP, str, map);
                    } catch (Exception e) {
                        AbstractC25841Lg.A07("ForwardingRequestListener2", "InternalListener exception in onProducerFinishWithCancellation", e);
                    }
                }
            }

            @Override // X.C1vE
            public final void AGJ(InterfaceC40391vP interfaceC40391vP, String str, Throwable th, Map<String, String> map) {
                Iterator<C2BV> it = this.A00.iterator();
                while (it.hasNext()) {
                    try {
                        it.next().AGJ(interfaceC40391vP, str, th, map);
                    } catch (Exception e) {
                        AbstractC25841Lg.A07("ForwardingRequestListener2", "InternalListener exception in onProducerFinishWithFailure", e);
                    }
                }
            }

            @Override // X.C1vE
            public final void AGL(InterfaceC40391vP interfaceC40391vP, String str, Map<String, String> map) {
                Iterator<C2BV> it = this.A00.iterator();
                while (it.hasNext()) {
                    try {
                        it.next().AGL(interfaceC40391vP, str, map);
                    } catch (Exception e) {
                        AbstractC25841Lg.A07("ForwardingRequestListener2", "InternalListener exception in onProducerFinishWithSuccess", e);
                    }
                }
            }

            @Override // X.C1vE
            public final void AGN(InterfaceC40391vP interfaceC40391vP, String str) {
                C12060fs.A0P(interfaceC40391vP, 0);
                C12060fs.A0P(str, 1);
                Iterator<C2BV> it = this.A00.iterator();
                while (it.hasNext()) {
                    try {
                        it.next().AGN(interfaceC40391vP, str);
                    } catch (Exception e) {
                        AbstractC25841Lg.A07("ForwardingRequestListener2", "InternalListener exception in onProducerStart", e);
                    }
                }
            }

            @Override // X.C2BV
            public final void AGf(InterfaceC40391vP interfaceC40391vP) {
                C12060fs.A0P(interfaceC40391vP, 0);
                Iterator<C2BV> it = this.A00.iterator();
                while (it.hasNext()) {
                    try {
                        it.next().AGf(interfaceC40391vP);
                    } catch (Exception e) {
                        AbstractC25841Lg.A07("ForwardingRequestListener2", "InternalListener exception in onRequestCancellation", e);
                    }
                }
            }

            @Override // X.C2BV
            public final void AGh(InterfaceC40391vP interfaceC40391vP, Throwable th) {
                C12060fs.A0T(interfaceC40391vP, th);
                Iterator<C2BV> it = this.A00.iterator();
                while (it.hasNext()) {
                    try {
                        it.next().AGh(interfaceC40391vP, th);
                    } catch (Exception e) {
                        AbstractC25841Lg.A07("ForwardingRequestListener2", "InternalListener exception in onRequestFailure", e);
                    }
                }
            }

            @Override // X.C2BV
            public final void AGk(InterfaceC40391vP interfaceC40391vP) {
                C12060fs.A0P(interfaceC40391vP, 0);
                Iterator<C2BV> it = this.A00.iterator();
                while (it.hasNext()) {
                    try {
                        it.next().AGk(interfaceC40391vP);
                    } catch (Exception e) {
                        AbstractC25841Lg.A07("ForwardingRequestListener2", "InternalListener exception in onRequestStart", e);
                    }
                }
            }

            @Override // X.C2BV
            public final void AGm(InterfaceC40391vP interfaceC40391vP) {
                C12060fs.A0P(interfaceC40391vP, 0);
                Iterator<C2BV> it = this.A00.iterator();
                while (it.hasNext()) {
                    try {
                        it.next().AGm(interfaceC40391vP);
                    } catch (Exception e) {
                        AbstractC25841Lg.A07("ForwardingRequestListener2", "InternalListener exception in onRequestSuccess", e);
                    }
                }
            }

            @Override // X.C1vE
            public final void AHq(InterfaceC40391vP interfaceC40391vP, String str, boolean z) {
                C12060fs.A0P(interfaceC40391vP, 0);
                C12060fs.A0P(str, 1);
                Iterator<C2BV> it = this.A00.iterator();
                while (it.hasNext()) {
                    try {
                        it.next().AHq(interfaceC40391vP, str, z);
                    } catch (Exception e) {
                        AbstractC25841Lg.A07("ForwardingRequestListener2", "InternalListener exception in onProducerFinishWithSuccess", e);
                    }
                }
            }

            @Override // X.C1vE
            public final boolean AKn(InterfaceC40391vP interfaceC40391vP, String str) {
                C12060fs.A0P(interfaceC40391vP, 0);
                C12060fs.A0P(str, 1);
                List<C2BV> list = this.A00;
                if (!(list instanceof Collection) || !list.isEmpty()) {
                    Iterator<C2BV> it = list.iterator();
                    while (it.hasNext()) {
                        if (it.next().AKn(interfaceC40391vP, str)) {
                            return true;
                        }
                    }
                }
                return false;
            }
        };
        this.A0A = new AtomicLong();
        this.A04 = interfaceC440028v;
        this.A05 = interfaceC440028v2;
        this.A03 = c40801w6;
        this.A0C = c36431ns;
        this.A0B = interfaceC39391ta3;
        this.A01 = interfaceC39391ta4;
        this.A06 = c27n;
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0033  */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0042 A[Catch: Exception -> 0x0068, TryCatch #0 {Exception -> 0x0068, blocks: (B:11:0x002b, B:14:0x0034, B:16:0x0042, B:19:0x004c), top: B:24:0x002b }] */
    /* JADX WARN: Removed duplicated region for block: B:18:0x004b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final X.C28W A00(X.C437527r r11, X.InterfaceC44562Bb r12, X.InterfaceC39771uH r13, X.EnumC40811w7 r14, X.C437627t r15, java.lang.Object r16, java.util.Map r17) {
        /*
            r5 = r14
            X.C2DL.A00()
            r9 = 0
            r6 = r15
            X.2Bb r1 = r15.A0B
            X.2Bb r0 = r11.A09
            if (r12 != 0) goto L1f
            if (r1 == 0) goto L17
            X.2Bb[] r1 = new X.InterfaceC44562Bb[]{r0, r1}
        L12:
            X.285 r0 = new X.285
            r0.<init>(r1)
        L17:
            X.2BV r1 = r11.A08
            X.286 r4 = new X.286
            r4.<init>(r1, r0)
            goto L2b
        L1f:
            if (r1 != 0) goto L26
            X.2Bb[] r1 = new X.InterfaceC44562Bb[]{r0, r12}
            goto L12
        L26:
            X.2Bb[] r1 = new X.InterfaceC44562Bb[]{r0, r12, r1}
            goto L12
        L2b:
            X.1w7 r2 = r15.A0D     // Catch: java.lang.Exception -> L68
            int r1 = r2.mValue     // Catch: java.lang.Exception -> L68
            int r0 = r14.mValue     // Catch: java.lang.Exception -> L68
            if (r1 <= r0) goto L34
            r5 = r2
        L34:
            java.util.concurrent.atomic.AtomicLong r0 = r11.A0A     // Catch: java.lang.Exception -> L68
            long r0 = r0.getAndIncrement()     // Catch: java.lang.Exception -> L68
            java.lang.String r8 = java.lang.String.valueOf(r0)     // Catch: java.lang.Exception -> L68
            boolean r0 = r15.A0M     // Catch: java.lang.Exception -> L68
            if (r0 != 0) goto L4b
            android.net.Uri r0 = r15.A04     // Catch: java.lang.Exception -> L68
            boolean r0 = X.AbstractC19160uP.A01(r0)     // Catch: java.lang.Exception -> L68
            r10 = 0
            if (r0 != 0) goto L4c
        L4b:
            r10 = 1
        L4c:
            X.07E r2 = r15.A07     // Catch: java.lang.Exception -> L68
            X.27n r3 = r11.A06     // Catch: java.lang.Exception -> L68
            X.2DM r1 = new X.2DM     // Catch: java.lang.Exception -> L68
            r7 = r16
            r1.<init>(r2, r3, r4, r5, r6, r7, r8, r9, r10)     // Catch: java.lang.Exception -> L68
            r0 = r17
            r1.AJB(r0)     // Catch: java.lang.Exception -> L68
            X.C2DL.A00()     // Catch: java.lang.Exception -> L68
            X.28r r0 = new X.28r     // Catch: java.lang.Exception -> L68
            r0.<init>(r4, r13, r1)     // Catch: java.lang.Exception -> L68
            X.C2DL.A00()     // Catch: java.lang.Exception -> L68
            return r0
        L68:
            r2 = move-exception
            X.2AV r1 = new X.2AV
            r1.<init>()
            r0 = 0
            r1.A0C(r2, r0)
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C437527r.A00(X.27r, X.2Bb, X.1uH, X.1w7, X.27t, java.lang.Object, java.util.Map):X.28W");
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static final boolean A01(Uri uri, C437527r c437527r, EnumC40981wO enumC40981wO) {
        C28K c28k;
        boolean zA01;
        C437727u c437727u = new C437727u();
        uri.getClass();
        c437727u.A02 = uri;
        c437727u.A0A = enumC40981wO;
        C437627t c437627tA01 = c437727u.A01();
        InterfaceC39391ta interfaceC39391ta = c437527r.A00;
        if (interfaceC39391ta == null || (c28k = (C28K) interfaceC39391ta.get()) == null) {
            return false;
        }
        C40801w6 c40801w6 = c437527r.A03;
        C40751vz c40751vzA01 = c40801w6.A01(c437627tA01);
        EnumC40981wO enumC40981wO2 = c437627tA01.A0C;
        C12060fs.A0L(enumC40981wO2);
        StrictMode.ThreadPolicy threadPolicyAllowThreadDiskReads = StrictMode.allowThreadDiskReads();
        try {
            int iOrdinal = enumC40981wO2.ordinal();
            if (iOrdinal == 1) {
                zA01 = ((C39211tI) c28k.A02.getValue()).A01(c40751vzA01);
            } else if (iOrdinal == 0) {
                zA01 = ((C39211tI) c28k.A04.getValue()).A01(c40751vzA01);
            } else {
                if (iOrdinal != 2) {
                    throw C03580Fe.A00();
                }
                zA01 = false;
                C28K c28k2 = (C28K) interfaceC39391ta.get();
                if (c28k2 != null) {
                    C40751vz c40751vzA012 = c40801w6.A01(c437627tA01);
                    String str = c437627tA01.A0J;
                    if (str != null) {
                        Object value = c28k2.A00.getValue();
                        C12060fs.A0L(value);
                        C39211tI c39211tI = (C39211tI) ((AnonymousClass104) value).get(str);
                        if (c39211tI != null) {
                            zA01 = c39211tI.A01(c40751vzA012);
                        }
                    } else {
                        Object value2 = c28k2.A00.getValue();
                        C12060fs.A0L(value2);
                        Iterator itA0u = AnonymousClass001.A0u((AnonymousClass104) value2);
                        while (true) {
                            if (!itA0u.hasNext()) {
                                break;
                            }
                            if (((C39211tI) AnonymousClass002.A0h(itA0u)).A01(c40751vzA012)) {
                                zA01 = true;
                                break;
                            }
                        }
                    }
                }
            }
            return zA01;
        } finally {
            StrictMode.setThreadPolicy(threadPolicyAllowThreadDiskReads);
        }
    }

    public final C28W A02(InterfaceC44562Bb interfaceC44562Bb, EnumC40811w7 enumC40811w7, C437627t c437627t, Object obj) {
        EnumC40811w7 enumC40811w72 = enumC40811w7;
        if (c437627t == null) {
            NullPointerException nullPointerException = new NullPointerException();
            C2AV c2av = new C2AV();
            c2av.A0C(nullPointerException, null);
            return c2av;
        }
        try {
            InterfaceC39771uH<AbstractC40081ut<InterfaceC40611vl>> interfaceC39771uHA06 = this.A07.A06(c437627t);
            if (enumC40811w7 == null) {
                enumC40811w72 = EnumC40811w7.FULL_FETCH;
            }
            return A00(this, interfaceC44562Bb, interfaceC39771uHA06, enumC40811w72, c437627t, obj, null);
        } catch (Exception e) {
            C2AV c2av2 = new C2AV();
            c2av2.A0C(e, null);
            return c2av2;
        }
    }

    public final C28W A03(C437627t c437627t, Object obj) {
        InterfaceC16980pn interfaceC16980pn;
        C437627t c437627tA01 = c437627t;
        Uri uri = c437627tA01.A04;
        if (uri == null) {
            throw AnonymousClass001.A0W();
        }
        try {
            C437427p c437427p = this.A07;
            C2DL.A00();
            AbstractC28951ad.A04(AnonymousClass002.A1R(c437627tA01.A0D.mValue, EnumC40811w7.ENCODED_MEMORY_CACHE.mValue));
            int i = c437627tA01.A03;
            if (i == 0) {
                interfaceC16980pn = c437427p.A0O;
            } else if (i == 2 || i == 3) {
                interfaceC16980pn = c437427p.A0J;
            } else {
                if (i != 4) {
                    Set set = c437427p.A0A;
                    if (set != null) {
                        Iterator it = set.iterator();
                        if (it.hasNext()) {
                            it.next();
                            throw AnonymousClass000.A0a("getCustomEncodedImageSequence");
                        }
                    }
                    String strA0E = C12060fs.A0E(uri);
                    if (strA0E.length() > 30) {
                        strA0E = AbstractC10410d4.A0G(AnonymousClass001.A0i(strA0E, 30), "...");
                    }
                    throw AbstractC10410d4.A01("Unsupported uri scheme for encoded image fetch! Uri is: ", strA0E);
                }
                interfaceC16980pn = c437427p.A0H;
            }
            InterfaceC39771uH interfaceC39771uH = (InterfaceC39771uH) interfaceC16980pn.getValue();
            if (c437627tA01.A08 != null) {
                C437727u c437727uA00 = C437727u.A00(c437627tA01);
                c437727uA00.A06 = null;
                c437627tA01 = c437727uA00.A01();
            }
            return A00(this, null, interfaceC39771uH, EnumC40811w7.FULL_FETCH, c437627tA01, obj, null);
        } catch (Exception e) {
            C2AV c2av = new C2AV();
            c2av.A0C(e, null);
            return c2av;
        }
    }

    public final void A04(Uri uri) {
        C28K c28k;
        C44612Bg c44612Bg = new C44612Bg(uri);
        this.A04.AKF(c44612Bg);
        this.A05.AKF(c44612Bg);
        C437727u c437727u = new C437727u();
        c437727u.A02 = uri;
        C437627t c437627tA01 = c437727u.A01();
        InterfaceC39391ta interfaceC39391ta = this.A00;
        if (interfaceC39391ta == null || (c28k = (C28K) interfaceC39391ta.get()) == null) {
            return;
        }
        C40751vz c40751vzA01 = this.A03.A01(c437627tA01);
        ((C39211tI) c28k.A02.getValue()).A00(c40751vzA01);
        ((C39211tI) c28k.A04.getValue()).A00(c40751vzA01);
        Object value = c28k.A00.getValue();
        C12060fs.A0L(value);
        Iterator itA0u = AnonymousClass001.A0u((AbstractMap) value);
        while (itA0u.hasNext()) {
            ((C39211tI) AnonymousClass002.A0h(itA0u)).A00(c40751vzA01);
        }
    }
}
