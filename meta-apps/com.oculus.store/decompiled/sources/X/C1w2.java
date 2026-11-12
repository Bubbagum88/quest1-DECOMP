package X;

/* renamed from: X.1w2, reason: invalid class name */
/* loaded from: classes.dex */
public class C1w2 implements InterfaceC39771uH<AbstractC40081ut<InterfaceC40611vl>> {
    public final InterfaceC440028v<InterfaceC37861qZ, InterfaceC40611vl> A00;
    public final C40801w6 A01;
    public final InterfaceC39771uH<AbstractC40081ut<InterfaceC40611vl>> A02;

    public C1w2(C40801w6 c40801w6, InterfaceC440028v interfaceC440028v, InterfaceC39771uH interfaceC39771uH) {
        this.A00 = interfaceC440028v;
        this.A01 = c40801w6;
        this.A02 = interfaceC39771uH;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1wI<LX/1ut<LX/1vl;>;>;LX/1qZ;Z)LX/1wI<LX/1ut<LX/1vl;>;>; */
    public InterfaceC40921wI A00(final InterfaceC37861qZ interfaceC37861qZ, final InterfaceC40921wI interfaceC40921wI, final boolean z) {
        return new AbstractC40301vG<AbstractC40081ut<InterfaceC40611vl>, AbstractC40081ut<InterfaceC40611vl>>(interfaceC40921wI) { // from class: X.1w1
            /* JADX WARN: Removed duplicated region for block: B:29:0x0068 A[Catch: all -> 0x009d, TryCatch #1 {all -> 0x009d, blocks: (B:3:0x0002, B:9:0x0010, B:10:0x0017, B:12:0x0023, B:15:0x002b, B:26:0x0061, B:23:0x005b, B:41:0x0090, B:42:0x0093, B:27:0x0064, B:29:0x0068, B:37:0x0085, B:40:0x008c, B:43:0x0094, B:31:0x0074, B:32:0x007b, B:35:0x0080, B:17:0x0037, B:19:0x004f, B:22:0x0056), top: B:51:0x0002, inners: #0, #2 }] */
            /* JADX WARN: Removed duplicated region for block: B:34:0x007f  */
            /* JADX WARN: Removed duplicated region for block: B:37:0x0085 A[Catch: all -> 0x009d, TRY_ENTER, TRY_LEAVE, TryCatch #1 {all -> 0x009d, blocks: (B:3:0x0002, B:9:0x0010, B:10:0x0017, B:12:0x0023, B:15:0x002b, B:26:0x0061, B:23:0x005b, B:41:0x0090, B:42:0x0093, B:27:0x0064, B:29:0x0068, B:37:0x0085, B:40:0x008c, B:43:0x0094, B:31:0x0074, B:32:0x007b, B:35:0x0080, B:17:0x0037, B:19:0x004f, B:22:0x0056), top: B:51:0x0002, inners: #0, #2 }] */
            /* JADX WARN: Removed duplicated region for block: B:49:0x0074 A[EXC_TOP_SPLITTER, SYNTHETIC] */
            @Override // X.C1U0
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final /* bridge */ /* synthetic */ void A04(java.lang.Object r7, int r8) {
                /*
                    r6 = this;
                    X.1ut r7 = (X.AbstractC40081ut) r7
                    X.C2DL.A00()     // Catch: java.lang.Throwable -> L9d
                    r4 = 1
                    r0 = r8 & 1
                    if (r0 == r4) goto Lb
                    r4 = 0
                Lb:
                    r3 = 0
                    if (r7 != 0) goto L17
                    if (r4 == 0) goto L99
                    X.1wI<O> r0 = r6.A00     // Catch: java.lang.Throwable -> L9d
                    r0.AFW(r3, r8)     // Catch: java.lang.Throwable -> L9d
                    goto L99
                L17:
                    java.lang.Object r0 = r7.A06()     // Catch: java.lang.Throwable -> L9d
                    X.1vl r0 = (X.InterfaceC40611vl) r0     // Catch: java.lang.Throwable -> L9d
                    boolean r0 = r0.AC1()     // Catch: java.lang.Throwable -> L9d
                    if (r0 != 0) goto L94
                    r1 = 8
                    r0 = r8 & 8
                    if (r0 == r1) goto L94
                    if (r4 != 0) goto L64
                    X.1w2 r0 = r2     // Catch: java.lang.Throwable -> L9d
                    X.28v<X.1qZ, X.1vl> r1 = r0.A00     // Catch: java.lang.Throwable -> L9d
                    X.1qZ r0 = r1     // Catch: java.lang.Throwable -> L9d
                    X.1ut r5 = r1.A5D(r0)     // Catch: java.lang.Throwable -> L9d
                    if (r5 == 0) goto L64
                    java.lang.Object r0 = r7.A06()     // Catch: java.lang.Throwable -> L5f
                    X.1vl r0 = (X.InterfaceC40611vl) r0     // Catch: java.lang.Throwable -> L5f
                    X.1vn r2 = r0.A96()     // Catch: java.lang.Throwable -> L5f
                    java.lang.Object r0 = r5.A06()     // Catch: java.lang.Throwable -> L5f
                    X.1vl r0 = (X.InterfaceC40611vl) r0     // Catch: java.lang.Throwable -> L5f
                    X.1vn r1 = r0.A96()     // Catch: java.lang.Throwable -> L5f
                    boolean r0 = r1.A01     // Catch: java.lang.Throwable -> L5f
                    if (r0 != 0) goto L56
                    int r1 = r1.A00     // Catch: java.lang.Throwable -> L5f
                    int r0 = r2.A00     // Catch: java.lang.Throwable -> L5f
                    if (r1 >= r0) goto L56
                    goto L61
                L56:
                    X.1wI<O> r0 = r6.A00     // Catch: java.lang.Throwable -> L5f
                    r0.AFW(r5, r8)     // Catch: java.lang.Throwable -> L5f
                    r5.close()     // Catch: java.lang.Throwable -> L9d
                    goto L99
                L5f:
                    r0 = move-exception
                    goto L90
                L61:
                    r5.close()     // Catch: java.lang.Throwable -> L9d
                L64:
                    boolean r0 = r4     // Catch: java.lang.Throwable -> L9d
                    if (r0 == 0) goto L72
                    X.1w2 r0 = r2     // Catch: java.lang.Throwable -> L9d
                    X.28v<X.1qZ, X.1vl> r1 = r0.A00     // Catch: java.lang.Throwable -> L9d
                    X.1qZ r0 = r1     // Catch: java.lang.Throwable -> L9d
                    X.1ut r3 = r1.A2L(r7, r0)     // Catch: java.lang.Throwable -> L9d
                L72:
                    if (r4 == 0) goto L7b
                    X.1wI<O> r1 = r6.A00     // Catch: java.lang.Throwable -> L89
                    r0 = 1065353216(0x3f800000, float:1.0)
                    r1.AGP(r0)     // Catch: java.lang.Throwable -> L89
                L7b:
                    X.1wI<O> r0 = r6.A00     // Catch: java.lang.Throwable -> L89
                    if (r3 == 0) goto L80
                    r7 = r3
                L80:
                    r0.AFW(r7, r8)     // Catch: java.lang.Throwable -> L89
                    if (r3 == 0) goto L99
                    r3.close()     // Catch: java.lang.Throwable -> L9d
                    goto L99
                L89:
                    r0 = move-exception
                    if (r3 == 0) goto L93
                    r3.close()     // Catch: java.lang.Throwable -> L9d
                    goto L93
                L90:
                    r5.close()     // Catch: java.lang.Throwable -> L9d
                L93:
                    throw r0     // Catch: java.lang.Throwable -> L9d
                L94:
                    X.1wI<O> r0 = r6.A00     // Catch: java.lang.Throwable -> L9d
                    r0.AFW(r7, r8)     // Catch: java.lang.Throwable -> L9d
                L99:
                    X.C2DL.A00()
                    return
                L9d:
                    r0 = move-exception
                    X.C2DL.A00()
                    throw r0
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C40771w1.A04(java.lang.Object, int):void");
            }
        };
    }

    public String A01() {
        return "BitmapMemoryCacheProducer";
    }

    /* JADX WARN: Removed duplicated region for block: B:23:0x0078 A[Catch: all -> 0x00d0, TRY_LEAVE, TryCatch #0 {all -> 0x00d0, blocks: (B:2:0x0000, B:7:0x0023, B:11:0x0031, B:13:0x004c, B:15:0x0052, B:16:0x0058, B:19:0x0064, B:20:0x006c, B:23:0x0078, B:26:0x0084, B:28:0x008a, B:29:0x008e, B:32:0x009b, B:35:0x00a7, B:38:0x00ad, B:40:0x00b7, B:41:0x00bb), top: B:48:0x0000 }] */
    @Override // X.InterfaceC39771uH
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AIw(X.InterfaceC40921wI<X.AbstractC40081ut<X.InterfaceC40611vl>> r13, X.InterfaceC40391vP r14) {
        /*
            r12 = this;
            X.C2DL.A00()     // Catch: java.lang.Throwable -> Ld0
            r11 = r14
            X.27v r11 = (X.C437827v) r11     // Catch: java.lang.Throwable -> Ld0
            X.1vE r6 = r11.A05     // Catch: java.lang.Throwable -> Ld0
            java.lang.String r5 = r12.A01()     // Catch: java.lang.Throwable -> Ld0
            r6.AGN(r14, r5)     // Catch: java.lang.Throwable -> Ld0
            X.27t r1 = r11.A07     // Catch: java.lang.Throwable -> Ld0
            X.1w6 r0 = r12.A01     // Catch: java.lang.Throwable -> Ld0
            X.0co r9 = r0.A02(r1)     // Catch: java.lang.Throwable -> Ld0
            r7 = 1
            int r10 = r1.A00     // Catch: java.lang.Throwable -> Ld0
            r1 = r10 & 1
            r0 = 0
            if (r1 != 0) goto L20
            r0 = 1
        L20:
            r4 = 0
            if (r0 == 0) goto L2a
            X.28v<X.1qZ, X.1vl> r0 = r12.A00     // Catch: java.lang.Throwable -> Ld0
            X.1ut r8 = r0.A5D(r9)     // Catch: java.lang.Throwable -> Ld0
            goto L2b
        L2a:
            r8 = r4
        L2b:
            java.lang.String r1 = "memory_bitmap"
            java.lang.String r3 = "cached_value_found"
            if (r8 == 0) goto L78
            java.lang.Object r0 = r8.A06()     // Catch: java.lang.Throwable -> Ld0
            X.1vc r0 = (X.InterfaceC40521vc) r0     // Catch: java.lang.Throwable -> Ld0
            java.util.Map r0 = r0.A79()     // Catch: java.lang.Throwable -> Ld0
            r14.AJB(r0)     // Catch: java.lang.Throwable -> Ld0
            java.lang.Object r0 = r8.A06()     // Catch: java.lang.Throwable -> Ld0
            X.1vl r0 = (X.InterfaceC40611vl) r0     // Catch: java.lang.Throwable -> Ld0
            X.1vn r0 = r0.A96()     // Catch: java.lang.Throwable -> Ld0
            boolean r2 = r0.A01     // Catch: java.lang.Throwable -> Ld0
            if (r2 == 0) goto L6c
            boolean r0 = r6.AKn(r14, r5)     // Catch: java.lang.Throwable -> Ld0
            if (r0 == 0) goto L76
            java.lang.String r0 = "true"
            java.util.Map r0 = X.AnonymousClass104.A00(r3, r0)     // Catch: java.lang.Throwable -> Ld0
        L58:
            r6.AGL(r14, r5, r0)     // Catch: java.lang.Throwable -> Ld0
            r6.AHq(r14, r5, r7)     // Catch: java.lang.Throwable -> Ld0
            boolean r0 = r12 instanceof X.C40931wJ     // Catch: java.lang.Throwable -> Ld0
            if (r0 == 0) goto L73
            java.lang.String r0 = "pipe_ui"
        L64:
            r14.AJI(r1, r0)     // Catch: java.lang.Throwable -> Ld0
            r0 = 1065353216(0x3f800000, float:1.0)
            r13.AGP(r0)     // Catch: java.lang.Throwable -> Ld0
        L6c:
            r13.AFW(r8, r2)     // Catch: java.lang.Throwable -> Ld0
            r8.close()     // Catch: java.lang.Throwable -> Ld0
            goto Lca
        L73:
            java.lang.String r0 = "pipe_bg"
            goto L64
        L76:
            r0 = r4
            goto L58
        L78:
            X.1w7 r0 = r11.A06     // Catch: java.lang.Throwable -> Ld0
            int r8 = r0.mValue     // Catch: java.lang.Throwable -> Ld0
            X.1w7 r0 = X.EnumC40811w7.BITMAP_MEMORY_CACHE     // Catch: java.lang.Throwable -> Ld0
            int r0 = r0.mValue     // Catch: java.lang.Throwable -> Ld0
            java.lang.String r2 = "false"
            if (r8 < r0) goto La7
            boolean r0 = r6.AKn(r14, r5)     // Catch: java.lang.Throwable -> Ld0
            if (r0 == 0) goto La5
            java.util.Map r0 = X.AnonymousClass104.A00(r3, r2)     // Catch: java.lang.Throwable -> Ld0
        L8e:
            r6.AGL(r14, r5, r0)     // Catch: java.lang.Throwable -> Ld0
            r0 = 0
            r6.AHq(r14, r5, r0)     // Catch: java.lang.Throwable -> Ld0
            boolean r0 = r12 instanceof X.C40931wJ     // Catch: java.lang.Throwable -> Ld0
            if (r0 == 0) goto La2
            java.lang.String r0 = "pipe_ui"
        L9b:
            r14.AJI(r1, r0)     // Catch: java.lang.Throwable -> Ld0
            r13.AFW(r4, r7)     // Catch: java.lang.Throwable -> Ld0
            goto Lcc
        La2:
            java.lang.String r0 = "pipe_bg"
            goto L9b
        La5:
            r0 = r4
            goto L8e
        La7:
            r1 = r10 & 2
            r0 = 0
            if (r1 != 0) goto Lad
            r0 = 1
        Lad:
            X.1wI r1 = r12.A00(r9, r13, r0)     // Catch: java.lang.Throwable -> Ld0
            boolean r0 = r6.AKn(r14, r5)     // Catch: java.lang.Throwable -> Ld0
            if (r0 == 0) goto Lbb
            java.util.Map r4 = X.AnonymousClass104.A00(r3, r2)     // Catch: java.lang.Throwable -> Ld0
        Lbb:
            r6.AGL(r14, r5, r4)     // Catch: java.lang.Throwable -> Ld0
            X.C2DL.A00()     // Catch: java.lang.Throwable -> Ld0
            X.1uH<X.1ut<X.1vl>> r0 = r12.A02     // Catch: java.lang.Throwable -> Ld0
            r0.AIw(r1, r14)     // Catch: java.lang.Throwable -> Ld0
            X.C2DL.A00()     // Catch: java.lang.Throwable -> Ld0
            goto Lcc
        Lca:
            if (r2 == 0) goto L78
        Lcc:
            X.C2DL.A00()
            return
        Ld0:
            r0 = move-exception
            X.C2DL.A00()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1w2.AIw(X.1wI, X.1vP):void");
    }
}
