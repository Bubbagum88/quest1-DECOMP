package X;

/* renamed from: X.0yP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract /* synthetic */ class AbstractC21260yP {
    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(LX/0yO<-TT;>;LX/1eK<+TT;>;ZLX/0qF<-LX/2RN;>;)Ljava/lang/Object; */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0034  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0072 A[Catch: all -> 0x0093, TryCatch #0 {all -> 0x0093, blocks: (B:18:0x0051, B:19:0x0054, B:23:0x006a, B:25:0x0072, B:22:0x0067, B:17:0x004c), top: B:47:0x001f }] */
    /* JADX WARN: Removed duplicated region for block: B:30:0x008b  */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:26:0x0086 -> B:19:0x0054). Please report as a decompilation issue!!! */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A00(X.InterfaceC17170qF r7, X.InterfaceC31051eK r8, X.InterfaceC21250yO r9, boolean r10) throws java.lang.Throwable {
        /*
            r6 = 1
            boolean r0 = r7 instanceof X.C13K
            if (r0 == 0) goto L34
            r5 = r7
            X.13K r5 = (X.C13K) r5
            int r0 = r5.$t
            if (r0 != r6) goto L34
            int r2 = r5.A00
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L34
            int r2 = r2 - r1
            r5.A00 = r2
        L17:
            java.lang.Object r0 = r5.A05
            X.0fP r4 = X.EnumC11810fP.A02
            int r1 = r5.A00
            r3 = 2
            r2 = 0
            if (r1 == 0) goto L49
            if (r1 == r6) goto L3a
            if (r1 != r3) goto Laf
            boolean r10 = r5.A06
            java.lang.Object r1 = r5.A03
            X.1mr r1 = (X.C35801mr) r1
            java.lang.Object r8 = r5.A02
            X.1eK r8 = (X.InterfaceC31051eK) r8
            java.lang.Object r9 = r5.A01
            X.0yO r9 = (X.InterfaceC21250yO) r9
            goto L51
        L34:
            X.13K r5 = new X.13K
            r5.<init>(r7)
            goto L17
        L3a:
            boolean r10 = r5.A06
            java.lang.Object r1 = r5.A03
            X.1mr r1 = (X.C35801mr) r1
            java.lang.Object r8 = r5.A02
            X.1eK r8 = (X.InterfaceC31051eK) r8
            java.lang.Object r9 = r5.A01
            X.0yO r9 = (X.InterfaceC21250yO) r9
            goto L67
        L49:
            X.AbstractC15950nj.A00(r0)
            X.1mr r1 = r8.AC8()     // Catch: java.lang.Throwable -> L93
            goto L54
        L51:
            X.AbstractC15950nj.A00(r0)     // Catch: java.lang.Throwable -> L93
        L54:
            r5.A01 = r9     // Catch: java.lang.Throwable -> L93
            r5.A02 = r8     // Catch: java.lang.Throwable -> L93
            r5.A03 = r1     // Catch: java.lang.Throwable -> L93
            r5.A04 = r2     // Catch: java.lang.Throwable -> L93
            r5.A06 = r10     // Catch: java.lang.Throwable -> L93
            r5.A00 = r6     // Catch: java.lang.Throwable -> L93
            java.lang.Object r0 = r1.A01(r5)     // Catch: java.lang.Throwable -> L93
            if (r0 != r4) goto L6a
            goto L89
        L67:
            X.AbstractC15950nj.A00(r0)     // Catch: java.lang.Throwable -> L93
        L6a:
            java.lang.Boolean r0 = (java.lang.Boolean) r0     // Catch: java.lang.Throwable -> L93
            boolean r0 = r0.booleanValue()     // Catch: java.lang.Throwable -> L93
            if (r0 == 0) goto L8b
            java.lang.Object r0 = r1.A00()     // Catch: java.lang.Throwable -> L93
            r5.A01 = r9     // Catch: java.lang.Throwable -> L93
            r5.A02 = r8     // Catch: java.lang.Throwable -> L93
            r5.A03 = r1     // Catch: java.lang.Throwable -> L93
            r5.A04 = r2     // Catch: java.lang.Throwable -> L93
            r5.A06 = r10     // Catch: java.lang.Throwable -> L93
            r5.A00 = r3     // Catch: java.lang.Throwable -> L93
            java.lang.Object r0 = r9.A4G(r0, r5)     // Catch: java.lang.Throwable -> L93
            if (r0 != r4) goto L54
            goto L8a
        L89:
            return r4
        L8a:
            return r4
        L8b:
            if (r10 == 0) goto L90
            r8.A2P(r2)
        L90:
            X.2RN r4 = X.C2RN.A00
            return r4
        L93:
            r2 = move-exception
            throw r2     // Catch: java.lang.Throwable -> L95
        L95:
            r3 = move-exception
            if (r10 == 0) goto Lb6
            boolean r0 = r2 instanceof java.util.concurrent.CancellationException
            if (r0 == 0) goto La1
            r0 = r2
            java.util.concurrent.CancellationException r0 = (java.util.concurrent.CancellationException) r0
            if (r0 != 0) goto Lab
        La1:
            java.lang.String r1 = "Channel was consumed, consumer had failed"
            java.util.concurrent.CancellationException r0 = new java.util.concurrent.CancellationException
            r0.<init>(r1)
            r0.initCause(r2)
        Lab:
            r8.A2P(r0)
            throw r3
        Laf:
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r3 = new java.lang.IllegalStateException
            r3.<init>(r0)
        Lb6:
            throw r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC21260yP.A00(X.0qF, X.1eK, X.0yO, boolean):java.lang.Object");
    }
}
