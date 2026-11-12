package X;

import android.view.View;
import com.oculus.ocui.ocspinnernative.OCSpinnerNativeViewManager;

/* renamed from: X.2Hk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45692Hk extends C2F6 {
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
            case -1001078227:
                if (str.equals("progress")) {
                    ((OCSpinnerNativeViewManager) this.A00).setProgress((C2HI) view, obj != null ? ((Number) obj).intValue() : 0);
                    return;
                }
                break;
            case 3530753:
                if (str.equals("size")) {
                    ((OCSpinnerNativeViewManager) this.A00).setSize((C2HI) view, (String) obj);
                    return;
                }
                break;
            case 94842723:
                if (str.equals("color")) {
                    ((OCSpinnerNativeViewManager) this.A00).setColor((C2HI) view, AbstractC39571ts.A01(view.getContext(), obj));
                    return;
                }
                break;
            case 633138363:
                if (str.equals("indeterminate")) {
                    ((OCSpinnerNativeViewManager) this.A00).setIndeterminate((C2HI) view, obj != null ? ((Boolean) obj).booleanValue() : true);
                    return;
                }
                break;
            case 1959910192:
                if (str.equals("inverse")) {
                    ((OCSpinnerNativeViewManager) this.A00).setInverse((C2HI) view, obj != null ? ((Boolean) obj).booleanValue() : false);
                    return;
                }
                break;
        }
        super.AMK(view, obj, str);
    }
}
