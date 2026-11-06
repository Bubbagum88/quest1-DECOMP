package X;

import X.InterfaceC24341Bs;

/* renamed from: X.1Au, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C24121Au<TriggerType, QPType extends InterfaceC24341Bs<TriggerType>, TExtensions> implements C1B6<TriggerType, QPType, TExtensions> {
    /* JADX WARN: Incorrect types in method signature: (TQPType;LX/12b<TTriggerType;TQPType;TTExtensions;>;)LX/1B8; */
    /* JADX WARN: Removed duplicated region for block: B:8:0x002e  */
    @Override // X.C1B6
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C1B8 A22(X.C223012b r11, X.InterfaceC24341Bs r12) {
        /*
            r10 = this;
            r0 = 0
            X.C12060fs.A0P(r12, r0)
            r0 = 1
            X.C12060fs.A0P(r11, r0)
            X.1Ax r12 = (X.C24141Ax) r12
            X.1A3 r0 = r12.A00
            X.1AC r0 = r0.A01
            java.lang.String r1 = "client_ttl_seconds"
            org.json.JSONObject r0 = r0.A00
            int r0 = r0.optInt(r1)
            long r6 = (long) r0
            r0 = 1000(0x3e8, double:4.94E-321)
            long r6 = r6 * r0
            long r4 = r11.A01
            long r2 = r11.A00
            r8 = 0
            int r0 = (r6 > r8 ? 1 : (r6 == r8 ? 0 : -1))
            if (r0 == 0) goto L2e
            int r0 = (r2 > r8 ? 1 : (r2 == r8 ? 0 : -1))
            if (r0 == 0) goto L2e
            long r2 = r2 + r6
            int r1 = (r4 > r2 ? 1 : (r4 == r2 ? 0 : -1))
            r0 = 0
            if (r1 >= 0) goto L2f
        L2e:
            r0 = 1
        L2f:
            X.1By r1 = new X.1By
            r1.<init>()
            if (r0 == 0) goto L3b
            X.1B8 r0 = X.C1B7.A01(r1)
            return r0
        L3b:
            java.lang.String r0 = "outside_of_client_ttl"
            X.1B8 r0 = X.C1B7.A02(r1, r0)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C24121Au.A22(X.12b, X.1Bs):X.1B8");
    }

    @Override // X.C1B6
    public final String AOG() {
        return "client_ttl";
    }
}
