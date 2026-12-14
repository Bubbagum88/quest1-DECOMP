package X;

/* renamed from: X.0ff, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final /* synthetic */ class C06020ff {
    /* JADX WARN: Code restructure failed: missing block: B:4:0x000b, code lost:
    
        if (((kotlin.coroutines.jvm.internal.KtCImplShape0S0301000) r7).A04 != 3) goto L6;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:11:0x0027  */
    /* JADX WARN: Removed duplicated region for block: B:17:0x006d  */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0075 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0066  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x0043  */
    /* JADX WARN: Type inference failed for: r3v0, types: [X.0iW, X.0nE, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r3v1 */
    /* JADX WARN: Type inference failed for: r3v2, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r8v0, types: [X.0jt] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A00(X.C0Gs r7, X.InterfaceC07380jt r8) {
        /*
            r2 = 3
            boolean r0 = r7 instanceof kotlin.coroutines.jvm.internal.KtCImplShape0S0301000
            if (r0 == 0) goto Ld
            r0 = r7
            kotlin.coroutines.jvm.internal.KtCImplShape0S0301000 r0 = (kotlin.coroutines.jvm.internal.KtCImplShape0S0301000) r0
            int r1 = r0.A04
            r0 = 1
            if (r1 == r2) goto Le
        Ld:
            r0 = 0
        Le:
            if (r0 == 0) goto L30
            r6 = r7
            kotlin.coroutines.jvm.internal.KtCImplShape0S0301000 r6 = (kotlin.coroutines.jvm.internal.KtCImplShape0S0301000) r6
            int r2 = r6.A00
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L30
            int r2 = r2 - r1
            r6.A00 = r2
        L1e:
            java.lang.Object r5 = r6.A03
            X.0JW r4 = X.C0JW.COROUTINE_SUSPENDED
            int r0 = r6.A00
            r1 = 1
            if (r0 == 0) goto L43
            if (r0 != r1) goto L3c
            java.lang.Object r3 = r6.A02
            java.lang.Object r2 = r6.A01
            X.0A3 r2 = (X.C0A3) r2
            goto L36
        L30:
            kotlin.coroutines.jvm.internal.KtCImplShape0S0301000 r6 = new kotlin.coroutines.jvm.internal.KtCImplShape0S0301000
            r6.<init>(r7)
            goto L1e
        L36:
            X.C0AW.A00(r5)     // Catch: X.C06940ia -> L3a
            goto L67
        L3a:
            r1 = move-exception
            goto L62
        L3c:
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0A(r0)
            throw r0
        L43:
            X.C0AW.A00(r5)
            X.0A3 r2 = new X.0A3
            r2.<init>()
            X.0mB r0 = X.C08640ms.A00
            r2.element = r0
            X.0iW r3 = new X.0iW
            r3.<init>()
            r6.A01 = r2     // Catch: X.C06940ia -> L61
            r6.A02 = r3     // Catch: X.C06940ia -> L61
            r6.A00 = r1     // Catch: X.C06940ia -> L61
            java.lang.Object r0 = r8.A1Z(r6, r3)     // Catch: X.C06940ia -> L61
            if (r0 != r4) goto L67
            return r4
        L61:
            r1 = move-exception
        L62:
            X.0nE r0 = r1.owner
            if (r0 == r3) goto L67
            throw r1
        L67:
            java.lang.Object r4 = r2.element
            X.0mB r0 = X.C08640ms.A00
            if (r4 != r0) goto L75
            java.lang.String r1 = "Expected at least one element"
            java.util.NoSuchElementException r0 = new java.util.NoSuchElementException
            r0.<init>(r1)
            throw r0
        L75:
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C06020ff.A00(X.0Gs, X.0jt):java.lang.Object");
    }
}
