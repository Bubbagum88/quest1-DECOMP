package X;

import android.os.Handler;
import java.io.File;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.NavigableSet;
import java.util.Set;
import java.util.TreeSet;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.0B2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0B2 implements C0BE {
    public final C0B1 A00;
    public final Object A01;
    public final AtomicBoolean A02 = AnonymousClass001.A0y();
    public final boolean A03;
    public final boolean A04;
    public final boolean A05;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r3v1, types: [X.0B1] */
    /* JADX WARN: Type inference failed for: r3v3 */
    /* JADX WARN: Type inference failed for: r3v4 */
    public C0B2(Handler handler, C0CV c0cv, File file, ArrayList arrayList, Set set, int i, long j, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, boolean z7, boolean z8, boolean z9, boolean z10, boolean z11, boolean z12, boolean z13, boolean z14, boolean z15, boolean z16) {
        this.A05 = z4;
        this.A04 = z5;
        this.A03 = z12;
        ?? c0in = z6 ? new C0IN(c0cv, new C0IS(file), file, arrayList, j, z, z2, z7, z8, z9, z10, z13, z15) : new C0IM(handler, c0cv, file, arrayList, set, i, j, z, z2, z3, z9, z10, z11, z12, z14, z15, z16);
        this.A00 = c0in;
        this.A01 = z5 ? c0in : this;
    }

    public static void A00(C0BE c0be, C0IX c0ix, String str) {
        C0B1 c0b1;
        boolean zA08;
        if (c0be instanceof C0B2) {
            c0b1 = ((C0B2) c0be).A00;
        } else if (!(c0be instanceof C0IM) && !(c0be instanceof C0IN)) {
            return;
        } else {
            c0b1 = (C0B1) c0be;
        }
        if (c0b1.A05) {
            if (c0b1 instanceof C0IN) {
                C0IN c0in = (C0IN) c0b1;
                synchronized (c0in) {
                    zA08 = C0IN.A08(c0ix, c0in);
                }
                if (!zA08) {
                }
            } else {
                c0b1.AKU(c0ix);
            }
            c0b1.A0J(c0ix, str);
        }
        c0b1.AKU(c0ix);
        c0b1.A0I(c0ix);
        c0b1.A0J(c0ix, str);
    }

    public final long A01(String str) {
        long jA0E;
        if (this.A04) {
            return this.A00.A0E(str);
        }
        synchronized (this.A01) {
            jA0E = this.A00.A0E(str);
        }
        return jA0E;
    }

    public final C0IX A02(Integer num, String str, long j) {
        C0IX c0ixAN9;
        if (this.A04) {
            return this.A00.AN9(num, str, j, -1L);
        }
        synchronized (this.A01) {
            c0ixAN9 = this.A00.AN9(num, str, j, -1L);
        }
        return c0ixAN9;
    }

    public final C0IX A03(Integer num, String str, long j) {
        C0IX c0ixANA;
        if (this.A04) {
            return this.A00.ANA(num, str, j, -1L);
        }
        synchronized (this.A01) {
            c0ixANA = this.A00.ANA(num, str, j, -1L);
        }
        return c0ixANA;
    }

    public final void A04(C0IX c0ix, String str) {
        boolean zA08;
        synchronized (this.A01) {
            C0B1 c0b1 = this.A00;
            if (c0b1.A05) {
                if (c0b1 instanceof C0IN) {
                    C0IN c0in = (C0IN) c0b1;
                    synchronized (c0in) {
                        zA08 = C0IN.A08(c0ix, c0in);
                    }
                    if (!zA08) {
                    }
                } else {
                    c0b1.AKU(c0ix);
                }
                c0b1.A0J(c0ix, str);
            } else {
                c0b1.AKU(c0ix);
            }
            c0b1.A0I(c0ix);
            c0b1.A0J(c0ix, str);
        }
    }

    public final void A05(String str, long j) {
        if (this.A04) {
            this.A00.A0K(str, j);
            return;
        }
        synchronized (this.A01) {
            this.A00.A0K(str, j);
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;LX/0CW;)Ljava/util/NavigableSet<LX/0IX;>; */
    @Override // X.C0BE
    public final NavigableSet A1k(C0CW c0cw, String str) {
        NavigableSet navigableSetA1k;
        synchronized (this.A01) {
            navigableSetA1k = this.A00.A1k(c0cw, str);
            if (navigableSetA1k == null) {
                navigableSetA1k = new TreeSet();
            }
        }
        return navigableSetA1k;
    }

    @Override // X.C0BE
    public final void A1l(String str) {
        if (this.A04) {
            this.A00.A1l(str);
            return;
        }
        synchronized (this.A01) {
            this.A00.A1l(str);
        }
    }

    @Override // X.C0BE
    public final void A23(C0CQ c0cq, String str) {
        if (this.A04) {
            this.A00.A23(c0cq, str);
            return;
        }
        synchronized (this.A01) {
            this.A00.A23(c0cq, str);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x0063  */
    @Override // X.C0BE
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A2h(java.io.File r16, long r17) {
        /*
            r15 = this;
            X.0B1 r4 = r15.A00
            boolean r0 = r4 instanceof X.C0IM
            r8 = r16
            r9 = r17
            if (r0 == 0) goto L63
            r0 = r4
            X.0IM r0 = (X.C0IM) r0
            boolean r0 = r0.A0H
            if (r0 == 0) goto L63
            r1 = 0
            int r0 = (r17 > r1 ? 1 : (r17 == r1 ? 0 : -1))
            if (r0 <= 0) goto L63
            r13 = 1
            r11 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            r14 = r13
            X.0IX r0 = X.C0IR.A00(r8, r9, r11, r13, r14)
            java.io.File r7 = r8.getParentFile()
            if (r0 == 0) goto L63
            if (r7 == 0) goto L63
            java.lang.String r5 = r0.A06
            long r2 = r0.A04
            long r0 = r0.A02
            java.lang.StringBuilder r6 = X.AnonymousClass002.A0u(r5)
            java.lang.String r5 = "."
            X.AnonymousClass002.A1B(r5, r6, r2)
            r6.append(r0)
            java.lang.String r0 = ".fl"
            r6.append(r0)
            r6.append(r9)
            java.lang.String r0 = ".exo"
            java.lang.String r0 = X.AnonymousClass000.A0i(r0, r6)
            java.io.File r2 = X.AnonymousClass000.A0R(r7, r0)
            java.lang.String r1 = r2.getName()
            java.nio.charset.Charset r0 = java.nio.charset.StandardCharsets.UTF_8
            byte[] r0 = r1.getBytes(r0)
            int r1 = r0.length
            r0 = 255(0xff, float:3.57E-43)
            if (r1 > r0) goto L63
            boolean r0 = r8.renameTo(r2)
            if (r0 != 0) goto L64
        L63:
            r2 = r8
        L64:
            java.lang.Object r1 = r15.A01
            monitor-enter(r1)
            r4.A2h(r2, r9)     // Catch: java.lang.Throwable -> L6c
            monitor-exit(r1)     // Catch: java.lang.Throwable -> L6c
            return
        L6c:
            r0 = move-exception
            monitor-exit(r1)     // Catch: java.lang.Throwable -> L6c
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0B2.A2h(java.io.File, long):void");
    }

    @Override // X.C0BE
    public final long A5x() {
        long jA5x;
        if (this.A04) {
            return this.A00.A5x();
        }
        synchronized (this.A01) {
            jA5x = this.A00.A5x();
        }
        return jA5x;
    }

    @Override // X.C0BE
    public final NavigableSet<C0IX> A60(String str) {
        NavigableSet<C0IX> navigableSetA60;
        synchronized (this.A01) {
            navigableSetA60 = this.A00.A60(str);
            if (navigableSetA60 == null) {
                navigableSetA60 = new TreeSet<>();
            }
        }
        return navigableSetA60;
    }

    @Override // X.C0BE
    public final C04280Ic A6E(String str) {
        C04280Ic c04280IcA6E;
        synchronized (this.A01) {
            c04280IcA6E = this.A00.A6E(str);
            if (c04280IcA6E == null) {
                c04280IcA6E = C04280Ic.A02;
                AbstractC16150o7.A03(c04280IcA6E);
            }
        }
        return c04280IcA6E;
    }

    @Override // X.C0BE
    public final Set<String> A7u() {
        Set<String> setA7u;
        synchronized (this.A01) {
            setA7u = this.A00.A7u();
            if (setA7u == null) {
                setA7u = new HashSet<>();
            }
        }
        return setA7u;
    }

    @Override // X.C0BE
    public final boolean ABT(String str, long j, long j2) {
        boolean zABT;
        if (this.A04) {
            return this.A00.ABT(str, j, j2);
        }
        synchronized (this.A01) {
            zABT = this.A00.ABT(str, j, j2);
        }
        return zABT;
    }

    @Override // X.C0BE
    public final boolean ABV(String str, long j, long j2) {
        return this.A00.ABV(str, j, j2);
    }

    @Override // X.C0BE
    public final boolean ABh(String str) {
        boolean zABh;
        if (this.A04) {
            return this.A00.ABh(str);
        }
        synchronized (this.A01) {
            zABh = this.A00.ABh(str);
        }
        return zABh;
    }

    @Override // X.C0BE
    public final void AK4(C0IX c0ix) {
        synchronized (this.A01) {
            this.A00.AK4(c0ix);
        }
    }

    @Override // X.C0BE
    public final void AKM(C0CW c0cw, String str) {
        if (this.A04) {
            this.A00.AKM(c0cw, str);
            return;
        }
        synchronized (this.A01) {
            this.A00.AKM(c0cw, str);
        }
    }

    @Override // X.C0BE
    @Deprecated
    public final void AKU(C0IX c0ix) {
        if (this.A04) {
            A04(c0ix, "not_provided");
            return;
        }
        synchronized (this.A01) {
            A04(c0ix, "not_provided");
        }
    }

    @Override // X.C0BE
    public final File AN2(String str, long j, long j2) {
        File fileAN2;
        if (this.A04) {
            File fileAN22 = this.A00.AN2(str, j, j2);
            AbstractC16150o7.A03(fileAN22);
            return fileAN22;
        }
        synchronized (this.A01) {
            fileAN2 = this.A00.AN2(str, j, j2);
            AbstractC16150o7.A03(fileAN2);
        }
        return fileAN2;
    }

    @Override // X.C0BE
    public final File AN3(String str, String str2, long j, long j2) {
        File fileAN3;
        if (this.A04) {
            File fileAN32 = this.A00.AN3(str, str2, j, j2);
            AbstractC16150o7.A03(fileAN32);
            return fileAN32;
        }
        synchronized (this.A01) {
            fileAN3 = this.A00.AN3(str, str2, j, j2);
            AbstractC16150o7.A03(fileAN3);
        }
        return fileAN3;
    }

    @Override // X.C0BE
    public final C0IX AN9(Integer num, String str, long j, long j2) {
        C0IX c0ixAN9;
        if (this.A05 || this.A04) {
            return this.A00.AN9(num, str, j, j2);
        }
        synchronized (this.A01) {
            c0ixAN9 = this.A00.AN9(num, str, j, j2);
        }
        return c0ixAN9;
    }

    @Override // X.C0BE
    public final C0IX ANA(Integer num, String str, long j, long j2) {
        C0IX c0ixANA;
        if (this.A04) {
            return this.A00.ANA(num, str, j, j2);
        }
        synchronized (this.A01) {
            c0ixANA = this.A00.ANA(num, str, j, j2);
        }
        return c0ixANA;
    }
}
