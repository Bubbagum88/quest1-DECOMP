package X;

import android.content.ContentResolver;
import android.util.Pair;
import java.util.Arrays;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.Executor;

/* renamed from: X.27p, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C437427p {
    public Map<InterfaceC39771uH<AbstractC40081ut<InterfaceC40611vl>>, InterfaceC39771uH<AbstractC40081ut<InterfaceC40611vl>>> A00;
    public Map<InterfaceC39771uH<AbstractC40081ut<InterfaceC40611vl>>, InterfaceC39771uH<AbstractC40081ut<InterfaceC40611vl>>> A01;
    public Map<InterfaceC39771uH<AbstractC40081ut<InterfaceC40611vl>>, InterfaceC39771uH<Void>> A02;
    public final ContentResolver A03;
    public final InterfaceC39391ta<Boolean> A04;
    public final EnumC40471vX A05;
    public final C437327o A06;
    public final AbstractC40291vF A07;
    public final C36431ns A08;
    public final InterfaceC39811uM A09;
    public final Set A0A;
    public final InterfaceC16980pn A0B;
    public final InterfaceC16980pn A0C;
    public final InterfaceC16980pn A0D;
    public final InterfaceC16980pn A0E;
    public final InterfaceC16980pn A0F;
    public final InterfaceC16980pn A0G;
    public final InterfaceC16980pn A0H;
    public final InterfaceC16980pn A0I;
    public final InterfaceC16980pn A0J;
    public final InterfaceC16980pn A0K;
    public final InterfaceC16980pn A0L;
    public final InterfaceC16980pn A0M;
    public final InterfaceC16980pn A0N;
    public final InterfaceC16980pn A0O;
    public final InterfaceC16980pn A0P;
    public final InterfaceC16980pn A0Q;
    public final InterfaceC16980pn A0R;
    public final boolean A0S;
    public final InterfaceC16980pn A0T;
    public final boolean A0U;

    public C437427p(ContentResolver contentResolver, InterfaceC39391ta interfaceC39391ta, EnumC40471vX enumC40471vX, C437327o c437327o, AbstractC40291vF abstractC40291vF, C36431ns c36431ns, InterfaceC39811uM interfaceC39811uM, Set set, boolean z, boolean z2) {
        C12060fs.A0P(contentResolver, 0);
        C12060fs.A0P(abstractC40291vF, 2);
        C12060fs.A0P(enumC40471vX, 5);
        C12060fs.A0P(interfaceC39811uM, 9);
        this.A03 = contentResolver;
        this.A06 = c437327o;
        this.A07 = abstractC40291vF;
        this.A0S = z;
        this.A08 = c36431ns;
        this.A05 = enumC40471vX;
        this.A0U = z2;
        this.A09 = interfaceC39811uM;
        this.A0A = set;
        this.A04 = interfaceC39391ta;
        this.A01 = new LinkedHashMap();
        this.A02 = new LinkedHashMap();
        this.A00 = new LinkedHashMap();
        this.A0O = new C36021nD(new C14260kM(this, 30));
        this.A0J = new C36021nD(new C14260kM(this, 24));
        this.A0H = new C36021nD(new C14260kM(this, 22));
        this.A0P = new C36021nD(new C14260kM(this, 31));
        this.A0D = new C36021nD(new C14260kM(this, 18));
        this.A0Q = new C36021nD(new C14260kM(this, 32));
        this.A0E = new C36021nD(new C14260kM(this, 19));
        this.A0K = new C36021nD(new C14260kM(this, 25));
        this.A0C = new C36021nD(new C14260kM(this, 17));
        this.A0B = new C36021nD(new C14260kM(this, 16));
        this.A0L = new C36021nD(new C14260kM(this, 26));
        this.A0N = new C36021nD(new C14260kM(this, 29));
        this.A0I = new C36021nD(new C14260kM(this, 23));
        this.A0T = new C36021nD(new C14260kM(this, 28));
        this.A0R = new C36021nD(new C14260kM(this, 33));
        this.A0M = new C36021nD(new C14260kM(this, 27));
        this.A0G = new C36021nD(new C14260kM(this, 21));
        this.A0F = new C36021nD(new C14260kM(this, 20));
    }

    /* JADX WARN: Type inference failed for: r0v2, types: [X.1wP] */
    public static final C40991wP A00(C437427p c437427p, final InterfaceC39771uH interfaceC39771uH) {
        if (c437427p.A0U) {
            C2DL.A00();
            C437327o c437327o = c437427p.A06;
            final InterfaceC39391ta interfaceC39391ta = c437327o.A04;
            final C40801w6 c40801w6 = c437327o.A08;
            interfaceC39771uH = new C40661vq(interfaceC39391ta, c40801w6, new InterfaceC39771uH<C39501tl>(interfaceC39391ta, c40801w6, interfaceC39771uH) { // from class: X.1vu
                public final InterfaceC39391ta A00;
                public final C40801w6 A01;
                public final InterfaceC39771uH<C39501tl> A02;

                {
                    this.A00 = interfaceC39391ta;
                    this.A01 = c40801w6;
                    this.A02 = interfaceC39771uH;
                }

                @Override // X.InterfaceC39771uH
                public final void AIw(InterfaceC40921wI<C39501tl> interfaceC40921wI, InterfaceC40391vP interfaceC40391vP) {
                    C12060fs.A0P(interfaceC40921wI, 0);
                    C12060fs.A0P(interfaceC40391vP, 1);
                    C437827v c437827v = (C437827v) interfaceC40391vP;
                    if (c437827v.A06.mValue >= EnumC40811w7.DISK_CACHE.mValue) {
                        interfaceC40391vP.AJI("disk", "nil-result_write");
                        interfaceC40921wI.AFW(null, 1);
                    } else {
                        if ((c437827v.A07.A00 & 32) == 0) {
                            interfaceC40921wI = new C40681vs(this.A00, this.A01, interfaceC40921wI, interfaceC40391vP);
                        }
                        this.A02.AIw(interfaceC40921wI, interfaceC40391vP);
                    }
                }
            });
        }
        C437327o c437327o2 = c437427p.A06;
        final InterfaceC440028v interfaceC440028v = c437327o2.A0A;
        final C40801w6 c40801w62 = c437327o2.A08;
        final InterfaceC39771uH<C39501tl> interfaceC39771uH2 = new InterfaceC39771uH<C39501tl>(c40801w62, interfaceC440028v, interfaceC39771uH) { // from class: X.1vr
            public final C40801w6 A00;
            public final C40761w0 A01;
            public final InterfaceC39771uH<C39501tl> A02;

            {
                this.A01 = new C40761w0(interfaceC440028v);
                this.A00 = c40801w62;
                this.A02 = interfaceC39771uH;
            }

            /* JADX WARN: Removed duplicated region for block: B:25:0x0090 A[Catch: all -> 0x00e3, TRY_LEAVE, TryCatch #0 {all -> 0x00e3, blocks: (B:10:0x002a, B:15:0x0039, B:21:0x0087, B:23:0x008c, B:24:0x008f, B:25:0x0090, B:28:0x009c, B:30:0x00a2, B:31:0x00a6, B:33:0x00b8, B:36:0x00c0, B:38:0x00ce, B:39:0x00d2, B:17:0x003f, B:19:0x0045, B:20:0x004b), top: B:51:0x002a, outer: #1, inners: #2 }] */
            /* JADX WARN: Removed duplicated region for block: B:28:0x009c A[Catch: all -> 0x00e3, TRY_ENTER, TryCatch #0 {all -> 0x00e3, blocks: (B:10:0x002a, B:15:0x0039, B:21:0x0087, B:23:0x008c, B:24:0x008f, B:25:0x0090, B:28:0x009c, B:30:0x00a2, B:31:0x00a6, B:33:0x00b8, B:36:0x00c0, B:38:0x00ce, B:39:0x00d2, B:17:0x003f, B:19:0x0045, B:20:0x004b), top: B:51:0x002a, outer: #1, inners: #2 }] */
            /* JADX WARN: Removed duplicated region for block: B:33:0x00b8 A[Catch: all -> 0x00e3, TryCatch #0 {all -> 0x00e3, blocks: (B:10:0x002a, B:15:0x0039, B:21:0x0087, B:23:0x008c, B:24:0x008f, B:25:0x0090, B:28:0x009c, B:30:0x00a2, B:31:0x00a6, B:33:0x00b8, B:36:0x00c0, B:38:0x00ce, B:39:0x00d2, B:17:0x003f, B:19:0x0045, B:20:0x004b), top: B:51:0x002a, outer: #1, inners: #2 }] */
            /* JADX WARN: Removed duplicated region for block: B:41:0x00dc A[Catch: all -> 0x00ea, DONT_GENERATE, TRY_ENTER, TRY_LEAVE, TryCatch #1 {all -> 0x00ea, blocks: (B:3:0x0002, B:8:0x0020, B:41:0x00dc, B:46:0x00e6, B:47:0x00e9, B:10:0x002a, B:15:0x0039, B:21:0x0087, B:23:0x008c, B:24:0x008f, B:25:0x0090, B:28:0x009c, B:30:0x00a2, B:31:0x00a6, B:33:0x00b8, B:36:0x00c0, B:38:0x00ce, B:39:0x00d2, B:17:0x003f, B:19:0x0045, B:20:0x004b), top: B:52:0x0002, inners: #0 }] */
            @Override // X.InterfaceC39771uH
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void AIw(final X.InterfaceC40921wI<X.C39501tl> r14, X.InterfaceC40391vP r15) {
                /*
                    Method dump skipped, instructions count: 239
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C40671vr.AIw(X.1wI, X.1vP):void");
            }
        };
        final C27n c27n = c437327o2.A0E;
        return new AbstractC438027x<Pair<InterfaceC37861qZ, EnumC40811w7>, C39501tl>(c40801w62, c27n, interfaceC39771uH2) { // from class: X.1wP
            public final C40801w6 A00;

            {
                super(c27n, interfaceC39771uH2, "EncodedCacheKeyMultiplexProducer", "multiplex_enc_cnt");
                this.A00 = c40801w62;
            }

            @Override // X.AbstractC438027x
            public final /* bridge */ /* synthetic */ Pair A00(InterfaceC40391vP interfaceC40391vP) {
                C437827v c437827v = (C437827v) interfaceC40391vP;
                return Pair.create(this.A00.A01(c437827v.A07), c437827v.A06);
            }
        };
    }

    private final InterfaceC39771uH<AbstractC40081ut<InterfaceC40611vl>> A01() {
        return (InterfaceC39771uH) this.A0T.getValue();
    }

    public static final InterfaceC39771uH A02(C437427p c437427p, InterfaceC39771uH interfaceC39771uH) {
        C437327o c437327o = c437427p.A06;
        InterfaceC440028v<InterfaceC37861qZ, InterfaceC40611vl> interfaceC440028v = c437327o.A09;
        final C40801w6 c40801w6 = c437327o.A08;
        final C1w2 c1w2 = new C1w2(c40801w6, interfaceC440028v, interfaceC39771uH);
        final C27n c27n = c437327o.A0E;
        return new C40931wJ(c40801w6, interfaceC440028v, new C40371vN(new AbstractC438027x<Pair<InterfaceC37861qZ, EnumC40811w7>, AbstractC40081ut<InterfaceC40611vl>>(c40801w6, c27n, c1w2) { // from class: X.1wQ
            public final C40801w6 A00;

            {
                super(c27n, c1w2, "BitmapMemoryCacheKeyMultiplexProducer", "multiplex_bmp_cnt");
                this.A00 = c40801w6;
            }

            @Override // X.AbstractC438027x
            public final /* bridge */ /* synthetic */ Pair A00(InterfaceC40391vP interfaceC40391vP) {
                C27n c27nA7W;
                C437827v c437827v;
                C10300co c10300coA03;
                if (interfaceC40391vP instanceof C437827v) {
                    c27nA7W = ((C437827v) interfaceC40391vP).A04;
                } else {
                    try {
                        c27nA7W = interfaceC40391vP.A7W();
                    } catch (UnsupportedOperationException unused) {
                        c27nA7W = null;
                    }
                }
                if (c27nA7W != null) {
                    c437827v = (C437827v) interfaceC40391vP;
                    c10300coA03 = this.A00.A02(c437827v.A07);
                } else {
                    c437827v = (C437827v) interfaceC40391vP;
                    c10300coA03 = this.A00.A03(c437827v.A07);
                }
                return Pair.create(c10300coA03, c437827v.A06);
            }
        }, c437427p.A08));
    }

    public static final InterfaceC39771uH A03(C437427p c437427p, InterfaceC39771uH interfaceC39771uH) {
        C437327o c437327o = c437427p.A06;
        Executor executor = ((C433025q) c437327o.A0D).A02;
        return A04(c437427p, interfaceC39771uH, new InterfaceC39751uF[]{new C39511tm(c437327o.A00, c437327o.A0I, executor)});
    }

    public static final InterfaceC39771uH A04(C437427p c437427p, InterfaceC39771uH interfaceC39771uH, InterfaceC39751uF[] interfaceC39751uFArr) {
        C40831w9 c40831w9 = new C40831w9(A00(c437427p, interfaceC39771uH));
        C437327o c437327o = c437427p.A06;
        InterfaceC39811uM interfaceC39811uM = c437427p.A09;
        return c437427p.A05(new C40741vy(c437327o.A01(new C39761uG((InterfaceC39751uF[]) Arrays.copyOf(interfaceC39751uFArr, interfaceC39751uFArr.length)), interfaceC39811uM, true), new C39851uQ(c437327o.A01(c40831w9, interfaceC39811uM, true), ((C433025q) c437327o.A0D).A03)));
    }

    public final InterfaceC39771uH<AbstractC40081ut<InterfaceC40611vl>> A05(InterfaceC39771uH<C39501tl> interfaceC39771uH) {
        C12060fs.A0P(interfaceC39771uH, 0);
        C2DL.A00();
        C437327o c437327o = this.A06;
        C39921uX c39921uX = c437327o.A0H;
        Executor executor = ((C433025q) c437327o.A0D).A01;
        InterfaceC40511vb interfaceC40511vb = c437327o.A0F;
        C2DO c2do = c437327o.A0G;
        EnumC40471vX enumC40471vX = c437327o.A0C;
        boolean z = c437327o.A0J;
        return A02(this, new C40451vV(C2CU.A00, c437327o.A0B, enumC40471vX, interfaceC40511vb, c2do, c39921uX, interfaceC39771uH, executor, z));
    }

    /* JADX WARN: Code restructure failed: missing block: B:22:0x007b, code lost:
    
        if (r10.A01() != false) goto L23;
     */
    /* JADX WARN: Removed duplicated region for block: B:48:0x00e0  */
    /* JADX WARN: Removed duplicated region for block: B:57:0x010f A[RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.InterfaceC39771uH<X.AbstractC40081ut<X.InterfaceC40611vl>> A06(X.C437627t r10) {
        /*
            Method dump skipped, instructions count: 290
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C437427p.A06(X.27t):X.1uH");
    }
}
