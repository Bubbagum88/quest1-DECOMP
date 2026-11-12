package X;

import java.util.LinkedList;
import java.util.List;

/* renamed from: X.28D, reason: invalid class name */
/* loaded from: classes.dex */
public final class C28D implements InterfaceC40001uf, InterfaceC15340mT {
    public final List<C2D5> A00;

    public C28D(boolean z) {
        this.A00 = new LinkedList();
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x001f A[Catch: all -> 0x006c, TryCatch #0 {, blocks: (B:16:0x0019, B:20:0x0024, B:21:0x0030, B:23:0x0036, B:24:0x0040, B:32:0x0053, B:34:0x0057, B:35:0x0067, B:19:0x0022, B:17:0x001c, B:18:0x001f), top: B:41:0x0002 }] */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0036 A[Catch: all -> 0x006c, LOOP:0: B:21:0x0030->B:23:0x0036, LOOP_END, TryCatch #0 {, blocks: (B:16:0x0019, B:20:0x0024, B:21:0x0030, B:23:0x0036, B:24:0x0040, B:32:0x0053, B:34:0x0057, B:35:0x0067, B:19:0x0022, B:17:0x001c, B:18:0x001f), top: B:41:0x0002 }] */
    /* JADX WARN: Removed duplicated region for block: B:34:0x0057 A[Catch: all -> 0x006c, TryCatch #0 {, blocks: (B:16:0x0019, B:20:0x0024, B:21:0x0030, B:23:0x0036, B:24:0x0040, B:32:0x0053, B:34:0x0057, B:35:0x0067, B:19:0x0022, B:17:0x001c, B:18:0x001f), top: B:41:0x0002 }] */
    @Override // X.InterfaceC15340mT
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized void AAh(int r4) {
        /*
            r3 = this;
            monitor-enter(r3)
            r0 = 5
            if (r4 == r0) goto L1f
            r0 = 10
            if (r4 == r0) goto L1c
            r0 = 15
            if (r4 == r0) goto L1f
            r0 = 20
            if (r4 == r0) goto L22
            r0 = 40
            if (r4 == r0) goto L19
            r0 = 60
            if (r4 == r0) goto L19
            goto L1f
        L19:
            X.28b r2 = X.C28b.A06     // Catch: java.lang.Throwable -> L6c
            goto L24
        L1c:
            X.28b r2 = X.C28b.A07     // Catch: java.lang.Throwable -> L6c
            goto L24
        L1f:
            X.28b r2 = X.C28b.A08     // Catch: java.lang.Throwable -> L6c
            goto L24
        L22:
            X.28b r2 = X.C28b.A02     // Catch: java.lang.Throwable -> L6c
        L24:
            java.util.List<X.2D5> r0 = r3.A00     // Catch: java.lang.Throwable -> L6c
            r0.size()     // Catch: java.lang.Throwable -> L6c
            X.C437227m.A01()     // Catch: java.lang.Throwable -> L6c
            java.util.Iterator r1 = r0.iterator()     // Catch: java.lang.Throwable -> L6c
        L30:
            boolean r0 = r1.hasNext()     // Catch: java.lang.Throwable -> L6c
            if (r0 == 0) goto L40
            java.lang.Object r0 = r1.next()     // Catch: java.lang.Throwable -> L6c
            X.2D5 r0 = (X.C2D5) r0     // Catch: java.lang.Throwable -> L6c
            r0.ANX(r2)     // Catch: java.lang.Throwable -> L6c
            goto L30
        L40:
            X.C437227m.A01()     // Catch: java.lang.Throwable -> L6c
            r0 = 20
            if (r4 == r0) goto L53
            r0 = 40
            if (r4 == r0) goto L53
            r0 = 60
            if (r4 == r0) goto L53
            r0 = 80
            if (r4 != r0) goto L6a
        L53:
            X.27l r0 = X.C437127l.A0F     // Catch: java.lang.Throwable -> L6c
            if (r0 == 0) goto L67
            X.27r r2 = r0.A04()     // Catch: java.lang.Throwable -> L6c
            X.2C6<T> r1 = new X.InterfaceC44872Cg() { // from class: X.2C6
                static {
                    /*
                        X.2C6 r0 = new X.2C6
                        r0.<init>()
                        
                        // error: 0x0005: SPUT (r0 I:X.2C6<T>) X.2C6.A00 X.2C6
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: X.C2C6.<clinit>():void");
                }

                {
                    /*
                        r0 = this;
                        r0.<init>()
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: X.C2C6.<init>():void");
                }

                @Override // X.InterfaceC44872Cg
                public final /* bridge */ /* synthetic */ boolean apply(java.lang.Object r2) {
                    /*
                        r1 = this;
                        r0 = 1
                        return r0
                    */
                    throw new UnsupportedOperationException("Method not decompiled: X.C2C6.apply(java.lang.Object):boolean");
                }
            }     // Catch: java.lang.Throwable -> L6c
            X.28v<X.1qZ, X.1vl> r0 = r2.A04     // Catch: java.lang.Throwable -> L6c
            r0.AKF(r1)     // Catch: java.lang.Throwable -> L6c
            X.28v r0 = r2.A05     // Catch: java.lang.Throwable -> L6c
            r0.AKF(r1)     // Catch: java.lang.Throwable -> L6c
        L67:
            X.C437227m.A01()     // Catch: java.lang.Throwable -> L6c
        L6a:
            monitor-exit(r3)
            return
        L6c:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L6c
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C28D.AAh(int):void");
    }

    @Override // X.InterfaceC40001uf
    public final synchronized void AJw(C2D5 c2d5) {
        C12060fs.A0P(c2d5, 0);
        List<C2D5> list = this.A00;
        list.add(c2d5);
        list.size();
    }

    public C28D() {
        this(true);
    }
}
