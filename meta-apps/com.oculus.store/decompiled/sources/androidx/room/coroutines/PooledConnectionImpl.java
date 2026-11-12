package androidx.room.coroutines;

import X.C008403u;
import X.C12060fs;
import X.C12940hh;
import X.C1k5;
import X.C2O1;
import X.C2O2;
import X.C33061hz;
import X.C33881jV;
import X.C35001lZ;
import X.C35101lj;
import X.EnumC33981jl;
import X.InterfaceC17170qF;
import X.InterfaceC33971jk;
import X.InterfaceC34541ko;
import X.InterfaceC34811lG;
import X.InterfaceC35041ld;

/* loaded from: classes.dex */
public final class PooledConnectionImpl implements InterfaceC33971jk, InterfaceC35041ld {
    public final C35001lZ A00;
    public final C33881jV A01;
    public final boolean A02;
    public final C12940hh<C35101lj> A03;
    public volatile boolean A04;

    public final class TransactionImpl<T> implements InterfaceC34811lG<T>, InterfaceC35041ld {
        public TransactionImpl() {
        }

        @Override // X.InterfaceC35041ld
        public final InterfaceC34541ko A98() {
            return PooledConnectionImpl.this.A01;
        }

        /* JADX WARN: Incorrect types in method signature: <R:Ljava/lang/Object;>(Ljava/lang/String;LX/2O1<-LX/1ih;+TR;>;LX/0qF<-TR;>;)Ljava/lang/Object; */
        @Override // X.InterfaceC34111k4
        public final Object AO7(String str, InterfaceC17170qF interfaceC17170qF, C2O1 c2o1) {
            return PooledConnectionImpl.this.AO7(str, interfaceC17170qF, c2o1);
        }
    }

