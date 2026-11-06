package X;

import android.view.View;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.panelapp.panelbuttoninput.PanelButtonInputViewManager;

/* renamed from: X.27Q, reason: invalid class name */
/* loaded from: classes.dex */
public final class C27Q extends C2F6 {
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
            case -688484382:
                if (str.equals("inputFilter")) {
                    ((PanelButtonInputViewManager) this.A00).setInputFilter((C27O) view, (ReadableMap) obj);
                    return;
                }
                break;
            case 394270095:
                if (str.equals("propagationMode")) {
                    ((PanelButtonInputViewManager) this.A00).setPropagationMode((C27O) view, (String) obj);
                    return;
                }
                break;
            case 1584645710:
                if (str.equals("preventCapture")) {
                    ((PanelButtonInputViewManager) this.A00).setPreventCapture((C27O) view, C2F6.A09(obj, false));
                    return;
                }
                break;
        }
        super.AMK(view, obj, str);
    }
}
