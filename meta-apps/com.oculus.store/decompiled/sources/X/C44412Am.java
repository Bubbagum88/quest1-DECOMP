package X;

import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.TimeUnit;

/* renamed from: X.2Am, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C44412Am implements InterfaceC44502Av {
    public int A00;
    public boolean A01;
    public C44402Al A02;
    public final int A03;
    public final int A04;
    public final int A05;
    public final boolean A06;
    public final InterfaceC44772Bw A07;
    public final C2CT A08;
    public final C2B4 A09;
    public final C44482At A0A;
    public final String A0B;
    public final boolean A0C;

    public C44412Am(InterfaceC44772Bw interfaceC44772Bw, C2B4 c2b4, C44482At c44482At, String str, boolean z) {
        this.A07 = interfaceC44772Bw;
        this.A0A = c44482At;
        this.A09 = c2b4;
        this.A06 = z;
        this.A0C = AnonymousClass002.A1U(str);
        this.A0B = str == null ? String.valueOf(hashCode()) : str;
        this.A04 = interfaceC44772Bw.AOH();
        this.A03 = interfaceC44772Bw.AAu();
        long millis = TimeUnit.SECONDS.toMillis(1L) / (interfaceC44772Bw.A8A() / interfaceC44772Bw.getFrameCount());
        int i = (int) (millis < 1 ? 1L : millis);
        this.A05 = i;
        this.A00 = i;
        this.A01 = true;
        this.A08 = new C2CT(this);
    }

    public static final C44402Al A00(C44412Am c44412Am) {
        C44402Al c44402Al = c44412Am.A02;
        if (c44402Al == null) {
            C2B4 c2b4 = c44412Am.A09;
            String str = c44412Am.A0B;
            C44482At c44482At = c44412Am.A0A;
            InterfaceC44772Bw interfaceC44772Bw = c44412Am.A07;
            C12060fs.A0P(str, 0);
            ConcurrentHashMap<String, C2CP> concurrentHashMap = C2B4.A07;
            synchronized (concurrentHashMap) {
                C2CP c2cp = concurrentHashMap.get(str);
                if (c2cp != null) {
                    concurrentHashMap.remove(str);
                    c44402Al = c2cp.A00;
                } else {
                    c44402Al = new C44402Al(interfaceC44772Bw, new C45022Cv(c2b4.A01, c2b4.A06), c44482At, c2b4.A02, c2b4.A00, c2b4.A03);
                }
            }
            c44412Am.A02 = c44402Al;
        }
        return c44402Al;
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x0013  */
    @Override // X.InterfaceC44502Av
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A2Z() {
        /*
            r7 = this;
            X.2Al r5 = A00(r7)
            r4 = 0
            java.lang.String r6 = r7.A0B
            X.2B4 r2 = r7.A09
            boolean r0 = r2.A04
            r3 = 1
            if (r0 != 0) goto L13
            boolean r0 = r7.A0C
            r1 = 0
            if (r0 == 0) goto L14
        L13:
            r1 = 1
        L14:
            boolean r0 = r2.A05
            if (r0 != 0) goto L1d
            boolean r0 = r7.A0C
            if (r0 != 0) goto L1d
            r3 = 0
        L1d:
            X.C12060fs.A0P(r6, r4)
            if (r1 != 0) goto L39
            if (r3 != 0) goto L39
            java.util.concurrent.ConcurrentHashMap<java.lang.String, X.2CP> r2 = X.C2B4.A07
            java.util.Date r1 = new java.util.Date
            r1.<init>()
            X.2CP r0 = new X.2CP
            r0.<init>(r5, r1)
            r2.put(r6, r0)
        L33:
            r0 = 0
            r7.A02 = r0
            r7.A01 = r4
            return
        L39:
            java.util.concurrent.ConcurrentHashMap<java.lang.String, X.2CP> r2 = X.C2B4.A07
            monitor-enter(r2)
            java.util.Date r1 = new java.util.Date     // Catch: java.lang.Throwable -> L59
            r1.<init>()     // Catch: java.lang.Throwable -> L59
            X.2CP r0 = new X.2CP     // Catch: java.lang.Throwable -> L59
            r0.<init>(r5, r1)     // Catch: java.lang.Throwable -> L59
            java.lang.Object r0 = r2.put(r6, r0)     // Catch: java.lang.Throwable -> L59
            X.2CP r0 = (X.C2CP) r0     // Catch: java.lang.Throwable -> L59
            if (r3 == 0) goto L57
            if (r0 == 0) goto L57
            X.2Al r0 = r0.A00     // Catch: java.lang.Throwable -> L59
            if (r0 == r5) goto L57
            r0.A03()     // Catch: java.lang.Throwable -> L59
        L57:
            monitor-exit(r2)
            goto L33
        L59:
            r0 = move-exception
            monitor-exit(r2)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C44412Am.A2Z():void");
    }

    /* JADX WARN: Removed duplicated region for block: B:26:0x0055  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0068  */
    /* JADX WARN: Removed duplicated region for block: B:35:0x0079  */
    /* JADX WARN: Removed duplicated region for block: B:52:0x00cb  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x00cd  */
    @Override // X.InterfaceC44502Av
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.AbstractC40081ut<android.graphics.Bitmap> A5m(int r11, int r12, int r13) {
        /*
            Method dump skipped, instructions count: 239
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C44412Am.A5m(int, int, int):X.1ut");
    }

    @Override // X.InterfaceC44502Av
    public final void AHM() {
        A00(this);
        A2Z();
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2So;LX/2B3;LX/2Ay;ILX/1Hd<LX/2RN;>;)V */
    @Override // X.InterfaceC44502Av
    public final /* bridge */ void AIq(InterfaceC44532Ay interfaceC44532Ay, C2B3 c2b3, InterfaceC48132So interfaceC48132So, C1Hd c1Hd, int i) {
    }

    /* JADX WARN: Incorrect types in method signature: (IILX/1Hd<LX/2RN;>;)V */
    @Override // X.InterfaceC44502Av
    public final void AIr(C1Hd c1Hd, int i, int i2) {
        int i3;
        int i4;
        if (i <= 0 || i2 <= 0 || (i3 = this.A04) <= 0 || (i4 = this.A03) <= 0) {
            return;
        }
        this.A01 = true;
        if (this.A06) {
            double d = i3;
            double d2 = i4;
            double dMin = Math.min(1.0d, Math.min(i / d, i2 / d2));
            i3 = (int) (d * dMin);
            if (i3 < 1) {
                i3 = 1;
            }
            i4 = (int) (d2 * dMin);
            if (i4 < 1) {
                i4 = 1;
            }
        }
        C44402Al c44402AlA00 = A00(this);
        if (c1Hd == null) {
            c1Hd = new C16310oR(3);
        }
        if (!c44402AlA00.A07) {
            C44402Al.A02(c44402AlA00, i3, i4);
        }
        c1Hd.ABD();
    }
}
