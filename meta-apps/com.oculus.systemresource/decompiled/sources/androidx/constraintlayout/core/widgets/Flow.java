package androidx.constraintlayout.core.widgets;

import androidx.constraintlayout.core.LinearSystem;
import java.util.ArrayList;

/* loaded from: classes.dex */
public final class Flow extends VirtualLayout {
    private ArrayList<Object> mChainList = new ArrayList<>();

    @Override // androidx.constraintlayout.core.widgets.ConstraintWidget
    public final void addToSolver(LinearSystem linearSystem, boolean z) {
        super.addToSolver(linearSystem, z);
        if (this.mParent != null) {
            ((ConstraintWidgetContainer) this.mParent).isRtl();
        }
        if (this.mChainList.size() > 0) {
            this.mChainList.get(0);
        }
    }
}
