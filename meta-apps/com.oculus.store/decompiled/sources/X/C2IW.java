package X;

import android.view.View;
import com.oculus.ocui.ocsteppedprogressbarnative.OCSteppedProgressBarNativeViewManager;

/* renamed from: X.2IW, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2IW extends C2F6 {
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterative(DepthRegionTraversal.java:31)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visit(SwitchOverStringVisitor.java:60)
     */
    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;Ljava/lang/Object;)V */
    @Override // X.C2F6, X.InterfaceC12320gf
    public final void AMK(View view, Object obj, String str) {
        switch (str.hashCode()) {
            case -73929430:
                if (str.equals("numOfSteps")) {
                    ((OCSteppedProgressBarNativeViewManager) this.A00).setNumOfSteps((C2GB) view, C2F6.A01(obj, 1));
                    return;
                }
                break;
            case 708259460:
                if (str.equals("showProgressPercentage")) {
                    ((OCSteppedProgressBarNativeViewManager) this.A00).setShowProgressPercentage((C2GB) view, C2F6.A09(obj, false));
                    return;
                }
                break;
            case 1552688028:
                if (str.equals("completedSteps")) {
                    ((OCSteppedProgressBarNativeViewManager) this.A00).setCompletedSteps((C2GB) view, C2F6.A01(obj, 0));
                    return;
                }
                break;
        }
        super.AMK(view, obj, str);
    }
}
