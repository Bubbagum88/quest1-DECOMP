package X;

/* renamed from: X.22J, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C22J implements Runnable {
    public static final String __redex_internal_original_name = "GuardedRunnable";
    public final C1IG A00;

    public C22J(C1H7 c1h7) {
        C1IG c1hx = c1h7.A00;
        if (c1hx == null) {
            c1hx = new C1HX(c1h7);
            c1h7.A00 = c1hx;
        }
        this.A00 = c1hx;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:10:0x002c A[Catch: RuntimeException -> 0x00c4, TryCatch #1 {RuntimeException -> 0x00c4, blocks: (B:2:0x0000, B:4:0x0009, B:6:0x0013, B:7:0x0022, B:8:0x0025, B:10:0x002c, B:11:0x0032, B:13:0x0036, B:14:0x0040, B:16:0x0046, B:18:0x004c, B:19:0x004e, B:21:0x0055, B:23:0x0059, B:25:0x005f, B:26:0x0066, B:28:0x006e, B:32:0x009e, B:39:0x00c2, B:33:0x00a6, B:35:0x00b2, B:36:0x00b7, B:38:0x00bb, B:29:0x007c, B:31:0x0083), top: B:46:0x0000, inners: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0036 A[Catch: RuntimeException -> 0x00c4, TryCatch #1 {RuntimeException -> 0x00c4, blocks: (B:2:0x0000, B:4:0x0009, B:6:0x0013, B:7:0x0022, B:8:0x0025, B:10:0x002c, B:11:0x0032, B:13:0x0036, B:14:0x0040, B:16:0x0046, B:18:0x004c, B:19:0x004e, B:21:0x0055, B:23:0x0059, B:25:0x005f, B:26:0x0066, B:28:0x006e, B:32:0x009e, B:39:0x00c2, B:33:0x00a6, B:35:0x00b2, B:36:0x00b7, B:38:0x00bb, B:29:0x007c, B:31:0x0083), top: B:46:0x0000, inners: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:38:0x00bb A[Catch: RuntimeException -> 0x00c4, TryCatch #1 {RuntimeException -> 0x00c4, blocks: (B:2:0x0000, B:4:0x0009, B:6:0x0013, B:7:0x0022, B:8:0x0025, B:10:0x002c, B:11:0x0032, B:13:0x0036, B:14:0x0040, B:16:0x0046, B:18:0x004c, B:19:0x004e, B:21:0x0055, B:23:0x0059, B:25:0x005f, B:26:0x0066, B:28:0x006e, B:32:0x009e, B:39:0x00c2, B:33:0x00a6, B:35:0x00b2, B:36:0x00b7, B:38:0x00bb, B:29:0x007c, B:31:0x0083), top: B:46:0x0000, inners: #0 }] */
    @Override // java.lang.Runnable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void run() {
        /*
            r8 = this;
            r1 = r8
            X.21N r1 = (X.C21N) r1     // Catch: java.lang.RuntimeException -> Lc4
            X.21K r4 = r1.A01     // Catch: java.lang.RuntimeException -> Lc4
            boolean r0 = r4.A0F     // Catch: java.lang.RuntimeException -> Lc4
            if (r0 != 0) goto Lc3
            android.view.View r6 = r1.A00     // Catch: java.lang.RuntimeException -> Lc4
            int r0 = r6.getId()     // Catch: java.lang.RuntimeException -> Lc4
            int r5 = r4.A05     // Catch: java.lang.RuntimeException -> Lc4
            if (r0 != r5) goto L7c
            java.lang.String r7 = "SurfaceMountingManager"
            java.lang.String r1 = "Race condition in addRootView detected. Trying to set an id of ["
            java.lang.String r0 = "] on the RootView, but that id has already been set. "
            java.lang.String r0 = X.AbstractC10410d4.A0K(r1, r0, r5)     // Catch: java.lang.RuntimeException -> Lc4
            X.1Jt r1 = new X.1Jt     // Catch: java.lang.RuntimeException -> Lc4
            r1.<init>(r0)     // Catch: java.lang.RuntimeException -> Lc4
        L22:
            com.facebook.react.bridge.ReactSoftExceptionLogger.A00(r7, r1)     // Catch: java.lang.RuntimeException -> Lc4
        L25:
            r6.setId(r5)     // Catch: java.lang.RuntimeException -> Lc4
            boolean r0 = r6 instanceof X.InterfaceC425522k     // Catch: java.lang.RuntimeException -> Lc4
            if (r0 == 0) goto L32
            X.22k r6 = (X.InterfaceC425522k) r6     // Catch: java.lang.RuntimeException -> Lc4
            X.21P r6 = (X.C21P) r6     // Catch: java.lang.RuntimeException -> Lc4
            r6.A01 = r5     // Catch: java.lang.RuntimeException -> Lc4
        L32:
            X.23f r0 = r4.A01     // Catch: java.lang.RuntimeException -> Lc4
            if (r0 == 0) goto Lbb
            java.util.Queue<com.facebook.react.fabric.mounting.mountitems.MountItem> r5 = r4.A09     // Catch: java.lang.RuntimeException -> Lc4
            X.22V r0 = (X.C22V) r0     // Catch: java.lang.RuntimeException -> Lc4
            com.facebook.react.fabric.FabricUIManager r2 = r0.A00     // Catch: java.lang.RuntimeException -> Lc4
            boolean r0 = com.facebook.react.fabric.FabricUIManager.IS_DEVELOPMENT_ENVIRONMENT     // Catch: java.lang.RuntimeException -> Lc4
            X.21I r6 = r2.mMountItemDispatcher     // Catch: java.lang.RuntimeException -> Lc4
        L40:
            boolean r0 = r5.isEmpty()     // Catch: java.lang.RuntimeException -> Lc4
            if (r0 != 0) goto La6
            java.lang.Object r3 = r5.poll()     // Catch: java.lang.RuntimeException -> Lc4
            if (r3 == 0) goto L9e
            com.facebook.react.fabric.mounting.mountitems.MountItem r3 = (com.facebook.react.fabric.mounting.mountitems.MountItem) r3     // Catch: java.lang.RuntimeException -> Lc4
            X.21M r0 = r6.A06     // Catch: X.C23S -> L54 java.lang.RuntimeException -> Lc4
            r3.execute(r0)     // Catch: X.C23S -> L54 java.lang.RuntimeException -> Lc4
            goto L40
        L54:
            r1 = move-exception
            boolean r0 = r3 instanceof X.C23P     // Catch: java.lang.RuntimeException -> Lc4
            if (r0 == 0) goto L66
            X.23P r3 = (X.C23P) r3     // Catch: java.lang.RuntimeException -> Lc4
            int r0 = r3.A00     // Catch: java.lang.RuntimeException -> Lc4
            if (r0 != 0) goto L40
            r0 = 1
            r3.A00 = r0     // Catch: java.lang.RuntimeException -> Lc4
            r6.A05(r3)     // Catch: java.lang.RuntimeException -> Lc4
            goto L40
        L66:
            X.2bS r0 = X.C1FG.A00     // Catch: java.lang.RuntimeException -> Lc4
            boolean r0 = r0.enableFabricLogs()     // Catch: java.lang.RuntimeException -> Lc4
            if (r0 == 0) goto L40
            java.lang.String r1 = r1.getMessage()     // Catch: java.lang.RuntimeException -> Lc4
            java.lang.String r0 = "dispatchExternalMountItems: mounting failed with "
            java.lang.String r0 = X.AbstractC10410d4.A0G(r0, r1)     // Catch: java.lang.RuntimeException -> Lc4
            X.AbstractC12640hC.A00(r3, r0)     // Catch: java.lang.RuntimeException -> Lc4
            goto L40
        L7c:
            int r1 = r6.getId()     // Catch: java.lang.RuntimeException -> Lc4
            r0 = -1
            if (r1 == r0) goto L25
            java.lang.String r7 = "SurfaceMountingManager"
            int r3 = r6.getId()     // Catch: java.lang.RuntimeException -> Lc4
            java.lang.String r2 = "Trying to add RootTag to RootView that already has a tag: existing tag: ["
            java.lang.String r1 = "] new tag: ["
            java.lang.String r0 = "]"
            java.lang.String r0 = X.AbstractC10410d4.A0R(r2, r1, r0, r3, r5)     // Catch: java.lang.RuntimeException -> Lc4
            X.AbstractC25841Lg.A05(r7, r0)     // Catch: java.lang.RuntimeException -> Lc4
            java.lang.String r0 = "Trying to add a root view with an explicit id already set. React Native uses the id field to track react tags and will overwrite this field. If that is fine, explicitly overwrite the id field to View.NO_ID before calling addRootView."
            X.1Jt r1 = new X.1Jt     // Catch: java.lang.RuntimeException -> Lc4
            r1.<init>(r0)     // Catch: java.lang.RuntimeException -> Lc4
            goto L22
        L9e:
            java.lang.String r0 = "MountItem should not be null"
            java.lang.IllegalArgumentException r1 = new java.lang.IllegalArgumentException     // Catch: java.lang.RuntimeException -> Lc4
            r1.<init>(r0)     // Catch: java.lang.RuntimeException -> Lc4
            goto Lc2
        La6:
            X.21I r0 = r2.mMountItemDispatcher     // Catch: java.lang.RuntimeException -> Lc4
            java.util.Set<java.lang.Integer> r0 = r0.A0A     // Catch: java.lang.RuntimeException -> Lc4
            boolean r0 = r0.isEmpty()     // Catch: java.lang.RuntimeException -> Lc4
            r0 = r0 ^ 1
            if (r0 == 0) goto Lb7
            X.21H r0 = r2.mDispatchUIFrameCallback     // Catch: java.lang.RuntimeException -> Lc4
            r0.A01()     // Catch: java.lang.RuntimeException -> Lc4
        Lb7:
            r0 = 1
            r4.A0E = r0     // Catch: java.lang.RuntimeException -> Lc4
            return
        Lbb:
            java.lang.String r0 = "Required value was null."
            java.lang.IllegalStateException r1 = new java.lang.IllegalStateException     // Catch: java.lang.RuntimeException -> Lc4
            r1.<init>(r0)     // Catch: java.lang.RuntimeException -> Lc4
        Lc2:
            throw r1     // Catch: java.lang.RuntimeException -> Lc4
        Lc3:
            return
        Lc4:
            r1 = move-exception
            X.1IG r0 = r8.A00
            r0.AAf(r1)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C22J.run():void");
    }
}
