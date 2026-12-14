package X;

/* renamed from: X.0xE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final /* synthetic */ class C12400xE {
    /* JADX WARN: Removed duplicated region for block: B:15:0x0051  */
    /* JADX WARN: Removed duplicated region for block: B:20:0x005e A[Catch: all -> 0x0090, TryCatch #0 {all -> 0x0090, blocks: (B:12:0x0040, B:13:0x0043, B:18:0x0059, B:20:0x005e, B:22:0x0063, B:36:0x008f, B:29:0x0066, B:31:0x006a, B:35:0x0085, B:41:0x0052), top: B:7:0x001a }] */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0066 A[Catch: all -> 0x0090, TryCatch #0 {all -> 0x0090, blocks: (B:12:0x0040, B:13:0x0043, B:18:0x0059, B:20:0x005e, B:22:0x0063, B:36:0x008f, B:29:0x0066, B:31:0x006a, B:35:0x0085, B:41:0x0052), top: B:7:0x001a }] */
    /* JADX WARN: Removed duplicated region for block: B:42:0x003c  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x001c  */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:33:0x0076 -> B:13:0x0043). Please report as a decompilation issue!!! */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A00(X.InterfaceC12550xa r7, X.InterfaceC12410xG r8, X.InterfaceC12380wx r9, boolean r10) {
        /*
            boolean r0 = r7 instanceof X.C0xF
            if (r0 == 0) goto L2b
            r6 = r7
            X.0xF r6 = (X.C0xF) r6
            int r2 = r6.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L2b
            int r2 = r2 - r1
            r6.label = r2
        L12:
            java.lang.Object r1 = r6.result
            X.0wt r5 = X.EnumC12350wt.COROUTINE_SUSPENDED
            int r0 = r6.label
            r4 = 2
            r3 = 1
            if (r0 == 0) goto L3c
            if (r0 == r3) goto L31
            if (r0 != r4) goto Lac
            boolean r10 = r6.Z$0
            java.lang.Object r8 = r6.L$1
            X.0xG r8 = (X.InterfaceC12410xG) r8
            java.lang.Object r9 = r6.L$0
            X.0wx r9 = (X.InterfaceC12380wx) r9
            goto L40
        L2b:
            X.0xF r6 = new X.0xF
            r6.<init>(r7)
            goto L12
        L31:
            boolean r10 = r6.Z$0
            java.lang.Object r8 = r6.L$1
            X.0xG r8 = (X.InterfaceC12410xG) r8
            java.lang.Object r9 = r6.L$0
            X.0wx r9 = (X.InterfaceC12380wx) r9
            goto L52
        L3c:
            X.C12360wu.A00(r1)
            goto L43
        L40:
            X.C12360wu.A00(r1)     // Catch: java.lang.Throwable -> L90
        L43:
            r6.L$0 = r9     // Catch: java.lang.Throwable -> L90
            r6.L$1 = r8     // Catch: java.lang.Throwable -> L90
            r6.Z$0 = r10     // Catch: java.lang.Throwable -> L90
            r6.label = r3     // Catch: java.lang.Throwable -> L90
            java.lang.Object r2 = r8.A6s(r6)     // Catch: java.lang.Throwable -> L90
            if (r2 != r5) goto L59
            goto L79
        L52:
            X.C12360wu.A00(r1)     // Catch: java.lang.Throwable -> L90
            X.0kB r1 = (X.C08250kB) r1     // Catch: java.lang.Throwable -> L90
            java.lang.Object r2 = r1.A00     // Catch: java.lang.Throwable -> L90
        L59:
            r1 = 0
            boolean r0 = r2 instanceof X.C08230k9     // Catch: java.lang.Throwable -> L90
            if (r0 == 0) goto L66
            r0 = 0
            X.0k9 r2 = (X.C08230k9) r2     // Catch: java.lang.Throwable -> L90
            if (r2 == 0) goto L7a
            java.lang.Throwable r0 = r2.A00     // Catch: java.lang.Throwable -> L90
            goto L7a
        L66:
            boolean r0 = r2 instanceof X.C08240kA     // Catch: java.lang.Throwable -> L90
            if (r0 != 0) goto L85
            r6.L$0 = r9     // Catch: java.lang.Throwable -> L90
            r6.L$1 = r8     // Catch: java.lang.Throwable -> L90
            r6.Z$0 = r10     // Catch: java.lang.Throwable -> L90
            r6.label = r4     // Catch: java.lang.Throwable -> L90
            java.lang.Object r0 = r9.emit(r2, r6)     // Catch: java.lang.Throwable -> L90
            if (r0 != r5) goto L43
            goto L84
        L79:
            return r5
        L7a:
            if (r0 != 0) goto L8f
            if (r10 == 0) goto L81
            r8.A1b(r1)
        L81:
            X.0UD r0 = X.C0UD.A00
            return r0
        L84:
            return r5
        L85:
            java.lang.String r0 = "Trying to call 'getOrThrow' on a failed channel result: "
            java.lang.String r0 = X.C0U5.A00(r0, r2)     // Catch: java.lang.Throwable -> L90
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0G(r0)     // Catch: java.lang.Throwable -> L90
        L8f:
            throw r0     // Catch: java.lang.Throwable -> L90
        L90:
            r3 = move-exception
            throw r3     // Catch: java.lang.Throwable -> L92
        L92:
            r2 = move-exception
            if (r10 == 0) goto Lb2
            boolean r0 = r3 instanceof java.util.concurrent.CancellationException
            if (r0 == 0) goto L9e
            r0 = r3
            java.util.concurrent.CancellationException r0 = (java.util.concurrent.CancellationException) r0
            if (r0 != 0) goto La8
        L9e:
            java.lang.String r1 = "Channel was consumed, consumer had failed"
            java.util.concurrent.CancellationException r0 = new java.util.concurrent.CancellationException
            r0.<init>(r1)
            r0.initCause(r3)
        La8:
            r8.A1b(r0)
            throw r2
        Lac:
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r2 = X.AnonymousClass000.A0G(r0)
        Lb2:
            throw r2
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C12400xE.A00(X.0xa, X.0xG, X.0wx, boolean):java.lang.Object");
    }
}
