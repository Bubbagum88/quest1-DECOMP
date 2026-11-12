package kotlin;

import java.io.IOException;
import java.util.List;

/* renamed from: X.1fz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06851fz {
    public long A01;
    public List<C07051gS> A02;
    public boolean A04;
    public final C06861g0 A05;
    public final int A06;
    public final C06801fu A07;
    public final C06841fy A08;
    public final List<C07051gS> A0B;
    public long A00 = 0;
    public final C1h2 A09 = new C1h2(this);
    public final C1h2 A0A = new C1h2(this);
    public EnumC07201gv A03 = null;

    public static boolean A00(EnumC07201gv enumC07201gv, C06851fz c06851fz) {
        synchronized (c06851fz) {
            if (c06851fz.A03 != null || (c06851fz.A08.A01 && c06851fz.A05.A01)) {
                return false;
            }
            c06851fz.A03 = enumC07201gv;
            c06851fz.notifyAll();
            c06851fz.A07.A01(c06851fz.A06);
            return true;
        }
    }

    public final C0YD A01() {
        synchronized (this) {
            if (!this.A04 && (this.A06 & 1) != 1) {
                throw AnonymousClass000.A0H("reply before requesting the sink");
            }
        }
        return this.A05;
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0017  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A02() throws java.io.IOException {
        /*
            r2 = this;
            monitor-enter(r2)
            X.1fy r1 = r2.A08     // Catch: java.lang.Throwable -> L2f
            boolean r0 = r1.A01     // Catch: java.lang.Throwable -> L2f
            if (r0 != 0) goto L17
            boolean r0 = r1.A00     // Catch: java.lang.Throwable -> L2f
            if (r0 == 0) goto L17
            X.1g0 r1 = r2.A05     // Catch: java.lang.Throwable -> L2f
            boolean r0 = r1.A01     // Catch: java.lang.Throwable -> L2f
            if (r0 != 0) goto L15
            boolean r0 = r1.A00     // Catch: java.lang.Throwable -> L2f
            if (r0 == 0) goto L17
        L15:
            r1 = 1
            goto L18
        L17:
            r1 = 0
        L18:
            boolean r0 = r2.A06()     // Catch: java.lang.Throwable -> L2f
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L2f
            if (r1 == 0) goto L25
            X.1gv r0 = kotlin.EnumC07201gv.CANCEL
            r2.A05(r0)
        L24:
            return
        L25:
            if (r0 != 0) goto L24
            X.1fu r1 = r2.A07
            int r0 = r2.A06
            r1.A01(r0)
            return
        L2f:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L2f
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C06851fz.A02():void");
    }

    public final void A04() {
        boolean zA06;
        synchronized (this) {
            this.A08.A01 = true;
            zA06 = A06();
            notifyAll();
        }
        if (zA06) {
            return;
        }
        this.A07.A01(this.A06);
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x001f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized boolean A06() {
        /*
            r3 = this;
            monitor-enter(r3)
            X.1gv r0 = r3.A03     // Catch: java.lang.Throwable -> L22
            r2 = 0
            if (r0 != 0) goto L20
            X.1fy r1 = r3.A08     // Catch: java.lang.Throwable -> L22
            boolean r0 = r1.A01     // Catch: java.lang.Throwable -> L22
            if (r0 != 0) goto L10
            boolean r0 = r1.A00     // Catch: java.lang.Throwable -> L22
            if (r0 == 0) goto L1f
        L10:
            X.1g0 r1 = r3.A05     // Catch: java.lang.Throwable -> L22
            boolean r0 = r1.A01     // Catch: java.lang.Throwable -> L22
            if (r0 != 0) goto L1a
            boolean r0 = r1.A00     // Catch: java.lang.Throwable -> L22
            if (r0 == 0) goto L1f
        L1a:
            boolean r0 = r3.A04     // Catch: java.lang.Throwable -> L22
            if (r0 == 0) goto L1f
            goto L20
        L1f:
            r2 = 1
        L20:
            monitor-exit(r3)
            return r2
        L22:
            r0 = move-exception
            monitor-exit(r3)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C06851fz.A06():boolean");
    }

    public final void A03() throws IOException {
        String str;
        C06861g0 c06861g0 = this.A05;
        if (c06861g0.A00) {
            str = "stream closed";
        } else {
            if (!c06861g0.A01) {
                EnumC07201gv enumC07201gv = this.A03;
                if (enumC07201gv != null) {
                    throw new C1hZ(enumC07201gv);
                }
                return;
            }
            str = "stream finished";
        }
        throw AnonymousClass000.A0D(str);
    }

    /* JADX WARN: Incorrect types in method signature: (ILX/1fu;ZZLjava/util/List<LX/1gS;>;)V */
    public C06851fz(List list, C06801fu c06801fu, int i, boolean z, boolean z2) {
        this.A06 = i;
        this.A07 = c06801fu;
        this.A01 = c06801fu.A0G.A00();
        C06841fy c06841fy = new C06841fy(this, c06801fu.A04.A00());
        this.A08 = c06841fy;
        C06861g0 c06861g0 = new C06861g0(this);
        this.A05 = c06861g0;
        c06841fy.A01 = z2;
        c06861g0.A01 = z;
        this.A0B = list;
    }

    public final void A05(EnumC07201gv enumC07201gv) throws IOException {
        if (A00(enumC07201gv, this)) {
            C06801fu c06801fu = this.A07;
            c06801fu.A0F.A03(enumC07201gv, this.A06);
        }
    }
}
