package X;

import java.util.List;

/* renamed from: X.0fE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05860fE {
    public final C05440dz A05;
    public final C04880cj A04 = C0TG.A00();
    public final List A06 = AnonymousClass000.A0R();
    public final InterfaceC04920co A03 = C0S9.A0N(this, 55);
    public final InterfaceC04920co A00 = C0S9.A0N(this, 52);
    public final InterfaceC04920co A02 = C0S9.A0N(this, 54);
    public final InterfaceC04920co A01 = C0S9.A0N(this, 53);

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0008, code lost:
    
        if (r9.length() == 0) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final com.facebook.messenger.assistant.thrift.SmartKeyboardAutoCorrectionContext A00(java.lang.String r9) {
        /*
            r8 = 0
            if (r9 == 0) goto La
            int r1 = r9.length()
            r0 = 0
            if (r1 != 0) goto Lb
        La:
            r0 = 1
        Lb:
            r7 = r0 ^ 1
            java.util.Map r3 = X.C06270gG.A00(r9)
            java.util.List r1 = X.C06270gG.A00
            java.util.Set r0 = r3.keySet()
            boolean r0 = r0.containsAll(r1)
            if (r0 == 0) goto L5d
            java.lang.String r0 = "X"
            java.lang.String r1 = X.C0S9.A0g(r0, r3)
            r5 = 0
            r6 = r5
            if (r1 == 0) goto L3d
            X.0G0 r0 = X.C0Fk.A00     // Catch: java.lang.NumberFormatException -> L3d
            java.util.regex.Pattern r0 = r0.nativePattern     // Catch: java.lang.NumberFormatException -> L3d
            java.util.regex.Matcher r0 = r0.matcher(r1)     // Catch: java.lang.NumberFormatException -> L3d
            boolean r0 = r0.matches()     // Catch: java.lang.NumberFormatException -> L3d
            if (r0 == 0) goto L3d
            double r0 = java.lang.Double.parseDouble(r1)     // Catch: java.lang.NumberFormatException -> L3d
            java.lang.Double r6 = java.lang.Double.valueOf(r0)     // Catch: java.lang.NumberFormatException -> L3d
        L3d:
            java.lang.String r2 = "Y"
            java.lang.String r1 = X.C0S9.A0g(r2, r3)
            if (r1 == 0) goto L67
            r4 = 0
            X.0G0 r0 = X.C0Fk.A00     // Catch: java.lang.NumberFormatException -> L68
            java.util.regex.Pattern r0 = r0.nativePattern     // Catch: java.lang.NumberFormatException -> L68
            java.util.regex.Matcher r0 = r0.matcher(r1)     // Catch: java.lang.NumberFormatException -> L68
            boolean r0 = r0.matches()     // Catch: java.lang.NumberFormatException -> L68
            if (r0 == 0) goto L68
            double r0 = java.lang.Double.parseDouble(r1)     // Catch: java.lang.NumberFormatException -> L68
            java.lang.Double r4 = java.lang.Double.valueOf(r0)     // Catch: java.lang.NumberFormatException -> L68
            goto L68
        L5d:
            java.lang.Double r6 = X.C0SA.A0G()
            r4 = r6
            java.lang.Boolean r5 = java.lang.Boolean.valueOf(r8)
            goto L77
        L67:
            r4 = r5
        L68:
            java.lang.String r0 = X.C0S9.A0g(r2, r3)
            if (r0 == 0) goto L76
            boolean r0 = java.lang.Boolean.parseBoolean(r0)
            java.lang.Boolean r5 = java.lang.Boolean.valueOf(r0)
        L76:
            r8 = 1
        L77:
            r3 = 5
            java.lang.Object[] r2 = new java.lang.Object[r3]
            java.lang.Boolean r1 = java.lang.Boolean.valueOf(r7)
            r0 = 0
            if (r1 != 0) goto L83
            java.lang.Object r1 = com.facebook.hyperthrift.HyperThriftBase.A02
        L83:
            r2[r0] = r1
            java.lang.Boolean r1 = java.lang.Boolean.valueOf(r8)
            r0 = 4
            if (r1 != 0) goto L8e
            java.lang.Object r1 = com.facebook.hyperthrift.HyperThriftBase.A02
        L8e:
            r2[r0] = r1
            r0 = 1
            if (r6 != 0) goto L95
            java.lang.Object r6 = com.facebook.hyperthrift.HyperThriftBase.A02
        L95:
            r2[r0] = r6
            r0 = 2
            if (r4 != 0) goto L9c
            java.lang.Object r4 = com.facebook.hyperthrift.HyperThriftBase.A02
        L9c:
            r2[r0] = r4
            r0 = 3
            if (r5 != 0) goto La3
            java.lang.Object r5 = com.facebook.hyperthrift.HyperThriftBase.A02
        La3:
            java.lang.Object[] r2 = X.C0S9.A1a(r5, r2, r0, r3)
            com.facebook.messenger.assistant.thrift.SmartKeyboardAutoCorrectionContext r1 = new com.facebook.messenger.assistant.thrift.SmartKeyboardAutoCorrectionContext
            r1.<init>()
            java.lang.String r0 = "com.facebook.messenger.assistant.thrift.SmartKeyboardAutoCorrectionContext"
            r1.A02(r0, r2)
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C05860fE.A00(java.lang.String):com.facebook.messenger.assistant.thrift.SmartKeyboardAutoCorrectionContext");
    }

    public C05860fE(C05440dz c05440dz) {
        this.A05 = c05440dz;
    }
}
