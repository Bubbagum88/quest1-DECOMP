package X;

/* renamed from: X.0zO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13480zO extends C0z0 implements C0w7 {
    public final boolean A00;

    /*  JADX ERROR: JadxRuntimeException in pass: IfRegionVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't remove SSA var: r1v10 X.0z0, still in use, count: 2, list:
          (r1v10 X.0z0) from 0x0017: IF  (r1v10 X.0z0) != (null X.0z0)  -> B:7:0x0019 A[HIDDEN] (LINE:23)
          (r1v10 X.0z0) from 0x0019: PHI (r1v3 X.0z0) = (r1v10 X.0z0) binds: [B:6:0x0017] A[DONT_GENERATE, DONT_INLINE]
        	at jadx.core.utils.InsnRemover.removeSsaVar(InsnRemover.java:162)
        	at jadx.core.utils.InsnRemover.unbindResult(InsnRemover.java:127)
        	at jadx.core.dex.visitors.regions.TernaryMod.makeTernaryInsn(TernaryMod.java:125)
        	at jadx.core.dex.visitors.regions.TernaryMod.processRegion(TernaryMod.java:62)
        	at jadx.core.dex.visitors.regions.TernaryMod.enterRegion(TernaryMod.java:45)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:67)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverse(DepthRegionTraversal.java:19)
        	at jadx.core.dex.visitors.regions.TernaryMod.process(TernaryMod.java:35)
        	at jadx.core.dex.visitors.regions.IfRegionVisitor.process(IfRegionVisitor.java:34)
        	at jadx.core.dex.visitors.regions.IfRegionVisitor.visit(IfRegionVisitor.java:30)
        */
    public C13480zO() {
        /*
            r4 = this;
            r0 = 1
            r4.<init>(r0)
            X.0zr r0 = X.C13760zr.A00
            r4.A00 = r0
            java.lang.Object r1 = r4.A00
            X.0zv r1 = (X.InterfaceC13800zv) r1
            boolean r0 = r1 instanceof X.C13450zL
            r3 = 0
            if (r0 == 0) goto L3d
            X.0z6 r1 = (X.AbstractC13300z6) r1
            if (r1 == 0) goto L3d
            X.0z0 r1 = r1.A00
            if (r1 == 0) goto L3f
        L19:
            r2 = 0
            if (r1 != 0) goto L23
        L1c:
            r4.A00 = r2
            return
        L1f:
            X.0z0 r1 = r1.A00
            if (r1 == 0) goto L3f
        L23:
            boolean r0 = r1 instanceof X.C13480zO
            if (r0 == 0) goto L3b
            r0 = r1
            X.0zO r0 = (X.C13480zO) r0
            boolean r0 = r0.A00
            if (r0 != 0) goto L3b
            java.lang.Object r1 = r1.A00
            X.0zv r1 = (X.InterfaceC13800zv) r1
            boolean r0 = r1 instanceof X.C13450zL
            if (r0 == 0) goto L1c
            X.0z6 r1 = (X.AbstractC13300z6) r1
            if (r1 == 0) goto L1c
            goto L1f
        L3b:
            r2 = 1
            goto L1c
        L3d:
            r1 = r3
            goto L19
        L3f:
            java.lang.String r0 = "job"
            X.C0U5.A07(r0)
            throw r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C13480zO.<init>():void");
    }
}
