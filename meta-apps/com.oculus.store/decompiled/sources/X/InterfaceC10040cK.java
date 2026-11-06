package X;

/* renamed from: X.0cK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public interface InterfaceC10040cK {
    public static final InterfaceC10040cK A00 = new InterfaceC10040cK() { // from class: X.0cE
        public final C09950cB A00 = new C09950cB();

        /* JADX WARN: Removed duplicated region for block: B:18:0x003a  */
        /* JADX WARN: Removed duplicated region for block: B:20:0x0044  */
        /* JADX WARN: Removed duplicated region for block: B:8:0x0013  */
        @Override // X.InterfaceC10040cK
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final X.InterfaceC10920dt A3J(X.C0SU r6) {
            /*
                r5 = this;
                java.lang.String r4 = r6.A0b
                if (r4 == 0) goto Lb
                int r0 = r4.hashCode()
                switch(r0) {
                    case 930165504: goto L32;
                    case 1566015601: goto L2f;
                    case 1566016562: goto L1d;
                    default: goto Lb;
                }
            Lb:
                X.0cB r1 = r5.A00
                boolean r0 = r1.ANG(r6)
                if (r0 == 0) goto L44
                X.0cI r0 = r1.A35(r6)
                X.0cJ r3 = new X.0cJ
                r3.<init>(r0)
                return r3
            L1d:
                java.lang.String r0 = "application/cea-708"
                boolean r0 = r4.equals(r0)
                if (r0 == 0) goto Lb
                int r1 = r6.A03
                java.util.List<byte[]> r0 = r6.A0c
                X.0dU r3 = new X.0dU
                r3.<init>(r0, r1)
                return r3
            L2f:
                java.lang.String r0 = "application/cea-608"
                goto L34
            L32:
                java.lang.String r0 = "application/x-mp4-cea-608"
            L34:
                boolean r0 = r4.equals(r0)
                if (r0 == 0) goto Lb
                int r2 = r6.A03
                r0 = 16000(0x3e80, double:7.905E-320)
                X.0dT r3 = new X.0dT
                r3.<init>(r4, r2, r0)
                return r3
            L44:
                java.lang.String r0 = "Attempted to create decoder for unsupported MIME type: "
                java.lang.IllegalArgumentException r0 = X.AbstractC10410d4.A01(r0, r4)
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: X.C09980cE.A3J(X.0SU):X.0dt");
        }

        @Override // X.InterfaceC10040cK
        public final boolean ANG(C0SU c0su) {
            String str = c0su.A0b;
            return this.A00.ANG(c0su) || AbstractC006402v.A00(str, "application/cea-608") || AbstractC006402v.A00(str, "application/x-mp4-cea-608") || AbstractC006402v.A00(str, "application/cea-708");
        }
    };

    InterfaceC10920dt A3J(C0SU c0su);

    boolean ANG(C0SU c0su);
}
