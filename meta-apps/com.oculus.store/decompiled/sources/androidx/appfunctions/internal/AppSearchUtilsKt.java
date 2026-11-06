package androidx.appfunctions.internal;

/* loaded from: classes.dex */
public abstract class AppSearchUtilsKt {
    /* JADX WARN: Removed duplicated region for block: B:16:0x0042  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A00(android.content.Context r5, X.InterfaceC17170qF<? super X.C1Px> r6) {
        /*
            boolean r0 = r6 instanceof X.C1Q9
            if (r0 == 0) goto L42
            r4 = r6
            X.1Q9 r4 = (X.C1Q9) r4
            int r2 = r4.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L42
            int r2 = r2 - r1
            r4.label = r2
        L12:
            java.lang.Object r1 = r4.result
            X.0fP r3 = X.EnumC11810fP.A02
            int r0 = r4.label
            r2 = 1
            if (r0 == 0) goto L24
            if (r0 != r2) goto L48
            X.AbstractC15950nj.A00(r1)
        L20:
            X.C12060fs.A0N(r1)
            return r1
        L24:
            X.AbstractC15950nj.A00(r1)
            r5.getClass()
            r0 = 0
            X.2gC r1 = new X.2gC
            r1.<init>(r0)
            X.1QD r0 = new X.1QD
            r0.<init>(r5, r1)
            X.1l5 r0 = X.AbstractC26791Pm.A00(r0)
            r4.label = r2
            java.lang.Object r1 = X.AbstractC234117k.A00(r0, r4)
            if (r1 != r3) goto L20
            return r3
        L42:
            X.1Q9 r4 = new X.1Q9
            r4.<init>(r6)
            goto L12
        L48:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appfunctions.internal.AppSearchUtilsKt.A00(android.content.Context, X.0qF):java.lang.Object");
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(LX/1Q7;LX/2O1<-LX/1Pk;+TT;>;LX/0qF<-Ljava/util/List<+TT;>;>;)Ljava/lang/Object; */
    /* JADX WARN: Removed duplicated region for block: B:15:0x002a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A01(X.C1Q7 r9, X.InterfaceC17170qF r10, X.C2O1 r11) throws java.lang.Throwable {
        /*
            r1 = 0
            boolean r0 = r10 instanceof X.C14T
            if (r0 == 0) goto L2a
            r5 = r10
            X.14T r5 = (X.C14T) r5
            int r0 = r5.$t
            if (r0 != r1) goto L2a
            int r2 = r5.A00
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L2a
            int r2 = r2 - r1
            r5.A00 = r2
        L17:
            java.lang.Object r8 = r5.A05
            X.0fP r6 = X.EnumC11810fP.A02
            int r0 = r5.A00
            r4 = 2
            r2 = 1
            if (r0 == 0) goto L30
            if (r0 == r2) goto L68
            if (r0 == r4) goto L68
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        L2a:
            X.14T r5 = new X.14T
            r5.<init>(r10)
            goto L17
        L30:
            X.AbstractC15950nj.A00(r8)
            X.0l2 r0 = X.AbstractC14670l6.A0X()
            X.1l5 r1 = r9.A8U()
            X.C12060fs.A0L(r1)
            r5.A01 = r9
            r5.A02 = r11
            r5.A03 = r0
            r5.A04 = r0
            r5.A00 = r2
            java.lang.Object r8 = X.AbstractC234117k.A00(r1, r5)
            if (r8 == r6) goto L67
            r7 = r0
            goto L7b
        L50:
            X.1l5 r1 = r9.A8U()
            X.C12060fs.A0L(r1)
            r5.A01 = r9
            r5.A02 = r11
            r5.A03 = r7
            r5.A04 = r0
            r5.A00 = r4
            java.lang.Object r8 = X.AbstractC234117k.A00(r1, r5)
            if (r8 != r6) goto L7b
        L67:
            return r6
        L68:
            java.lang.Object r0 = r5.A04
            java.util.List r0 = (java.util.List) r0
            java.lang.Object r7 = r5.A03
            java.util.List r7 = (java.util.List) r7
            java.lang.Object r11 = r5.A02
            X.2O1 r11 = (X.C2O1) r11
            java.lang.Object r9 = r5.A01
            X.1Q7 r9 = (X.C1Q7) r9
            X.AbstractC15950nj.A00(r8)
        L7b:
            java.util.List r8 = (java.util.List) r8
            X.C12060fs.A0O(r8)
            boolean r1 = r8.isEmpty()
            if (r1 != 0) goto Lb2
            java.util.ArrayList r3 = X.AbstractC03250Dx.A02(r8)
            java.util.Iterator r2 = r8.iterator()
        L8e:
            boolean r1 = r2.hasNext()
            if (r1 == 0) goto La0
            java.lang.Object r1 = r2.next()
            java.lang.Object r1 = r11.ABE(r1)
            r3.add(r1)
            goto L8e
        La0:
            java.util.Iterator r2 = r3.iterator()
        La4:
            boolean r1 = r2.hasNext()
            if (r1 == 0) goto L50
            java.lang.Object r1 = r2.next()
            r0.add(r1)
            goto La4
        Lb2:
            X.0l2 r0 = X.AbstractC14670l6.A0Y(r7)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appfunctions.internal.AppSearchUtilsKt.A01(X.1Q7, X.0qF, X.2O1):java.lang.Object");
    }
}
