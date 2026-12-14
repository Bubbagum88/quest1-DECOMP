package X;

/* renamed from: X.0ga, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC06410ga {
    public int A00;
    public AbstractC07210jR[] A01;
    public int A02;

    /* JADX WARN: Removed duplicated region for block: B:12:0x0014 A[Catch: all -> 0x0074, TryCatch #0 {, blocks: (B:3:0x0001, B:5:0x0005, B:7:0x000a, B:8:0x000c, B:9:0x000e, B:10:0x0010, B:12:0x0014, B:14:0x0018, B:15:0x001d, B:16:0x0058, B:17:0x001f, B:20:0x0025, B:38:0x0029, B:41:0x0030, B:30:0x0034, B:23:0x003d, B:26:0x004b, B:28:0x0053, B:29:0x0055, B:43:0x005e, B:44:0x0061, B:46:0x0066), top: B:2:0x0001 }] */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0024  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x003d A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:37:0x0029 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.AbstractC07210jR A07() {
        /*
            r10 = this;
            monitor-enter(r10)
            X.0jR[] r0 = r10.A01     // Catch: java.lang.Throwable -> L74
            if (r0 != 0) goto L61
            r1 = 2
            boolean r0 = r10 instanceof X.C0gK     // Catch: java.lang.Throwable -> L74
            if (r0 == 0) goto L5e
            X.0gt[] r0 = new X.C0gt[r1]     // Catch: java.lang.Throwable -> L74
        Lc:
            r10.A01 = r0     // Catch: java.lang.Throwable -> L74
        Le:
            int r8 = r10.A02     // Catch: java.lang.Throwable -> L74
        L10:
            r6 = r0[r8]     // Catch: java.lang.Throwable -> L74
            if (r6 != 0) goto L1f
            boolean r1 = r10 instanceof X.C0gK     // Catch: java.lang.Throwable -> L74
            if (r1 == 0) goto L58
            X.0gt r6 = new X.0gt     // Catch: java.lang.Throwable -> L74
            r6.<init>()     // Catch: java.lang.Throwable -> L74
        L1d:
            r0[r8] = r6     // Catch: java.lang.Throwable -> L74
        L1f:
            int r8 = r8 + 1
            int r1 = r0.length     // Catch: java.lang.Throwable -> L74
            if (r8 < r1) goto L25
            r8 = 0
        L25:
            boolean r1 = r6 instanceof X.C0gt     // Catch: java.lang.Throwable -> L74
            if (r1 == 0) goto L3d
            r2 = r6
            X.0gt r2 = (X.C0gt) r2     // Catch: java.lang.Throwable -> L74
            java.lang.Object r1 = r2._state     // Catch: java.lang.Throwable -> L74
            if (r1 != 0) goto L10
            X.0mB r0 = X.C0jH.A00     // Catch: java.lang.Throwable -> L74
            r2._state = r0     // Catch: java.lang.Throwable -> L74
        L34:
            r10.A02 = r8     // Catch: java.lang.Throwable -> L74
            int r0 = r10.A00     // Catch: java.lang.Throwable -> L74
            int r0 = r0 + 1
            r10.A00 = r0     // Catch: java.lang.Throwable -> L74
            goto L72
        L3d:
            r9 = r6
            X.0hB r9 = (X.C0hB) r9     // Catch: java.lang.Throwable -> L74
            r7 = r10
            X.0gL r7 = (X.C06280gL) r7     // Catch: java.lang.Throwable -> L74
            long r4 = r9.A00     // Catch: java.lang.Throwable -> L74
            r2 = 0
            int r1 = (r4 > r2 ? 1 : (r4 == r2 ? 0 : -1))
            if (r1 >= 0) goto L10
            long r3 = r7.A03     // Catch: java.lang.Throwable -> L74
            long r1 = r7.A02     // Catch: java.lang.Throwable -> L74
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 >= 0) goto L55
            r7.A02 = r3     // Catch: java.lang.Throwable -> L74
        L55:
            r9.A00 = r3     // Catch: java.lang.Throwable -> L74
            goto L34
        L58:
            X.0hB r6 = new X.0hB     // Catch: java.lang.Throwable -> L74
            r6.<init>()     // Catch: java.lang.Throwable -> L74
            goto L1d
        L5e:
            X.0hB[] r0 = new X.C0hB[r1]     // Catch: java.lang.Throwable -> L74
            goto Lc
        L61:
            int r2 = r10.A00     // Catch: java.lang.Throwable -> L74
            int r1 = r0.length     // Catch: java.lang.Throwable -> L74
            if (r2 < r1) goto Le
            int r1 = r1 << 1
            java.lang.Object[] r0 = java.util.Arrays.copyOf(r0, r1)     // Catch: java.lang.Throwable -> L74
            X.C02940Rv.A03(r0)     // Catch: java.lang.Throwable -> L74
            X.0jR[] r0 = (X.AbstractC07210jR[]) r0     // Catch: java.lang.Throwable -> L74
            goto Lc
        L72:
            monitor-exit(r10)
            return r6
        L74:
            r0 = move-exception
            monitor-exit(r10)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC06410ga.A07():X.0jR");
    }

    public final void A08(AbstractC07210jR abstractC07210jR) {
        int i;
        C0Gs[] A09;
        synchronized (this) {
            int i2 = this.A00 - 1;
            this.A00 = i2;
            i = 0;
            if (i2 == 0) {
                this.A02 = 0;
            }
            if (abstractC07210jR instanceof C0gt) {
                ((C0gt) abstractC07210jR)._state = null;
                A09 = C0o4.A00;
            } else {
                C0hB c0hB = (C0hB) abstractC07210jR;
                long j = c0hB.A00;
                c0hB.A00 = -1L;
                c0hB.A01 = null;
                A09 = ((C06280gL) this).A09(j);
            }
        }
        int length = A09.length;
        while (i < length) {
            C0Gs c0Gs = A09[i];
            i++;
            if (c0Gs != null) {
                c0Gs.resumeWith(C0EC.A00);
            }
        }
    }
}
