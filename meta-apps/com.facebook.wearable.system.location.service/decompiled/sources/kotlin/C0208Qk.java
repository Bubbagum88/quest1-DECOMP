package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0007\n\u0002\u0010\u0003\n\u0000\b\u0010\u0018\u00002\u00020\u00012\u00020\u0002B\u000f\u0012\b\u0010\u0003\u001a\u0004\u0018\u00010\u0004¢\u0006\u0002\u0010\u0005J\b\u0010\f\u001a\u00020\u0007H\u0016J\u0010\u0010\r\u001a\u00020\u00072\u0006\u0010\u000e\u001a\u00020\u000fH\u0016J\b\u0010\u0006\u001a\u00020\u0007H\u0003R\u0014\u0010\u0006\u001a\u00020\u0007X\u0090\u0004¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\tR\u0014\u0010\n\u001a\u00020\u00078PX\u0090\u0004¢\u0006\u0006\u001a\u0004\b\u000b\u0010\t¨\u0006\u0010"}, d2 = {"Lkotlinx/coroutines/JobImpl;", "Lkotlinx/coroutines/JobSupport;", "Lkotlinx/coroutines/CompletableJob;", "parent", "Lkotlinx/coroutines/Job;", "(Lkotlinx/coroutines/Job;)V", "handlesException", "", "getHandlesException$kotlinx_coroutines_core", "()Z", "onCancelComplete", "getOnCancelComplete$kotlinx_coroutines_core", "complete", "completeExceptionally", "exception", "", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, QPLConfigConstants.DUMMY_INSTANCE_KEY}, xi = 48)
/* renamed from: X.Qk, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0208Qk extends QK implements QQ {
    public final boolean A00;

    /*  JADX ERROR: JadxRuntimeException in pass: IfRegionVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't remove SSA var: r1v10 X.QK, still in use, count: 2, list:
          (r1v10 X.QK) from 0x0017: IF  (r1v10 X.QK) != (null X.QK)  -> B:7:0x0019 A[HIDDEN] (LINE:23)
          (r1v10 X.QK) from 0x0019: PHI (r1v3 X.QK) = (r1v10 X.QK) binds: [B:6:0x0017] A[DONT_GENERATE, DONT_INLINE]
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
    public C0208Qk() {
        /*
            r4 = this;
            r0 = 1
            r4.<init>(r0)
            X.R0 r0 = kotlin.R0.A00
            r4._parentHandle = r0
            java.lang.Object r1 = r4._parentHandle
            X.Qq r1 = (kotlin.InterfaceC0214Qq) r1
            boolean r0 = r1 instanceof kotlin.C0203Qf
            r3 = 0
            if (r0 == 0) goto L3d
            X.QR r1 = (kotlin.QR) r1
            if (r1 == 0) goto L3d
            X.QK r1 = r1.A00
            if (r1 == 0) goto L3f
        L19:
            r2 = 0
            if (r1 != 0) goto L23
        L1c:
            r4.A00 = r2
            return
        L1f:
            X.QK r1 = r1.A00
            if (r1 == 0) goto L3f
        L23:
            boolean r0 = r1 instanceof kotlin.C0208Qk
            if (r0 == 0) goto L3b
            r0 = r1
            X.Qk r0 = (kotlin.C0208Qk) r0
            boolean r0 = r0.A00
            if (r0 != 0) goto L3b
            java.lang.Object r1 = r1._parentHandle
            X.Qq r1 = (kotlin.InterfaceC0214Qq) r1
            boolean r0 = r1 instanceof kotlin.C0203Qf
            if (r0 == 0) goto L1c
            X.QR r1 = (kotlin.QR) r1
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
            kotlin.DA.A07(r0)
            throw r3
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0208Qk.<init>():void");
    }
}
