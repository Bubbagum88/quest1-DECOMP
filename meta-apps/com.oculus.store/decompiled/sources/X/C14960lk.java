package X;

/* renamed from: X.0lk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C14960lk extends AbstractC29511bZ implements C1Hd {
    public final int $t;
    public final Object A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C14960lk(Object obj, int i) {
        super(0);
        this.$t = i;
        this.A00 = obj;
    }

    /* JADX WARN: Removed duplicated region for block: B:23:0x0051  */
    /* JADX WARN: Removed duplicated region for block: B:60:? A[RETURN, SYNTHETIC] */
    @Override // X.C1Hd
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ java.lang.Object ABD() {
        /*
            r4 = this;
            int r0 = r4.$t
            switch(r0) {
                case 0: goto L56;
                case 1: goto Lcb;
                case 2: goto Lb3;
                case 3: goto L6d;
                case 4: goto L61;
                case 5: goto L24;
                case 6: goto L17;
                default: goto L5;
            }
        L5:
            java.lang.String r0 = X.C28101Xs.A04     // Catch: java.lang.Exception -> Ld
            X.1Y3 r2 = new X.1Y3     // Catch: java.lang.Exception -> Ld
            r2.<init>()     // Catch: java.lang.Exception -> Ld
            return r2
        Ld:
            r2 = move-exception
            java.lang.String r1 = X.C28101Xs.A04
            java.lang.String r0 = "IPCTelemetryLogger initialization failed, telemetry disabled"
            android.util.Log.w(r1, r0, r2)
            r2 = 0
            return r2
        L17:
            java.lang.Object r1 = r4.A00
            X.1Xs r1 = (X.C28101Xs) r1
            java.lang.String r0 = X.C28101Xs.A04
            android.content.Context r0 = r1.A00
            java.lang.String r2 = r0.getPackageName()
            return r2
        L24:
            java.lang.Object r0 = r4.A00
            X.1Xs r0 = (X.C28101Xs) r0
            android.content.Context r2 = r0.A00
        L2a:
            r1 = r2
            boolean r0 = r2 instanceof android.content.ContextWrapper
            if (r0 == 0) goto L43
            android.content.ContextWrapper r2 = (android.content.ContextWrapper) r2
            android.content.Context r2 = r2.getBaseContext()
            boolean r0 = r1 instanceof android.app.Activity
            if (r0 != 0) goto L43
            boolean r0 = r1 instanceof android.app.Service
            if (r0 != 0) goto L43
            boolean r0 = r1 instanceof android.app.Application
            if (r0 != 0) goto L43
            if (r2 != 0) goto L2a
        L43:
            java.lang.Class r1 = r1.getClass()
            java.lang.String r2 = r1.getSimpleName()
            int r0 = r2.length()
            if (r0 != 0) goto L60
            java.lang.String r2 = r1.getName()
            return r2
        L56:
            java.lang.Object r0 = r4.A00
            X.0rF r0 = (X.C17690rF) r0
            X.0pn r0 = r0.A01
            java.lang.Object r2 = r0.getValue()
        L60:
            return r2
        L61:
            java.lang.Object r0 = r4.A00
            X.1Xp r0 = (X.AbstractC28071Xp) r0
            android.content.Context r0 = r0.A04
            X.1Xs r2 = new X.1Xs
            r2.<init>(r0)
            return r2
        L6d:
            java.lang.Object r3 = r4.A00
            X.1Xp r3 = (X.AbstractC28071Xp) r3
            int r0 = X.AbstractC28071Xp.A00(r3)
            if (r0 > 0) goto L7e
            int r1 = X.AbstractC28071Xp.A00(r3)
            r0 = -1
            if (r1 != r0) goto L84
        L7e:
            boolean r0 = r3.A09()
            if (r0 == 0) goto La0
        L84:
            X.0pn<java.lang.Boolean> r0 = X.AbstractC28071Xp.A0E
            java.lang.Object r0 = r0.getValue()
            boolean r0 = X.AnonymousClass000.A1W(r0)
            if (r0 == 0) goto La6
            X.0pn r0 = r3.A09
            java.lang.Object r0 = r0.getValue()
            if (r0 != 0) goto La0
            X.0pn r0 = r3.A0B
            java.lang.Object r0 = r0.getValue()
            if (r0 == 0) goto La6
        La0:
            r0 = 1
        La1:
            java.lang.Boolean r2 = java.lang.Boolean.valueOf(r0)
            return r2
        La6:
            java.lang.String r2 = X.AbstractC28071Xp.A0D
            java.lang.String r1 = r3.A05()
            java.lang.String r0 = " couldn't be initialized, there is no valid identifier to use."
            X.AbstractC10410d4.A0f(r1, r0, r2)
            r0 = 0
            goto La1
        Lb3:
            java.lang.Object r0 = r4.A00
            X.23y r0 = (X.C429123y) r0
            android.hardware.display.VirtualDisplay r3 = r0.A03
            java.lang.Class r2 = r3.getClass()
            r0 = 0
            java.lang.Class[] r1 = new java.lang.Class[r0]
            java.lang.String r0 = "getToken"
            java.lang.reflect.Method r0 = r2.getMethod(r0, r1)
            java.lang.Object r2 = X.AnonymousClass000.A0c(r3, r0)
            return r2
        Lcb:
            java.lang.Object r0 = r4.A00
            X.0O9 r0 = (X.C0O9) r0
            X.1Hd<X.2RN> r0 = r0.A0H
            if (r0 == 0) goto Ld6
            r0.ABD()
        Ld6:
            X.2RN r2 = X.C2RN.A00
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C14960lk.ABD():java.lang.Object");
    }
}
