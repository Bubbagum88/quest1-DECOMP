package X;

import android.graphics.Bitmap;
import android.util.SparseArray;

/* renamed from: X.2Ao, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C44432Ao implements InterfaceC44502Av {
    public final int A00;

    public C44432Ao(int i) {
        this.A00 = i;
    }

    @Override // X.InterfaceC44502Av
    public final /* bridge */ void A2Z() {
    }

    @Override // X.InterfaceC44502Av
    public final /* bridge */ AbstractC40081ut<Bitmap> A5m(int i, int i2, int i3) {
        return null;
    }

    @Override // X.InterfaceC44502Av
    public final /* bridge */ void AHM() {
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2So;LX/2B3;LX/2Ay;ILX/1Hd<LX/2RN;>;)V */
    @Override // X.InterfaceC44502Av
    public final void AIq(final InterfaceC44532Ay interfaceC44532Ay, final C2B3 c2b3, InterfaceC48132So interfaceC48132So, C1Hd c1Hd, int i) {
        C12060fs.A0W(interfaceC48132So, c2b3, interfaceC44532Ay);
        int i2 = this.A00;
        int i3 = 1;
        while (true) {
            final int frameCount = (i + i3) % interfaceC44532Ay.getFrameCount();
            final C44522Ax c44522Ax = (C44522Ax) interfaceC48132So;
            final int iA05 = AnonymousClass000.A05(interfaceC44532Ay) + frameCount;
            SparseArray<Runnable> sparseArray = c44522Ax.A01;
            synchronized (sparseArray) {
                if (sparseArray.get(iA05) == null && !c2b3.contains(frameCount)) {
                    Runnable runnable = new Runnable(interfaceC44532Ay, c2b3, c44522Ax, frameCount, iA05) { // from class: X.2An
                        public static final String __redex_internal_original_name = "DefaultBitmapFramePreparer$FrameDecodeRunnable";
                        public final C2B3 A00;
                        public final int A01;
                        public final int A02;
                        public final InterfaceC44532Ay A03;
                        public final /* synthetic */ C44522Ax A04;

                        /* JADX WARN: Multi-variable type inference failed */
                        {
                            this.A04 = c44522Ax;
                            this.A03 = interfaceC44532Ay;
                            this.A00 = c2b3;
                            this.A02 = frameCount;
                            this.A01 = iA05;
                        }

                        /* JADX WARN: Removed duplicated region for block: B:23:0x0050  */
                        /* JADX WARN: Removed duplicated region for block: B:39:? A[RETURN, SYNTHETIC] */
                        /*
                            Code decompiled incorrectly, please refer to instructions dump.
                            To view partially-correct add '--show-bad-code' argument
                        */
                        private final boolean A00(int r9, int r10) {
                            /*
                                r8 = this;
                                r0 = 1
                                r4 = -1
                                r5 = 2
                                r3 = 0
                                if (r10 == r0) goto L26
                                r7 = 0
                                X.2Ax r6 = r8.A04     // Catch: java.lang.RuntimeException -> L1d java.lang.Throwable -> L5f
                                X.1wS r5 = r6.A03     // Catch: java.lang.RuntimeException -> L1d java.lang.Throwable -> L5f
                                X.2Ay r0 = r8.A03     // Catch: java.lang.RuntimeException -> L1d java.lang.Throwable -> L5f
                                int r2 = r0.A7p()     // Catch: java.lang.RuntimeException -> L1d java.lang.Throwable -> L5f
                                int r1 = r0.A7o()     // Catch: java.lang.RuntimeException -> L1d java.lang.Throwable -> L5f
                                android.graphics.Bitmap$Config r0 = r6.A00     // Catch: java.lang.RuntimeException -> L1d java.lang.Throwable -> L5f
                                X.1uu r3 = r5.A00(r0, r2, r1)     // Catch: java.lang.RuntimeException -> L1d java.lang.Throwable -> L5f
                                r5 = -1
                                goto L2c
                            L1d:
                                r2 = move-exception
                                java.lang.Class<X.2Ax> r1 = X.C44522Ax.class
                                java.lang.String r0 = "Failed to create frame bitmap"
                                X.AbstractC25841Lg.A03(r1, r0, r2)     // Catch: java.lang.Throwable -> L5f
                                return r7
                            L26:
                                X.2B3 r0 = r8.A00     // Catch: java.lang.Throwable -> L5f
                                X.1ut r3 = r0.A5n()     // Catch: java.lang.Throwable -> L5f
                            L2c:
                                boolean r0 = X.AbstractC40081ut.A03(r3)     // Catch: java.lang.Throwable -> L5f
                                if (r0 == 0) goto L50
                                if (r3 == 0) goto L50
                                X.2Ax r2 = r8.A04     // Catch: java.lang.Throwable -> L5f
                                X.2At r1 = r2.A02     // Catch: java.lang.Throwable -> L5f
                                android.graphics.Bitmap r0 = X.AnonymousClass000.A0E(r3)     // Catch: java.lang.Throwable -> L5f
                                boolean r0 = r1.A00(r0, r9)     // Catch: java.lang.Throwable -> L5f
                                if (r0 == 0) goto L50
                                android.util.SparseArray<java.lang.Runnable> r1 = r2.A01     // Catch: java.lang.Throwable -> L5f
                                monitor-enter(r1)     // Catch: java.lang.Throwable -> L5f
                                X.2B3 r0 = r8.A00     // Catch: java.lang.Throwable -> L4d
                                r0.AEf(r3, r9)     // Catch: java.lang.Throwable -> L4d
                                monitor-exit(r1)     // Catch: java.lang.Throwable -> L5f
                                r7 = 1
                                goto L53
                            L4d:
                                r0 = move-exception
                                monitor-exit(r1)     // Catch: java.lang.Throwable -> L5f
                                throw r0     // Catch: java.lang.Throwable -> L5f
                            L50:
                                r7 = 0
                                if (r3 == 0) goto L58
                            L53:
                                r3.close()
                                if (r7 != 0) goto L5e
                            L58:
                                if (r5 == r4) goto L5e
                                boolean r7 = r8.A00(r9, r5)
                            L5e:
                                return r7
                            L5f:
                                r0 = move-exception
                                if (r3 == 0) goto L65
                                r3.close()
                            L65:
                                throw r0
                            */
                            throw new UnsupportedOperationException("Method not decompiled: X.RunnableC44422An.A00(int, int):boolean");
                        }

                        @Override // java.lang.Runnable
                        public final void run() {
                            C44522Ax c44522Ax2;
                            SparseArray<Runnable> sparseArray2;
                            try {
                                C2B3 c2b32 = this.A00;
                                int i4 = this.A02;
                                if (c2b32.contains(i4)) {
                                    sparseArray2 = this.A04.A01;
                                    synchronized (sparseArray2) {
                                        sparseArray2.remove(this.A01);
                                    }
                                } else {
                                    if (A00(i4, 1)) {
                                        c44522Ax2 = this.A04;
                                    } else {
                                        c44522Ax2 = this.A04;
                                        Object[] objArr = {Integer.valueOf(i4)};
                                        C18J c18j = AbstractC25841Lg.A00;
                                        if (C18J.A01(c18j)) {
                                            c18j.A4D(C44522Ax.class.getSimpleName(), C12060fs.A0G("Could not prepare frame %d.", objArr, 1));
                                        }
                                    }
                                    sparseArray2 = c44522Ax2.A01;
                                    synchronized (sparseArray2) {
                                        sparseArray2.remove(this.A01);
                                    }
                                }
                            } catch (Throwable th) {
                                SparseArray<Runnable> sparseArray3 = this.A04.A01;
                                synchronized (sparseArray3) {
                                    sparseArray3.remove(this.A01);
                                    throw th;
                                }
                            }
                        }
                    };
                    sparseArray.put(iA05, runnable);
                    c44522Ax.A04.execute(runnable);
                }
            }
            if (i3 == i2) {
                break;
            } else {
                i3++;
            }
        }
        if (c1Hd != null) {
            c1Hd.ABD();
        }
    }

    /* JADX WARN: Incorrect types in method signature: (IILX/1Hd<LX/2RN;>;)V */
    @Override // X.InterfaceC44502Av
    public final /* bridge */ void AIr(C1Hd c1Hd, int i, int i2) {
    }

    public C44432Ao() {
        this(3);
    }
}