    public PooledConnectionImpl(C35001lZ c35001lZ, C33881jV c33881jV, boolean z) {
        C12060fs.A0P(c35001lZ, 0);
        this.A00 = c35001lZ;
        this.A01 = c33881jV;
        this.A02 = z;
        this.A03 = new C12940hh<>();
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0031  */
    /* JADX WARN: Type inference failed for: r3v3, types: [X.1kU] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A00(X.EnumC33981jl r9, androidx.room.coroutines.PooledConnectionImpl r10, X.InterfaceC17170qF r11) throws java.lang.Throwable {
        /*
            java.lang.String r8 = "SAVEPOINT '"
            r7 = 1
            boolean r0 = r11 instanceof X.AnonymousClass181
            if (r0 == 0) goto L31
            r6 = r11
            X.181 r6 = (X.AnonymousClass181) r6
            int r0 = r6.$t
            if (r0 != r7) goto L31
            int r2 = r6.A00
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L31
            int r2 = r2 - r1
            r6.A00 = r2
        L19:
            java.lang.Object r5 = r6.A03
            X.0fP r1 = X.EnumC11810fP.A02
            int r0 = r6.A00
            r4 = 0
            r2 = 0
            if (r0 == 0) goto L3c
            if (r0 != r7) goto L37
            java.lang.Object r3 = r6.A02
            X.1kU r3 = (X.InterfaceC34351kU) r3
            java.lang.Object r9 = r6.A01
            X.1jl r9 = (X.EnumC33981jl) r9
            X.AbstractC15950nj.A00(r5)
            goto L50
        L31:
            X.181 r6 = new X.181
            r6.<init>(r10, r11, r7)
            goto L19
        L37:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        L3c:
            X.AbstractC15950nj.A00(r5)
            X.1jV r3 = r10.A01
            r6.A01 = r9
            r6.A02 = r3
            r6.A00 = r7
            X.1kU r0 = r3.A04
            java.lang.Object r0 = r0.ACH(r4, r6)
            if (r0 != r1) goto L50
            return r1
        L50:
            X.0hh<X.1lj> r6 = r10.A03     // Catch: java.lang.Throwable -> La2
            int r5 = r6.size()     // Catch: java.lang.Throwable -> La2
            boolean r0 = r6.isEmpty()     // Catch: java.lang.Throwable -> La2
            if (r0 == 0) goto L7d
            int r1 = r9.ordinal()     // Catch: java.lang.Throwable -> La2
            if (r1 == r2) goto L75
            if (r1 == r7) goto L6d
            r0 = 2
            if (r1 != r0) goto L68
            goto L8d
        L68:
            X.0Fe r0 = X.C03580Fe.A00()     // Catch: java.lang.Throwable -> La2
            throw r0     // Catch: java.lang.Throwable -> La2
        L6d:
            X.1jV r1 = r10.A01     // Catch: java.lang.Throwable -> La2
            java.lang.String r0 = "BEGIN IMMEDIATE TRANSACTION"
            X.AbstractC33671j6.A00(r1, r0)     // Catch: java.lang.Throwable -> La2
            goto L94
        L75:
            X.1jV r1 = r10.A01     // Catch: java.lang.Throwable -> La2
            java.lang.String r0 = "BEGIN DEFERRED TRANSACTION"
            X.AbstractC33671j6.A00(r1, r0)     // Catch: java.lang.Throwable -> La2
            goto L94
        L7d:
            X.1jV r2 = r10.A01     // Catch: java.lang.Throwable -> La2
            java.lang.StringBuilder r1 = X.AnonymousClass001.A0p(r8, r5)     // Catch: java.lang.Throwable -> La2
            r0 = 39
            java.lang.String r0 = X.AnonymousClass001.A0j(r1, r0)     // Catch: java.lang.Throwable -> La2
            X.AbstractC33671j6.A00(r2, r0)     // Catch: java.lang.Throwable -> La2
            goto L94
        L8d:
            X.1jV r1 = r10.A01     // Catch: java.lang.Throwable -> La2
            java.lang.String r0 = "BEGIN EXCLUSIVE TRANSACTION"
            X.AbstractC33671j6.A00(r1, r0)     // Catch: java.lang.Throwable -> La2
        L94:
            X.1lj r0 = new X.1lj     // Catch: java.lang.Throwable -> La2
            r0.<init>(r5)     // Catch: java.lang.Throwable -> La2
            r6.addLast(r0)     // Catch: java.lang.Throwable -> La2
            X.2RN r1 = X.C2RN.A00     // Catch: java.lang.Throwable -> La2
            r3.ANg(r4)
            return r1
        La2:
            r0 = move-exception
            r3.ANg(r4)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.room.coroutines.PooledConnectionImpl.A00(X.1jl, androidx.room.coroutines.PooledConnectionImpl, X.0qF):java.lang.Object");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:33:0x0070  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x007b A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:43:0x008c  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x000d  */
    /* JADX WARN: Type inference failed for: r1v0 */
    /* JADX WARN: Type inference failed for: r1v1, types: [java.lang.Object, java.lang.Throwable] */
    /* JADX WARN: Type inference failed for: r1v2, types: [java.lang.Throwable] */
    /* JADX WARN: Type inference failed for: r1v7 */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A01(X.EnumC33981jl r12, androidx.room.coroutines.PooledConnectionImpl r13, X.InterfaceC17170qF r14, X.C2O2 r15) throws java.lang.Throwable {
        /*
            r7 = 0
            boolean r0 = r14 instanceof X.C228914v
            if (r0 == 0) goto Ld
            r0 = r14
            X.14v r0 = (X.C228914v) r0
            int r1 = r0.$t
            r0 = 1
            if (r1 == r7) goto Le
        Ld:
            r0 = 0
        Le:
            if (r0 == 0) goto L8c
            r6 = r14
            X.14v r6 = (X.C228914v) r6
            int r2 = r6.A01
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L8c
            int r2 = r2 - r1
            r6.A01 = r2
        L1e:
            java.lang.Object r8 = r6.A04
            X.0fP r5 = X.EnumC11810fP.A02
            int r11 = r6.A01
            r4 = 5
            r0 = 4
            r10 = 3
            r9 = 2
            r3 = 0
            r2 = 0
            r1 = 1
            if (r11 == 0) goto L4a
            if (r11 == r1) goto L42
            if (r11 == r9) goto L3c
            if (r11 == r10) goto L9e
            if (r11 == r0) goto L9e
            if (r11 == r4) goto L92
            java.lang.IllegalStateException r2 = X.AnonymousClass000.A0W()
        L3b:
            throw r2
        L3c:
            int r0 = r6.A00
            X.AbstractC15950nj.A00(r8)     // Catch: java.lang.Throwable -> L7c
            goto L6e
        L42:
            java.lang.Object r15 = r6.A02
            X.2O2 r15 = (X.C2O2) r15
            X.AbstractC15950nj.A00(r8)
            goto L5c
        L4a:
            X.AbstractC15950nj.A00(r8)
            if (r12 != 0) goto L51
            X.1jl r12 = X.EnumC33981jl.A02
        L51:
            r6.A02 = r15
            r6.A01 = r1
            java.lang.Object r0 = A00(r12, r13, r6)
            if (r0 != r5) goto L5c
        L5b:
            return r5
        L5c:
            androidx.room.coroutines.PooledConnectionImpl$TransactionImpl r0 = new androidx.room.coroutines.PooledConnectionImpl$TransactionImpl     // Catch: java.lang.Throwable -> L7c
            r0.<init>()     // Catch: java.lang.Throwable -> L7c
            r6.A02 = r2     // Catch: java.lang.Throwable -> L7c
            r6.A00 = r1     // Catch: java.lang.Throwable -> L7c
            r6.A01 = r9     // Catch: java.lang.Throwable -> L7c
            java.lang.Object r8 = r15.ABF(r0, r6)     // Catch: java.lang.Throwable -> L7c
            if (r8 == r5) goto L5b
            r0 = 1
        L6e:
            if (r0 == 0) goto L71
            r3 = 1
        L71:
            r6.A02 = r8
            r6.A01 = r10
            java.lang.Object r0 = A02(r13, r6, r3)
            if (r0 == r5) goto L5b
            return r8
        L7c:
            r1 = move-exception
            throw r1     // Catch: java.lang.Throwable -> L7e
        L7e:
            r2 = move-exception
            r6.A02 = r1     // Catch: android.database.SQLException -> La5
            r6.A03 = r2     // Catch: android.database.SQLException -> La5
            r6.A01 = r4     // Catch: android.database.SQLException -> La5
            java.lang.Object r0 = A02(r13, r6, r7)     // Catch: android.database.SQLException -> La5
            if (r0 != r5) goto L3b
            goto La4
        L8c:
            X.14v r6 = new X.14v
            r6.<init>(r13, r14, r7)
            goto L1e
        L92:
            java.lang.Object r2 = r6.A03
            java.lang.Throwable r2 = (java.lang.Throwable) r2
            java.lang.Object r1 = r6.A02
            java.lang.Throwable r1 = (java.lang.Throwable) r1
            X.AbstractC15950nj.A00(r8)     // Catch: android.database.SQLException -> La5
            throw r2
        L9e:
            java.lang.Object r0 = r6.A02
            X.AbstractC15950nj.A00(r8)
            return r0
        La4:
            return r5
        La5:
            r0 = move-exception
            if (r1 == 0) goto Lac
            X.AbstractC15620n0.A01(r1, r0)
            throw r2
        Lac:
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.room.coroutines.PooledConnectionImpl.A01(X.1jl, androidx.room.coroutines.PooledConnectionImpl, X.0qF, X.2O2):java.lang.Object");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:11:0x002c  */
    /* JADX WARN: Type inference failed for: r3v3, types: [X.1kU] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A02(androidx.room.coroutines.PooledConnectionImpl r9, X.InterfaceC17170qF r10, boolean r11) throws java.lang.Throwable {
        /*
            java.lang.String r8 = "RELEASE SAVEPOINT '"
            java.lang.String r7 = "ROLLBACK TRANSACTION TO SAVEPOINT '"
            boolean r0 = r10 instanceof X.C33951jg
            if (r0 == 0) goto L2c
            r6 = r10
            X.1jg r6 = (X.C33951jg) r6
            int r2 = r6.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L2c
            int r2 = r2 - r1
            r6.label = r2
        L16:
            java.lang.Object r5 = r6.result
            X.0fP r2 = X.EnumC11810fP.A02
            int r1 = r6.label
            r4 = 0
            r0 = 1
            if (r1 == 0) goto L37
            if (r1 != r0) goto L32
            boolean r11 = r6.Z$0
            java.lang.Object r3 = r6.L$0
            X.1kU r3 = (X.InterfaceC34351kU) r3
            X.AbstractC15950nj.A00(r5)
            goto L4b
        L2c:
            X.1jg r6 = new X.1jg
            r6.<init>(r9, r10)
            goto L16
        L32:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        L37:
            X.AbstractC15950nj.A00(r5)
            X.1jV r3 = r9.A01
            r6.L$0 = r3
            r6.Z$0 = r11
            r6.label = r0
            X.1kU r0 = r3.A04
            java.lang.Object r0 = r0.ACH(r4, r6)
            if (r0 != r2) goto L4b
            return r2
        L4b:
            X.0hh<X.1lj> r1 = r9.A03     // Catch: java.lang.Throwable -> Lac
            boolean r0 = r1.isEmpty()     // Catch: java.lang.Throwable -> Lac
            if (r0 != 0) goto La5
            java.lang.Object r6 = X.AbstractC11490eq.A0Q(r1)     // Catch: java.lang.Throwable -> Lac
            X.1lj r6 = (X.C35101lj) r6     // Catch: java.lang.Throwable -> Lac
            r5 = 39
            if (r11 == 0) goto L80
            boolean r0 = r1.isEmpty()     // Catch: java.lang.Throwable -> Lac
            if (r0 == 0) goto L6d
            X.1jV r1 = r9.A01     // Catch: java.lang.Throwable -> Lac
            java.lang.String r0 = "END TRANSACTION"
            X.AbstractC33671j6.A00(r1, r0)     // Catch: java.lang.Throwable -> Lac
        L6a:
            X.2RN r2 = X.C2RN.A00     // Catch: java.lang.Throwable -> Lac
            goto La1
        L6d:
            X.1jV r2 = r9.A01     // Catch: java.lang.Throwable -> Lac
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0o(r8)     // Catch: java.lang.Throwable -> Lac
            int r0 = r6.A00     // Catch: java.lang.Throwable -> Lac
            r1.append(r0)     // Catch: java.lang.Throwable -> Lac
            java.lang.String r0 = X.AnonymousClass001.A0j(r1, r5)     // Catch: java.lang.Throwable -> Lac
            X.AbstractC33671j6.A00(r2, r0)     // Catch: java.lang.Throwable -> Lac
            goto L6a
        L80:
            boolean r0 = r1.isEmpty()     // Catch: java.lang.Throwable -> Lac
            if (r0 == 0) goto L8e
            X.1jV r1 = r9.A01     // Catch: java.lang.Throwable -> Lac
            java.lang.String r0 = "ROLLBACK TRANSACTION"
            X.AbstractC33671j6.A00(r1, r0)     // Catch: java.lang.Throwable -> Lac
            goto L6a
        L8e:
            X.1jV r2 = r9.A01     // Catch: java.lang.Throwable -> Lac
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0o(r7)     // Catch: java.lang.Throwable -> Lac
            int r0 = r6.A00     // Catch: java.lang.Throwable -> Lac
            r1.append(r0)     // Catch: java.lang.Throwable -> Lac
            java.lang.String r0 = X.AnonymousClass001.A0j(r1, r5)     // Catch: java.lang.Throwable -> Lac
            X.AbstractC33671j6.A00(r2, r0)     // Catch: java.lang.Throwable -> Lac
            goto L6a
        La1:
            r3.ANg(r4)
            return r2
        La5:
            java.lang.String r0 = "Not in a transaction"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Y(r0)     // Catch: java.lang.Throwable -> Lac
            throw r0     // Catch: java.lang.Throwable -> Lac
        Lac:
            r0 = move-exception
            r3.ANg(r4)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.room.coroutines.PooledConnectionImpl.A02(androidx.room.coroutines.PooledConnectionImpl, X.0qF, boolean):java.lang.Object");
    }

    @Override // X.InterfaceC35041ld
    public final InterfaceC34541ko A98() {
        return this.A01;
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x002b  */
    @Override // X.InterfaceC33971jk
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object AB1(X.InterfaceC17170qF<? super java.lang.Boolean> r4) {
        /*
            r3 = this;
            boolean r0 = r3.A04
            r2 = 21
            if (r0 != 0) goto L31
            X.1fw r1 = r4.A6G()
            X.1lZ r0 = r3.A00
            X.1hG r0 = r1.A5E(r0)
            X.1hz r0 = (X.C33061hz) r0
            if (r0 == 0) goto L34
            androidx.room.coroutines.PooledConnectionImpl r0 = r0.A00
            if (r0 != r3) goto L34
            X.0hh<X.1lj> r0 = r3.A03
            boolean r0 = r0.isEmpty()
            if (r0 == 0) goto L2b
            X.1jV r0 = r3.A01
            X.1ko r0 = r0.A03
            boolean r1 = r0.AB2()
            r0 = 0
            if (r1 == 0) goto L2c
        L2b:
            r0 = 1
        L2c:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            return r0
        L31:
            java.lang.String r0 = "Connection is recycled"
            goto L36
        L34:
            java.lang.String r0 = "Attempted to use connection on a different coroutine"
        L36:
            X.C1k5.A00(r0, r2)
            X.03u r0 = X.C008403u.createAndThrow()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.room.coroutines.PooledConnectionImpl.AB1(X.0qF):java.lang.Boolean");
    }

    /* JADX WARN: Incorrect types in method signature: <R:Ljava/lang/Object;>(Ljava/lang/String;LX/2O1<-LX/1ih;+TR;>;LX/0qF<-TR;>;)Ljava/lang/Object; */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:15:0x003a  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x000d  */
    /* JADX WARN: Type inference failed for: r4v3, types: [X.1kU] */
    @Override // X.InterfaceC34111k4
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object AO7(java.lang.String r9, X.InterfaceC17170qF r10, X.C2O1 r11) throws java.lang.Throwable {
        /*
            r8 = this;
            r3 = 2
            boolean r0 = r10 instanceof X.C14T
            if (r0 == 0) goto Ld
            r0 = r10
            X.14T r0 = (X.C14T) r0
            int r1 = r0.$t
            r0 = 1
            if (r1 == r3) goto Le
        Ld:
            r0 = 0
        Le:
            if (r0 == 0) goto L3a
            r7 = r10
            X.14T r7 = (X.C14T) r7
            int r2 = r7.A00
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L3a
            int r2 = r2 - r1
            r7.A00 = r2
        L1e:
            java.lang.Object r1 = r7.A04
            X.0fP r6 = X.EnumC11810fP.A02
            int r0 = r7.A00
            r5 = 1
            r3 = 0
            if (r0 == 0) goto L45
            if (r0 != r5) goto L40
            java.lang.Object r4 = r7.A03
            X.1kU r4 = (X.InterfaceC34351kU) r4
            java.lang.Object r11 = r7.A02
            X.2O1 r11 = (X.C2O1) r11
            java.lang.Object r9 = r7.A01
            java.lang.String r9 = (java.lang.String) r9
            X.AbstractC15950nj.A00(r1)
            goto L73
        L3a:
            X.14T r7 = new X.14T
            r7.<init>(r8, r10, r3)
            goto L1e
        L40:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        L45:
            X.AbstractC15950nj.A00(r1)
            boolean r0 = r8.A04
            r2 = 21
            if (r0 != 0) goto L98
            X.1fw r1 = r7.A6G()
            X.1lZ r0 = r8.A00
            X.1hG r0 = r1.A5E(r0)
            X.1hz r0 = (X.C33061hz) r0
            if (r0 == 0) goto L95
            androidx.room.coroutines.PooledConnectionImpl r0 = r0.A00
            if (r0 != r8) goto L95
            X.1jV r4 = r8.A01
            r7.A01 = r9
            r7.A02 = r11
            r7.A03 = r4
            r7.A00 = r5
            X.1kU r0 = r4.A04
            java.lang.Object r0 = r0.ACH(r3, r7)
            if (r0 != r6) goto L73
            return r6
        L73:
            X.1jV r0 = r8.A01     // Catch: java.lang.Throwable -> L90
            X.1ih r0 = r0.AIm(r9)     // Catch: java.lang.Throwable -> L90
            X.1ii r2 = new X.1ii     // Catch: java.lang.Throwable -> L90
            r2.<init>(r8, r0)     // Catch: java.lang.Throwable -> L90
            java.lang.Object r6 = r11.ABE(r2)     // Catch: java.lang.Throwable -> L89
            r2.close()     // Catch: java.lang.Throwable -> L90
            r4.ANg(r3)
            return r6
        L89:
            r1 = move-exception
            throw r1     // Catch: java.lang.Throwable -> L8b
        L8b:
            r0 = move-exception
            X.AbstractC14800lP.A00(r2, r1)     // Catch: java.lang.Throwable -> L90
            throw r0     // Catch: java.lang.Throwable -> L90
        L90:
            r0 = move-exception
            r4.ANg(r3)
            throw r0
        L95:
            java.lang.String r0 = "Attempted to use connection on a different coroutine"
            goto L9a
        L98:
            java.lang.String r0 = "Connection is recycled"
        L9a:
            X.C1k5.A00(r0, r2)
            X.03u r0 = X.C008403u.createAndThrow()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.room.coroutines.PooledConnectionImpl.AO7(java.lang.String, X.0qF, X.2O1):java.lang.Object");
    }

    /* JADX WARN: Incorrect types in method signature: <R:Ljava/lang/Object;>(LX/1jl;LX/2O2<-LX/1lG<TR;>;-LX/0qF<-TR;>;+Ljava/lang/Object;>;LX/0qF<-TR;>;)Ljava/lang/Object; */
    @Override // X.InterfaceC33971jk
    public final Object AOK(EnumC33981jl enumC33981jl, InterfaceC17170qF interfaceC17170qF, C2O2 c2o2) {
        String str;
        if (this.A04) {
            str = "Connection is recycled";
        } else {
            C33061hz c33061hz = (C33061hz) interfaceC17170qF.A6G().A5E(this.A00);
            if (c33061hz != null && c33061hz.A00 == this) {
                return A01(enumC33981jl, this, interfaceC17170qF, c2o2);
            }
            str = "Attempted to use connection on a different coroutine";
        }
        C1k5.A00(str, 21);
        throw C008403u.createAndThrow();
    }
}
