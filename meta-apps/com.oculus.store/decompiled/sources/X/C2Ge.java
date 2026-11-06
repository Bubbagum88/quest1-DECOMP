package X;

import android.view.View;
import com.facebook.react.views.switchview.ReactSwitchManager;

/* renamed from: X.2Ge, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2Ge extends C2F6 {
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
            case -1742453971:
                if (str.equals("thumbColor")) {
                    ((ReactSwitchManager) this.A00).setThumbColor((C2GP) view, AbstractC39571ts.A04(view, obj));
                    return;
                }
                break;
            case -1609594047:
                if (str.equals("enabled")) {
                    ((ReactSwitchManager) this.A00).setEnabled((C2GP) view, C2F6.A09(obj, true));
                    return;
                }
                break;
            case -287374307:
                if (str.equals("trackTintColor")) {
                    ((ReactSwitchManager) this.A00).setTrackTintColor((C2GP) view, AbstractC39571ts.A04(view, obj));
                    return;
                }
                break;
            case 3551:
                if (str.equals("on")) {
                    ((ReactSwitchManager) this.A00).setOn((C2GP) view, C2F6.A09(obj, false));
                    return;
                }
                break;
            case 111972721:
                if (str.equals("value")) {
                    ((ReactSwitchManager) this.A00).setValue((C2GP) view, C2F6.A09(obj, false));
                    return;
                }
                break;
            case 270940796:
                if (str.equals("disabled")) {
                    ((ReactSwitchManager) this.A00).setDisabled((C2GP) view, C2F6.A09(obj, false));
                    return;
                }
                break;
            case 1084662482:
                if (str.equals("trackColorForFalse")) {
                    ((ReactSwitchManager) this.A00).setTrackColorForFalse((C2GP) view, AbstractC39571ts.A04(view, obj));
                    return;
                }
                break;
            case 1912319986:
                if (str.equals("thumbTintColor")) {
                    ((ReactSwitchManager) this.A00).setThumbTintColor((C2GP) view, AbstractC39571ts.A04(view, obj));
                    return;
                }
                break;
            case 2113632767:
                if (str.equals("trackColorForTrue")) {
                    ((ReactSwitchManager) this.A00).setTrackColorForTrue((C2GP) view, AbstractC39571ts.A04(view, obj));
                    return;
                }
                break;
        }
        super.AMK(view, obj, str);
    }
}
