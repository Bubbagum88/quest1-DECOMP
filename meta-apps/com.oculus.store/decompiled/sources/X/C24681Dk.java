package X;

import java.util.Map;

/* renamed from: X.1Dk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C24681Dk extends C1E9 implements InterfaceC24751Dw {
    public boolean A00;
    public final C1Dp A01;
    public final C24691Dl A02 = new C24691Dl();
    public final ThreadLocal<C24671Dj> A03 = new ThreadLocal<C24671Dj>() { // from class: X.1Du
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ C24671Dj initialValue() {
            return new C24671Dj();
        }
    };
    public final Map A04;

    /* JADX WARN: Removed duplicated region for block: B:7:0x0029  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C24681Dk(android.content.Context r4) {
        /*
            r3 = this;
            r3.<init>()
            X.1Dl r0 = new X.1Dl
            r0.<init>()
            r3.A02 = r0
            X.1Du r0 = new X.1Du
            r0.<init>()
            r3.A03 = r0
            java.lang.String r0 = "FbInjectorImpl.init"
            com.facebook.debug.tracer.Tracer.A01(r0)
            X.1Dp r0 = new X.1Dp     // Catch: java.lang.Throwable -> L3a
            r0.<init>(r4, r3)     // Catch: java.lang.Throwable -> L3a
            r3.A01 = r0     // Catch: java.lang.Throwable -> L3a
            android.content.Context r0 = r4.getApplicationContext()     // Catch: java.lang.Throwable -> L3a
            r2 = 1
            if (r4 == r0) goto L29
            boolean r1 = r4 instanceof android.app.Application     // Catch: java.lang.Throwable -> L3a
            r0 = 0
            if (r1 == 0) goto L2a
        L29:
            r0 = 1
        L2a:
            com.google.common.base.Preconditions.checkArgument(r0)     // Catch: java.lang.Throwable -> L3a
            java.util.HashMap r0 = new java.util.HashMap     // Catch: java.lang.Throwable -> L3a
            r0.<init>()     // Catch: java.lang.Throwable -> L3a
            r3.A04 = r0     // Catch: java.lang.Throwable -> L3a
            r3.A00 = r2     // Catch: java.lang.Throwable -> L3a
            com.facebook.debug.tracer.Tracer.A00()
            return
        L3a:
            r0 = move-exception
            com.facebook.debug.tracer.Tracer.A00()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C24681Dk.<init>(android.content.Context):void");
    }

    /* JADX WARN: Incorrect types in method signature: <K:Ljava/lang/Object;>(Ljava/lang/Class;TK;LX/1Dz<TK;Ljava/lang/Object;>;)Ljava/lang/Object; */
    public final Object A00(InterfaceC24781Dz interfaceC24781Dz, Class cls, Object obj) {
        Object objACB;
        Map<Class, Object> map = this.A02.A00;
        Object obj2 = map.get(cls);
        if (obj2 != null) {
            return obj2;
        }
        synchronized (map) {
            objACB = map.get(cls);
            if (objACB == null) {
                try {
                    objACB = interfaceC24781Dz.ACB(obj);
                    map.put(cls, objACB);
                } catch (Exception e) {
                    throw new IllegalStateException(AbstractC10410d4.A0G("Error creating the scope ", cls.getCanonicalName()), e);
                }
            }
        }
        return objACB;
    }

    @Override // X.InterfaceC24751Dw
    public final InterfaceC24751Dw A5W() {
        return this.A01;
    }

    @Override // X.InterfaceC24751Dw
    public final C24671Dj A7c() {
        return this.A03.get();
    }

    @Override // X.InterfaceC24751Dw
    @Deprecated
    public final C1E1 A9P() {
        if (!this.A00) {
            throw new RuntimeException("Called injector during binding");
        }
        C1E1 c1e1A00 = A7c().A00();
        if (c1e1A00 != null) {
            return c1e1A00;
        }
        throw new IllegalStateException("Should never call getScopeAwareInjector without an active ThreadStack");
    }

    @Override // X.InterfaceC24751Dw
    public final C24681Dk A9R() {
        return this;
    }
}
