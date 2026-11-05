package kotlin;

import java.io.IOException;
import java.util.List;

/* renamed from: X.0fz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04910fz {
    public long A01;
    public List<C04820fp> A02;
    public boolean A04;
    public final C01110Au A05;
    public final int A06;
    public final C04890fx A07;
    public final C01100At A08;
    public final List<C04820fp> A0B;
    public long A00 = 0;
    public final C06Q A09 = new C06Q(this);
    public final C06Q A0A = new C06Q(this);
    public EnumC04810fn A03 = null;

    public static boolean A00(EnumC04810fn enumC04810fn, C04910fz c04910fz) {
        synchronized (c04910fz) {
            if (c04910fz.A03 != null || (c04910fz.A08.A01 && c04910fz.A05.A01)) {
                return false;
            }
            c04910fz.A03 = enumC04810fn;
            c04910fz.notifyAll();
            c04910fz.A07.A01(c04910fz.A06);
            return true;
        }
    }

    public final InterfaceC05180gr A01() {
        synchronized (this) {
            if (!this.A04 && (this.A06 & 1) != 1) {
                throw AnonymousClass000.A0J("reply before requesting the sink");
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
            X.0At r1 = r2.A08     // Catch: java.lang.Throwable -> L2f
            boolean r0 = r1.A01     // Catch: java.lang.Throwable -> L2f
            if (r0 != 0) goto L17
            boolean r0 = r1.A00     // Catch: java.lang.Throwable -> L2f
            if (r0 == 0) goto L17
            X.0Au r1 = r2.A05     // Catch: java.lang.Throwable -> L2f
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
            X.0fn r0 = kotlin.EnumC04810fn.CANCEL
            r2.A05(r0)
        L24:
            return
        L25:
            if (r0 != 0) goto L24
            X.0fx r1 = r2.A07
            int r0 = r2.A06
            r1.A01(r0)
            return
        L2f:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L2f
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C04910fz.A02():void");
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
            X.0fn r0 = r3.A03     // Catch: java.lang.Throwable -> L22
            r2 = 0
            if (r0 != 0) goto L20
            X.0At r1 = r3.A08     // Catch: java.lang.Throwable -> L22
            boolean r0 = r1.A01     // Catch: java.lang.Throwable -> L22
            if (r0 != 0) goto L10
            boolean r0 = r1.A00     // Catch: java.lang.Throwable -> L22
            if (r0 == 0) goto L1f
        L10:
            X.0Au r1 = r3.A05     // Catch: java.lang.Throwable -> L22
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C04910fz.A06():boolean");
    }

    public final void A03() throws IOException {
        String str;
        C01110Au c01110Au = this.A05;
        if (c01110Au.A00) {
            str = "stream closed";
        } else {
            if (!c01110Au.A01) {
                EnumC04810fn enumC04810fn = this.A03;
                if (enumC04810fn != null) {
                    throw new C0gJ(enumC04810fn);
                }
                return;
            }
            str = "stream finished";
        }
        throw AnonymousClass000.A0E(str);
    }

    /* JADX WARN: Incorrect types in method signature: (ILX/0fx;ZZLjava/util/List<LX/0fp;>;)V */
    public C04910fz(List list, C04890fx c04890fx, int i, boolean z, boolean z2) {
        this.A06 = i;
        this.A07 = c04890fx;
        this.A01 = c04890fx.A0G.A00();
        C01100At c01100At = new C01100At(this, c04890fx.A04.A00());
        this.A08 = c01100At;
        C01110Au c01110Au = new C01110Au(this);
        this.A05 = c01110Au;
        c01100At.A01 = z2;
        c01110Au.A01 = z;
        this.A0B = list;
    }

    public final void A05(EnumC04810fn enumC04810fn) throws IOException {
        if (A00(enumC04810fn, this)) {
            C04890fx c04890fx = this.A07;
            c04890fx.A0F.A03(enumC04810fn, this.A06);
        }
    }
}
