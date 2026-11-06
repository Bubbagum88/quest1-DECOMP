package androidx.room.coroutines;

import X.C12060fs;
import X.C223412g;
import X.C2O1;
import X.C2O2;
import X.EnumC33981jl;
import X.InterfaceC17170qF;
import X.InterfaceC33971jk;
import X.InterfaceC34541ko;
import X.InterfaceC35041ld;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes.dex */
public final class PassthroughConnection implements InterfaceC33971jk, InterfaceC35041ld {
    public EnumC33981jl A00;
    public AtomicInteger A01;
    public final InterfaceC34541ko A02;
    public final C2O2<C2O1<? super InterfaceC17170qF<Object>, ? extends Object>, InterfaceC17170qF<Object>, Object> A03;

    /* JADX WARN: Incorrect types in method signature: (LX/2O2<-LX/2O1<-LX/0qF<Ljava/lang/Object;>;+Ljava/lang/Object;>;-LX/0qF<Ljava/lang/Object;>;+Ljava/lang/Object;>;LX/1ko;)V */
    public PassthroughConnection(InterfaceC34541ko interfaceC34541ko, C2O2 c2o2) {
        C12060fs.A0P(interfaceC34541ko, 1);
        this.A03 = c2o2;
        this.A02 = interfaceC34541ko;
        this.A01 = new AtomicInteger(0);
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x002f  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x000d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A00(X.EnumC33981jl r9, androidx.room.coroutines.PassthroughConnection r10, X.InterfaceC17170qF r11, X.C2O2 r12) throws java.lang.Throwable {
        /*
            r8 = 0
            boolean r0 = r11 instanceof X.C1G3
            if (r0 == 0) goto Ld
            r0 = r11
            X.1G3 r0 = (X.C1G3) r0
            int r1 = r0.$t
            r0 = 1
            if (r1 == r8) goto Le
        Ld:
            r0 = 0
        Le:
            if (r0 == 0) goto L2f
            r5 = r11
            X.1G3 r5 = (X.C1G3) r5
            int r2 = r5.A01
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L2f
            int r2 = r2 - r1
            r5.A01 = r2
        L1e:
            java.lang.Object r7 = r5.A02
            X.0fP r6 = X.EnumC11810fP.A02
            int r0 = r5.A01
            java.lang.String r3 = "ROLLBACK TRANSACTION"
            r2 = 1
            r4 = 0
            if (r0 == 0) goto L41
            if (r0 != r2) goto L39
            int r2 = r5.A00
            goto L35
        L2f:
            X.1G3 r5 = new X.1G3
            r5.<init>(r10, r11, r8)
            goto L1e
        L35:
            X.AbstractC15950nj.A00(r7)     // Catch: java.lang.Throwable -> L93
            goto L7b
        L39:
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r1 = new java.lang.IllegalStateException
            r1.<init>(r0)
            throw r1
        L41:
            X.AbstractC15950nj.A00(r7)
            int r1 = r9.ordinal()
            if (r1 == r8) goto L66
            if (r1 == r2) goto L61
            r0 = 2
            if (r1 != r0) goto Lab
            X.1ko r1 = r10.A02
            java.lang.String r0 = "BEGIN EXCLUSIVE TRANSACTION"
        L53:
            X.AbstractC33671j6.A00(r1, r0)
            java.util.concurrent.atomic.AtomicInteger r0 = r10.A01
            int r0 = r0.incrementAndGet()
            if (r0 <= 0) goto L6b
            r10.A00 = r9
            goto L6b
        L61:
            X.1ko r1 = r10.A02
            java.lang.String r0 = "BEGIN IMMEDIATE TRANSACTION"
            goto L53
        L66:
            X.1ko r1 = r10.A02
            java.lang.String r0 = "BEGIN DEFERRED TRANSACTION"
            goto L53
        L6b:
            X.1jd r0 = new X.1jd     // Catch: java.lang.Throwable -> L93
            r0.<init>(r10)     // Catch: java.lang.Throwable -> L93
            r5.A00 = r2     // Catch: java.lang.Throwable -> L93
            r5.A01 = r2     // Catch: java.lang.Throwable -> L93
            java.lang.Object r7 = r12.ABF(r0, r5)     // Catch: java.lang.Throwable -> L93
            if (r7 != r6) goto L7b
            return r6
        L7b:
            java.util.concurrent.atomic.AtomicInteger r0 = r10.A01
            int r0 = r0.decrementAndGet()
            if (r0 != 0) goto L85
            r10.A00 = r4
        L85:
            X.1ko r1 = r10.A02
            if (r2 == 0) goto L8f
            java.lang.String r0 = "END TRANSACTION"
            X.AbstractC33671j6.A00(r1, r0)
            return r7
        L8f:
            X.AbstractC33671j6.A00(r1, r3)
            return r7
        L93:
            r2 = move-exception
            throw r2     // Catch: java.lang.Throwable -> L95
        L95:
            r1 = move-exception
            java.util.concurrent.atomic.AtomicInteger r0 = r10.A01     // Catch: android.database.SQLException -> La6
            int r0 = r0.decrementAndGet()     // Catch: android.database.SQLException -> La6
            if (r0 != 0) goto La0
            r10.A00 = r4     // Catch: android.database.SQLException -> La6
        La0:
            X.1ko r0 = r10.A02     // Catch: android.database.SQLException -> La6
            X.AbstractC33671j6.A00(r0, r3)     // Catch: android.database.SQLException -> La6
            throw r1
        La6:
            r0 = move-exception
            X.AbstractC15620n0.A01(r2, r0)
            throw r1
        Lab:
            X.0Fe r1 = new X.0Fe
            r1.<init>()
            throw r1
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.room.coroutines.PassthroughConnection.A00(X.1jl, androidx.room.coroutines.PassthroughConnection, X.0qF, X.2O2):java.lang.Object");
    }

    @Override // X.InterfaceC35041ld
    public final InterfaceC34541ko A98() {
        return this.A02;
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x000d  */
    @Override // X.InterfaceC33971jk
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object AB1(X.InterfaceC17170qF<? super java.lang.Boolean> r3) {
        /*
            r2 = this;
            X.1jl r0 = r2.A00
            if (r0 != 0) goto Ld
            X.1ko r0 = r2.A02
            boolean r1 = r0.AB2()
            r0 = 0
            if (r1 == 0) goto Le
        Ld:
            r0 = 1
        Le:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.room.coroutines.PassthroughConnection.AB1(X.0qF):java.lang.Boolean");
    }

    /* JADX WARN: Incorrect types in method signature: <R:Ljava/lang/Object;>(Ljava/lang/String;LX/2O1<-LX/1ih;+TR;>;LX/0qF<-TR;>;)Ljava/lang/Object; */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0078  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x000f  */
    @Override // X.InterfaceC34111k4
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object AO7(java.lang.String r13, X.InterfaceC17170qF r14, X.C2O1 r15) throws java.lang.Throwable {
        /*
            r12 = this;
            r8 = r15
            r9 = r13
            r11 = 0
            boolean r0 = r14 instanceof X.AnonymousClass181
            if (r0 == 0) goto Lf
            r0 = r14
            X.181 r0 = (X.AnonymousClass181) r0
            int r1 = r0.$t
            r0 = 1
            if (r1 == r11) goto L10
        Lf:
            r0 = 0
        L10:
            r7 = r12
            if (r0 == 0) goto L78
            r5 = r14
            X.181 r5 = (X.AnonymousClass181) r5
            int r2 = r5.A00
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L78
            int r2 = r2 - r1
            r5.A00 = r2
        L21:
            java.lang.Object r4 = r5.A03
            X.0fP r3 = X.EnumC11810fP.A02
            int r2 = r5.A00
            r1 = 2
            r0 = 1
            if (r2 == 0) goto L33
            if (r2 == r0) goto L43
            if (r2 != r1) goto L7e
            X.AbstractC15950nj.A00(r4)
        L32:
            return r4
        L33:
            X.AbstractC15950nj.A00(r4)
            r5.A01 = r13
            r5.A02 = r15
            r5.A00 = r0
            java.lang.Boolean r4 = r12.AB1(r5)
            if (r4 != r3) goto L4e
            return r3
        L43:
            java.lang.Object r8 = r5.A02
            X.2O1 r8 = (X.C2O1) r8
            java.lang.Object r9 = r5.A01
            java.lang.String r9 = (java.lang.String) r9
            X.AbstractC15950nj.A00(r4)
        L4e:
            java.lang.Boolean r4 = (java.lang.Boolean) r4
            boolean r0 = r4.booleanValue()
            r10 = 0
            if (r0 == 0) goto L6b
            X.2O2<X.2O1<? super X.0qF<java.lang.Object>, ? extends java.lang.Object>, X.0qF<java.lang.Object>, java.lang.Object> r0 = r12.A03
            X.0xK r6 = new X.0xK
            r6.<init>(r7, r8, r9, r10, r11)
            r5.A01 = r10
            r5.A02 = r10
            r5.A00 = r1
            java.lang.Object r4 = r0.ABF(r6, r5)
            if (r4 != r3) goto L32
            return r3
        L6b:
            X.1ko r0 = r12.A02
            X.1ih r2 = r0.AIm(r9)
            java.lang.Object r4 = r8.ABE(r2)     // Catch: java.lang.Throwable -> L8a
            if (r2 == 0) goto L32
            goto L86
        L78:
            X.181 r5 = new X.181
            r5.<init>(r12, r14, r11)
            goto L21
        L7e:
            java.lang.String r1 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        L86:
            r2.close()
            return r4
        L8a:
            r1 = move-exception
            throw r1     // Catch: java.lang.Throwable -> L8c
        L8c:
            r0 = move-exception
            X.AbstractC14800lP.A00(r2, r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.room.coroutines.PassthroughConnection.AO7(java.lang.String, X.0qF, X.2O1):java.lang.Object");
    }

    /* JADX WARN: Incorrect types in method signature: <R:Ljava/lang/Object;>(LX/1jl;LX/2O2<-LX/1lG<TR;>;-LX/0qF<-TR;>;+Ljava/lang/Object;>;LX/0qF<-TR;>;)Ljava/lang/Object; */
    @Override // X.InterfaceC33971jk
    public final Object AOK(EnumC33981jl enumC33981jl, InterfaceC17170qF interfaceC17170qF, C2O2 c2o2) {
        return this.A03.ABF(new C223412g(enumC33981jl, this, c2o2, null, 0), interfaceC17170qF);
    }
}
