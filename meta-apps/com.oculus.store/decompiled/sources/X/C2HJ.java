package X;

import android.view.View;
import com.facebook.react.views.progressbar.ReactProgressBarViewManager;

/* renamed from: X.2HJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2HJ extends C2F6 {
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
                    ((ReactProgressBarViewManager) this.A00).setProgress((C45502Gh) view, obj == null ? 0.0d : ((Number) obj).doubleValue());
                    return;
                }
                break;
            case -877170387:
                if (str.equals("testID")) {
                    ((ReactProgressBarViewManager) this.A00).A0j(view, obj == null ? "" : (String) obj);
                    return;
                }
                break;
            case -676876213:
                if (str.equals("typeAttr")) {
                    return;
                }
                break;
            case 94842723:
                if (str.equals("color")) {
                    ((ReactProgressBarViewManager) this.A00).setColor((C45502Gh) view, AbstractC39571ts.A01(view.getContext(), obj));
                    return;
                }
                break;
            case 633138363:
                if (str.equals("indeterminate")) {
                    ((ReactProgressBarViewManager) this.A00).setIndeterminate((C45502Gh) view, obj != null ? ((Boolean) obj).booleanValue() : false);
                    return;
                }
                break;
            case 1118509918:
                if (str.equals("animating")) {
                    ((ReactProgressBarViewManager) this.A00).setAnimating((C45502Gh) view, obj != null ? ((Boolean) obj).booleanValue() : true);
                    return;
                }
                break;
            case 1804741442:
                if (str.equals("styleAttr")) {
                    ((ReactProgressBarViewManager) this.A00).setStyleAttr((C45502Gh) view, obj != null ? (String) obj : null);
                    return;
                }
                break;
        }
        super.AMK(view, obj, str);
    }
}
