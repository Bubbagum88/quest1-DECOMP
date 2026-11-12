package X;

import android.view.View;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.views.swiperefresh.SwipeRefreshLayoutManager;

/* renamed from: X.2Gx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45592Gx extends C2F6 {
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
            case -1609594047:
                if (str.equals("enabled")) {
                    ((SwipeRefreshLayoutManager) this.A00).setEnabled((C45522Gk) view, C2F6.A09(obj, true));
                    return;
                }
                break;
            case -1354842768:
                if (str.equals("colors")) {
                    ((SwipeRefreshLayoutManager) this.A00).setColors((C45522Gk) view, (ReadableArray) obj);
                    return;
                }
                break;
            case -885150488:
                if (str.equals("progressBackgroundColor")) {
                    ((SwipeRefreshLayoutManager) this.A00).setProgressBackgroundColor((C45522Gk) view, AbstractC39571ts.A04(view, obj));
                    return;
                }
                break;
            case -416037467:
                if (str.equals("progressViewOffset")) {
                    ((SwipeRefreshLayoutManager) this.A00).setProgressViewOffset((C45522Gk) view, obj == null ? 0.0f : AnonymousClass001.A01(obj));
                    return;
                }
                break;
            case -321826009:
                if (str.equals("refreshing")) {
                    ((SwipeRefreshLayoutManager) this.A00).setRefreshing((C45522Gk) view, C2F6.A09(obj, false));
                    return;
                }
                break;
            case 3530753:
                if (str.equals("size")) {
                    SwipeRefreshLayoutManager.A00((C45522Gk) view, (String) obj);
                    return;
                }
                break;
        }
        super.AMK(view, obj, str);
    }
}
