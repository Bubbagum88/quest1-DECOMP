package X;

import com.facebook.react.fabric.Binding;
import com.facebook.react.fabric.FabricUIManager;
import com.facebook.systrace.Systrace;

/* renamed from: X.0Dc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01310Dc extends AbstractC03120Pt {
    public volatile boolean A00;
    public final /* synthetic */ FabricUIManager A01;

    public static C01310Dc A00(C06650ft c06650ft, FabricUIManager fabricUIManager) {
        fabricUIManager.mDestroyed = false;
        fabricUIManager.mShouldDeallocateEventDispatcher = false;
        fabricUIManager.mDriveCxxAnimations = false;
        fabricUIManager.mDispatchViewUpdatesTime = 0L;
        fabricUIManager.mCommitStartTime = 0L;
        fabricUIManager.mLayoutTime = 0L;
        fabricUIManager.mFinishTransactionTime = 0L;
        fabricUIManager.mFinishTransactionCPPTime = 0L;
        fabricUIManager.mCurrentSynchronousCommitNumber = 10000;
        fabricUIManager.mMountItemExecutor = new C0Py(fabricUIManager);
        return new C01310Dc(c06650ft, fabricUIManager);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C01310Dc(C06650ft c06650ft, FabricUIManager fabricUIManager) {
        super(c06650ft);
        this.A01 = fabricUIManager;
        this.A00 = true;
    }

    @Override // X.AbstractC03120Pt
    public final void A02(long j) {
        C0Pn c0Pn;
        Binding binding;
        if (this.A00) {
            FabricUIManager fabricUIManager = this.A01;
            if (!fabricUIManager.mDestroyed) {
                if (fabricUIManager.mDriveCxxAnimations && (binding = fabricUIManager.mBinding) != null) {
                    binding.driveCxxAnimations();
                }
                try {
                    try {
                        C0Bm c0Bm = fabricUIManager.mMountItemDispatcher;
                        Systrace.A03(8192L, "FabricUIManager::premountViews");
                        c0Bm.A03 = true;
                        while (16 - ((System.nanoTime() - j) / 1000000) >= 8 && (c0Pn = (C0Pn) c0Bm.A06.poll()) != null) {
                            try {
                                if (FabricUIManager.ENABLE_FABRIC_LOGS) {
                                    C0Bm.A02(c0Pn, "dispatchPreMountItems: Dispatching PreAllocateViewMountItem");
                                }
                                C0Bm.A01(c0Bm, c0Pn);
                            } catch (Throwable th) {
                                c0Bm.A03 = false;
                                throw th;
                            }
                        }
                        c0Bm.A03 = false;
                        Systrace.A02(8192L);
                        fabricUIManager.mMountItemDispatcher.A03();
                        return;
                    } catch (Exception e) {
                        C0GF.A07(FabricUIManager.TAG, "Exception thrown when executing UIFrameGuarded", e);
                        this.A00 = false;
                        throw e;
                    }
                } finally {
                    C01860Id.A00().A01(fabricUIManager.mDispatchUIFrameCallback, EnumC05850dv.DISPATCH_UI);
                }
            }
        }
        C0GF.A06(FabricUIManager.TAG, "Not flushing pending UI operations because of previously thrown Exception");
    }
}
