package X;

import com.facebook.react.fabric.FabricUIManager;
import com.facebook.react.fabric.FabricUIManagerBinding;
import java.util.List;

/* renamed from: X.226, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass226 {
    public final /* synthetic */ FabricUIManager A00;

    public AnonymousClass226(FabricUIManager fabricUIManager) {
        this.A00 = fabricUIManager;
    }

    public final void A00(int i) {
        FabricUIManager fabricUIManager = this.A00;
        boolean z = FabricUIManager.IS_DEVELOPMENT_ENVIRONMENT;
        FabricUIManagerBinding fabricUIManagerBinding = fabricUIManager.mBinding;
        if (fabricUIManagerBinding != null) {
            fabricUIManagerBinding.pullAndExecuteTransaction(i);
            List<Integer> list = fabricUIManager.mSurfaceIdsWithPendingMountNotification;
            Integer numValueOf = Integer.valueOf(i);
            if (list.contains(numValueOf)) {
                return;
            }
            fabricUIManager.mSurfaceIdsWithPendingMountNotification.add(numValueOf);
        }
    }
}
