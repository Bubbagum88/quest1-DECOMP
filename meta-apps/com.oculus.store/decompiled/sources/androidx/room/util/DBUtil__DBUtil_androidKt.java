package androidx.room.util;

import X.AbstractC31811fm;
import X.C008403u;
import X.C12060fs;
import X.C1i7;
import X.C223712k;
import X.C2O1;
import X.C31781fj;
import X.C33001hs;
import X.InterfaceC11790fN;
import X.InterfaceC17170qF;
import X.InterfaceC31911fw;

/* loaded from: classes.dex */
public abstract /* synthetic */ class DBUtil__DBUtil_androidKt {
    /* JADX WARN: Removed duplicated region for block: B:14:0x0033  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x005c A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:30:0x009b A[PHI: r0
  0x009b: PHI (r0v7 java.lang.Object) = (r0v8 java.lang.Object), (r0v1 java.lang.Object) binds: [B:22:0x005a, B:29:0x0098] A[DONT_GENERATE, DONT_INLINE], RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A00(X.C1i7 r15, X.InterfaceC17170qF r16, X.C2O1 r17, boolean r18) throws java.lang.Throwable {
        /*
            r11 = r18
            r8 = r17
            r6 = r15
            r10 = 0
            r4 = r16
            boolean r0 = r4 instanceof X.C33081i3
            if (r0 == 0) goto L33
            r3 = r4
            X.1i3 r3 = (X.C33081i3) r3
            int r2 = r3.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L33
            int r2 = r2 - r1
            r3.label = r2
        L1a:
            java.lang.Object r0 = r3.result
            X.0fP r2 = X.EnumC11810fP.A02
            int r5 = r3.label
            r4 = 3
            r1 = 2
            r9 = 1
            if (r5 == 0) goto L39
            if (r5 == r9) goto L98
            if (r5 == r1) goto L6e
            if (r5 == r4) goto L98
            java.lang.String r1 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        L33:
            X.1i3 r3 = new X.1i3
            r3.<init>(r4)
            goto L1a
        L39:
            X.AbstractC15950nj.A00(r0)
            boolean r0 = r15.A08()
            if (r0 == 0) goto L5d
            boolean r0 = r15.A0A()
            if (r0 == 0) goto L5d
            boolean r0 = r15.A09()
            if (r0 == 0) goto L5d
            r7 = 0
            X.125 r5 = new X.125
            r5.<init>(r6, r7, r8, r9, r10, r11)
            r3.label = r9
            java.lang.Object r0 = r15.A04(r3, r5, r11)
        L5a:
            if (r0 != r2) goto L9b
            return r2
        L5d:
            r3.L$0 = r15
            r3.L$1 = r8
            r3.Z$0 = r11
            r3.Z$1 = r10
            r3.label = r1
            X.1fw r0 = A02(r15, r3)
            if (r0 != r2) goto L7d
            return r2
        L6e:
            boolean r10 = r3.Z$1
            boolean r11 = r3.Z$0
            java.lang.Object r8 = r3.L$1
            X.2O1 r8 = (X.C2O1) r8
            java.lang.Object r6 = r3.L$0
            X.1i7 r6 = (X.C1i7) r6
            X.AbstractC15950nj.A00(r0)
        L7d:
            X.1fw r0 = (X.InterfaceC31911fw) r0
            r14 = 0
            X.12h r12 = new X.12h
            r13 = r6
            r15 = r8
            r16 = r9
            r17 = r11
            r18 = r10
            r12.<init>(r13, r14, r15, r16, r17, r18)
            r3.L$0 = r14
            r3.L$1 = r14
            r3.label = r4
            java.lang.Object r0 = X.AbstractC30911e2.A00(r3, r0, r12)
            goto L5a
        L98:
            X.AbstractC15950nj.A00(r0)
        L9b:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.room.util.DBUtil__DBUtil_androidKt.A00(X.1i7, X.0qF, X.2O1, boolean):java.lang.Object");
    }

    /* JADX WARN: Incorrect types in method signature: <R:Ljava/lang/Object;>(LX/1i7;ZZLX/2O1<-LX/1ko;+TR;>;)TR; */
    public static final Object A01(C1i7 c1i7, C2O1 c2o1, boolean z, boolean z2) {
        InterfaceC31911fw interfaceC31911fw;
        c1i7.A05();
        if (c1i7.A08() && !c1i7.A09() && (interfaceC31911fw = c1i7.A09.get()) != null && interfaceC31911fw.A5E(C33001hs.A01) != null) {
            throw new IllegalStateException("Cannot access database on a different coroutine context inherited from a suspending transaction.");
        }
        InterfaceC31911fw interfaceC31911fw2 = c1i7.A09.get();
        if (interfaceC31911fw2 == null) {
            interfaceC31911fw2 = C31781fj.A00;
        }
        DBUtil__DBUtil_androidKt$performBlocking$1 dBUtil__DBUtil_androidKt$performBlocking$1 = new DBUtil__DBUtil_androidKt$performBlocking$1(c1i7, null, interfaceC31911fw2, c2o1, z2, z);
        Thread.interrupted();
        return AbstractC31811fm.A00(C31781fj.A00, new C223712k((InterfaceC17170qF) null, dBUtil__DBUtil_androidKt$performBlocking$1, (InterfaceC17170qF<? super C223712k>) 7));
    }

    public static final InterfaceC31911fw A02(C1i7 c1i7, InterfaceC17170qF interfaceC17170qF) {
        InterfaceC31911fw coroutineContext;
        C33001hs c33001hs = (C33001hs) interfaceC17170qF.A6G().A5E(C33001hs.A01);
        InterfaceC31911fw interfaceC31911fw = c33001hs != null ? c33001hs.A00 : null;
        boolean zA08 = c1i7.A08();
        InterfaceC11790fN interfaceC11790fN = c1i7.A06;
        if (zA08) {
            if (interfaceC31911fw == null) {
                if (interfaceC11790fN != null) {
                    return interfaceC11790fN.getCoroutineContext();
                }
                C12060fs.A0a("coroutineScope");
                throw C008403u.createAndThrow();
            }
            if (interfaceC11790fN == null) {
                C12060fs.A0a("coroutineScope");
                throw C008403u.createAndThrow();
            }
            coroutineContext = interfaceC11790fN.getCoroutineContext();
        } else {
            if (interfaceC11790fN == null) {
                C12060fs.A0a("coroutineScope");
                throw C008403u.createAndThrow();
            }
            coroutineContext = interfaceC11790fN.getCoroutineContext();
            if (interfaceC31911fw == null) {
                interfaceC31911fw = C31781fj.A00;
            }
            interfaceC31911fw = interfaceC31911fw;
        }
        return coroutineContext.AIe(interfaceC31911fw);
    }
}
