package com.meta.reactnative.kotlin;

/* loaded from: classes.dex */
public abstract class PromiseExtensionsKt {
    /* JADX WARN: Incorrect types in method signature: (Lcom/facebook/react/bridge/Promise;LX/2O1<-LX/0qF<-LX/2RN;>;+Ljava/lang/Object;>;LX/0qF<-LX/2RN;>;)Ljava/lang/Object; */
    /* JADX WARN: Removed duplicated region for block: B:13:0x002a  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x0068  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A00(com.facebook.react.bridge.Promise r6, X.InterfaceC17170qF r7, X.C2O1 r8) {
        /*
            r5 = 1
            boolean r0 = r7 instanceof X.C228914v
            if (r0 == 0) goto L2a
            r4 = r7
            X.14v r4 = (X.C228914v) r4
            int r0 = r4.$t
            if (r0 != r5) goto L2a
            int r2 = r4.A01
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L2a
            int r2 = r2 - r1
            r4.A01 = r2
        L17:
            java.lang.Object r3 = r4.A05
            X.0fP r1 = X.EnumC11810fP.A02
            int r0 = r4.A01
            if (r0 == 0) goto L3c
            if (r0 != r5) goto L34
            java.lang.Object r6 = r4.A04
            com.facebook.react.bridge.Promise r6 = (com.facebook.react.bridge.Promise) r6
            java.lang.Object r2 = r4.A02
            com.facebook.react.bridge.Promise r2 = (com.facebook.react.bridge.Promise) r2
            goto L30
        L2a:
            X.14v r4 = new X.14v
            r4.<init>(r7)
            goto L17
        L30:
            X.AbstractC15950nj.A00(r3)     // Catch: java.lang.Throwable -> L59
            goto L52
        L34:
            java.lang.String r1 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        L3c:
            X.AbstractC15950nj.A00(r3)
            r4.A02 = r6     // Catch: java.lang.Throwable -> L5b
            r0 = 0
            r4.A03 = r0     // Catch: java.lang.Throwable -> L5b
            r4.A04 = r6     // Catch: java.lang.Throwable -> L5b
            r0 = 0
            r4.A00 = r0     // Catch: java.lang.Throwable -> L5b
            r4.A01 = r5     // Catch: java.lang.Throwable -> L5b
            java.lang.Object r0 = r8.ABE(r4)     // Catch: java.lang.Throwable -> L5b
            if (r0 == r1) goto L6d
            r2 = r6
        L52:
            r0 = 0
            r6.resolve(r0)     // Catch: java.lang.Throwable -> L59
            X.2RN r0 = X.C2RN.A00     // Catch: java.lang.Throwable -> L59
            goto L62
        L59:
            r1 = move-exception
            goto L5d
        L5b:
            r1 = move-exception
            r2 = r6
        L5d:
            X.0ni r0 = new X.0ni
            r0.<init>(r1)
        L62:
            java.lang.Throwable r0 = X.C16830pT.A00(r0)
            if (r0 == 0) goto L6b
            r2.reject(r0)
        L6b:
            X.2RN r1 = X.C2RN.A00
        L6d:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.meta.reactnative.kotlin.PromiseExtensionsKt.A00(com.facebook.react.bridge.Promise, X.0qF, X.2O1):java.lang.Object");
    }
}
