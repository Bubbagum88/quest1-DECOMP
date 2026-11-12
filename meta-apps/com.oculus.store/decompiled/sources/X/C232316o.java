package X;

import android.content.Context;
import java.security.SecureRandom;
import java.util.Set;
import java.util.UUID;
import java.util.concurrent.TimeUnit;

/* renamed from: X.16o, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C232316o {
    public static final C232816t A0G;
    public static final C232816t A0H;
    public static final C232816t A0I;
    public static final C232816t A0J;
    public C237118t A00;
    public final InterfaceC233016v<C232216n> A01;
    public final C237418w A02;
    public final C232216n A03;
    public final AnonymousClass170 A04;
    public final C232716s A05;
    public final C12W A06;
    public final AnonymousClass171 A07;
    public final C15M A08;
    public final C15F A09;
    public final C15F A0A;
    public final C17V A0B;
    public final Set<String> A0C;
    public final InterfaceC17660rC A0D;
    public final C15Q A0E;
    public final Context A0F;

    static {
        TimeUnit timeUnit = TimeUnit.MINUTES;
        A0J = new C232816t(timeUnit.toMillis(15L), timeUnit.toMillis(45L), timeUnit.toMillis(30L));
        A0I = new C232816t(0L, 0L, 0L);
        A0H = new C232816t(timeUnit.toMillis(15L), timeUnit.toMillis(45L), timeUnit.toMillis(30L));
        A0G = new C232816t(0L, 0L, 0L);
    }

    public C232316o(Context context, C15Q c15q, C12W c12w, C15N c15n, C15M c15m, C15F c15f, C15F c15f2, Set set) {
        C232616r c232616r;
        String string;
        C232416p.A01 = this;
        C232416p c232416p = C232416p.A02;
        if (c232416p == null) {
            c232416p = new C232416p();
            C232416p.A02 = c232416p;
        }
        this.A03 = c232416p;
        this.A01 = new C24421Ca(6);
        this.A09 = c15f;
        this.A0E = c15q;
        C17V c17v = new C17V();
        this.A0B = c17v;
        this.A0A = c15f2;
        this.A00 = new C237118t();
        context.getClass();
        this.A0F = context;
        this.A08 = c15m;
        this.A06 = c12w;
        C237318v c237318v = new C237318v();
        synchronized (C232616r.class) {
            if (C232616r.A04 == null) {
                C232616r c232616r2 = new C232616r();
                synchronized (C236818q.class) {
                    string = C236818q.A00;
                    if (string == null) {
                        SecureRandom secureRandom = new SecureRandom();
                        string = new UUID(secureRandom.nextLong() ^ System.currentTimeMillis(), secureRandom.nextLong()).toString();
                        C236818q.A00 = string;
                    }
                }
                c232616r2.A02 = string;
                c232616r2.A00 = 0;
                c232616r2.A01 = C1VU.A00;
                c232616r2.A03 = true;
                C232616r.A04 = c232616r2;
                c15f2.A05.registerObserver(c232616r2);
            }
            c232616r = C232616r.A04;
        }
        C237418w c237418w = new C237418w();
        this.A02 = c237418w;
        C29T c29t = new C29T(0);
        this.A0D = c29t;
        this.A0C = set;
        C18W c18w = new C18W(A0J, A0H);
        C18W c18w2 = new C18W(A0I, A0G);
        C233116w c233116w = new C233116w(c237318v, c12w, c15m, c17v);
        C236218g c236218g = new C236218g(50);
        C236218g c236218g2 = new C236218g(1);
        C237118t c237118t = this.A00;
        AnonymousClass171 anonymousClass171 = new AnonymousClass171(context, c237418w, c15q, c232616r, c236218g, c236218g2, c15n, c233116w, c237118t, c18w, c18w2, c15f, c17v, c29t);
        this.A07 = anonymousClass171;
        AnonymousClass170 anonymousClass170 = new AnonymousClass170(context, c237418w, c237118t, anonymousClass171, c18w, c18w2, c15f);
        this.A04 = anonymousClass170;
        this.A05 = new C232716s(anonymousClass170, c232616r, c15f2);
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x004d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C232216n A00(X.C232316o r7, java.lang.Integer r8, java.lang.String r9, boolean r10) {
        /*
            java.util.UUID r0 = X.AbstractC19650vI.A00()
            java.lang.String r6 = r0.toString()
            X.16q r5 = X.C232516q.A02
            if (r5 != 0) goto L13
            X.16q r5 = new X.16q
            r5.<init>()
            X.C232516q.A02 = r5
        L13:
            X.C12060fs.A0O(r5)
            r3 = 1
            java.util.Random r0 = X.C232516q.A03
            int r0 = r0.nextInt(r3)
            if (r0 != 0) goto L9a
            boolean r0 = r6.isEmpty()
            if (r0 == 0) goto L2d
            java.util.UUID r0 = X.AbstractC19650vI.A00()
            java.lang.String r6 = r0.toString()
        L2d:
            r2 = 0
            X.16v<X.16n> r0 = r7.A01
            java.lang.Object r4 = r0.A1K()
            X.16n r4 = (X.C232216n) r4
            if (r4 != 0) goto L3d
            X.16n r4 = new X.16n
            r4.<init>()
        L3d:
            if (r10 != 0) goto L4d
            X.0rC r0 = r7.A0D
            r0.get()
            java.lang.String r0 = ""
            boolean r1 = r0.isEmpty()
            r0 = 0
            if (r1 != 0) goto L4e
        L4d:
            r0 = 1
        L4e:
            r4.A04 = r7
            r4.A0C = r2
            r4.A0B = r9
            r4.A09 = r8
            r4.A0F = r0
            r4.A0D = r6
            X.17V r0 = r7.A0B
            X.17T r2 = r0.A01()
            r4.A05 = r2
            X.16z r1 = X.C233416z.A00()
            java.lang.String r0 = "encoder cannot be null!"
            X.AbstractC16150o7.A04(r1, r0)
            r2.A02 = r1
            java.lang.String r2 = r4.A0D
            boolean r0 = r2.isEmpty()
            if (r0 != 0) goto L7c
            X.17T r1 = r4.A05
            java.lang.String r0 = "trace_id"
            X.C17T.A00(r1, r2, r0)
        L7c:
            r4.A07 = r5
            boolean r0 = r4.A0G
            if (r0 != 0) goto L92
            r4.A0G = r3
            java.lang.Integer r0 = java.lang.Integer.valueOf(r3)
            r4.A0A = r0
            r2 = 64
            long r0 = r4.A03
            long r2 = r2 | r0
            r4.A03 = r2
            return r4
        L92:
            java.lang.String r1 = "Expected immutability"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        L9a:
            X.16n r4 = r7.A03
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C232316o.A00(X.16o, java.lang.Integer, java.lang.String, boolean):X.16n");
    }
}
