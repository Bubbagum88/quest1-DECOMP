package X;

/* renamed from: X.1Ba, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC15401Ba {
    public long A00;
    public long A01;
    public final InterfaceC05660dZ A02;
    public final C0MB[] A03;
    public final InterfaceC05660dZ A04;
    public final InterfaceC05710de A05;

    /* JADX WARN: Removed duplicated region for block: B:14:0x003c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public AbstractC15401Ba(X.InterfaceC05710de r18, X.C0MB[] r19) {
        /*
            r17 = this;
            r13 = r17
            r13.<init>()
            r12 = r19
            r13.A03 = r12
            r0 = r18
            r13.A05 = r0
            if (r19 == 0) goto L80
            int r11 = r12.length
            if (r11 == 0) goto L80
            r0 = 64
            if (r11 > r0) goto L78
            r0 = 30
            X.0dZ r10 = A01(r0)
            r13.A02 = r10
            r0 = 4
            X.0dZ r0 = A01(r0)
            r13.A04 = r0
            r15 = 1
            r9 = 0
            r6 = 0
            r4 = 0
        L2c:
            r1 = r19[r9]
            boolean r0 = r13 instanceof X.C1BT
            if (r0 == 0) goto L58
            X.0MA r0 = r1.A3G()
            if (r0 == 0) goto L5f
            int[] r8 = r0.A00
        L3a:
            if (r8 == 0) goto L5f
            int r14 = r8.length
            r3 = 0
        L3e:
            if (r3 >= r14) goto L5f
            r2 = r8[r3]
            r0 = -1
            if (r2 != r0) goto L4a
            long r6 = r6 | r15
        L46:
            long r4 = r4 | r15
        L47:
            int r3 = r3 + 1
            goto L3e
        L4a:
            r0 = -2
            if (r2 == r0) goto L46
            r0 = 0
            long r0 = r10.get(r2, r0)
            long r0 = r0 | r15
            r10.put(r2, r0)
            goto L47
        L58:
            boolean r0 = r13 instanceof X.C15441Bf
            if (r0 == 0) goto L6f
            r1.A3G()
        L5f:
            int r9 = r9 + 1
            r0 = 1
            long r15 = r15 << r0
            if (r9 < r11) goto L2c
            r13.A00 = r6
            r13.A01 = r4
            r0 = 0
        L6a:
            if (r0 >= r11) goto L8b
            int r0 = r0 + 1
            goto L6a
        L6f:
            X.0MA r0 = r1.A3G()
            if (r0 == 0) goto L5f
            int[] r8 = r0.A01
            goto L3a
        L78:
            java.lang.String r1 = "We support up to 64 listeners"
            java.lang.UnsupportedOperationException r0 = new java.lang.UnsupportedOperationException
            r0.<init>(r1)
            throw r0
        L80:
            r0 = 0
            r13.A02 = r0
            r13.A04 = r0
            r0 = 0
            r13.A00 = r0
            r13.A01 = r0
        L8b:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC15401Ba.<init>(X.0de, X.0MB[]):void");
    }

    public static InterfaceC05660dZ A01(int i) {
        return new C1Bo(i);
    }

    public final long A02(int i, int i2) {
        InterfaceC05660dZ interfaceC05660dZ;
        InterfaceC05660dZ interfaceC05660dZ2 = this.A02;
        if (interfaceC05660dZ2 == null || this.A03 == null || (interfaceC05660dZ = this.A04) == null) {
            return 0L;
        }
        return interfaceC05660dZ.get(i2, 0L) | this.A00 | interfaceC05660dZ2.get(i, 0L);
    }
}
