package X;

import X.InterfaceC24341Bs;

/* renamed from: X.1Ap, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C24071Ap<TriggerType, QPType extends InterfaceC24341Bs<TriggerType>, TExtensions> implements C1B6<TriggerType, QPType, TExtensions> {
    /* JADX WARN: Code restructure failed: missing block: B:29:0x00b8, code lost:
    
        if (r3.A02(r7, r4) >= r1) goto L6;
     */
    /* JADX WARN: Incorrect types in method signature: (TQPType;LX/12b<TTriggerType;TQPType;TTExtensions;>;)LX/1B8; */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0048  */
    @Override // X.C1B6
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C1B8 A22(X.C223012b r17, X.InterfaceC24341Bs r18) {
        /*
            r16 = this;
            r6 = r18
            r0 = 0
            X.C12060fs.A0P(r6, r0)
            r0 = 1
            r1 = r17
            X.C12060fs.A0P(r1, r0)
            X.1Ax r6 = (X.C24141Ax) r6
            X.1A3 r0 = r6.A00
            java.lang.String r4 = r0.A03
            X.0u7 r3 = r1.A09
            X.1Bx r8 = new X.1Bx
            r8.<init>()
            X.1AB r0 = r0.A02
            java.lang.String r5 = "max_impressions"
            org.json.JSONObject r2 = r0.A00
            int r0 = r2.optInt(r5)
            if (r0 <= 0) goto L48
            X.1Ad r7 = X.EnumC23961Ad.A04
            int r1 = r3.A02(r7, r4)
            r2.optInt(r5)
            int r0 = r2.optInt(r5)
            if (r1 < r0) goto L48
        L34:
            java.lang.String r1 = r7.readableName
            java.lang.String r0 = "Limit reached for counter: "
            java.lang.String r11 = X.AbstractC10410d4.A0G(r0, r1)
            r9 = 0
            r13 = 0
            X.1B8 r7 = new X.1B8
            r10 = r9
            r12 = r9
            r14 = r13
            r15 = r13
            r7.<init>(r8, r9, r10, r11, r12, r13, r14, r15)
            return r7
        L48:
            X.0pn r0 = r6.A02
            java.lang.Object r5 = r0.getValue()
            X.1B5 r5 = (X.C1B5) r5
            if (r5 == 0) goto Lbc
            X.0pn r0 = r5.A02
            java.lang.Object r0 = r0.getValue()
            X.1Bg r0 = (X.C24221Bg) r0
            if (r0 == 0) goto L75
            X.1BN r0 = r0.A00
            java.lang.String r6 = "limit"
            org.json.JSONObject r2 = r0.A00
            int r0 = r2.optInt(r6)
            if (r0 <= 0) goto L75
            X.1Ad r7 = X.EnumC23961Ad.A05
            int r1 = r3.A02(r7, r4)
            int r0 = r2.optInt(r6)
            if (r1 < r0) goto L75
            goto L34
        L75:
            X.0pn r0 = r5.A03
            java.lang.Object r0 = r0.getValue()
            X.1Bg r0 = (X.C24221Bg) r0
            if (r0 == 0) goto L98
            X.1BN r0 = r0.A00
            java.lang.String r2 = "limit"
            org.json.JSONObject r1 = r0.A00
            int r0 = r1.optInt(r2)
            if (r0 <= 0) goto L98
            int r1 = r1.optInt(r2)
            X.1Ad r7 = X.EnumC23961Ad.A06
            int r0 = r3.A02(r7, r4)
            if (r0 < r1) goto L98
            goto L34
        L98:
            X.0pn r0 = r5.A01
            java.lang.Object r0 = r0.getValue()
            X.1Bg r0 = (X.C24221Bg) r0
            if (r0 == 0) goto Lbc
            X.1BN r0 = r0.A00
            java.lang.String r2 = "limit"
            org.json.JSONObject r1 = r0.A00
            int r0 = r1.optInt(r2)
            if (r0 <= 0) goto Lbc
            int r1 = r1.optInt(r2)
            X.1Ad r7 = X.EnumC23961Ad.A03
            int r0 = r3.A02(r7, r4)
            if (r0 < r1) goto Lbc
            goto L34
        Lbc:
            X.1B8 r7 = X.C1B7.A01(r8)
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C24071Ap.A22(X.12b, X.1Bs):X.1B8");
    }

    @Override // X.C1B6
    public final String AOG() {
        return "client_action_limit";
    }
}
