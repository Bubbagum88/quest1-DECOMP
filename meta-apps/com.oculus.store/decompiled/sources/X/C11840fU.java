package X;

import android.view.View;
import com.facebook.react.panelapp.ocherovideoplayer.controls.OCHeroMediaControlsContainerView;
import com.facebook.react.panelapp.ocherovideoplayer.controls.OCHeroMediaControlsViewManager;

/* renamed from: X.0fU, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C11840fU extends C2F6 {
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
            case -591795513:
                if (str.equals("volumeEnabled")) {
                    ((OCHeroMediaControlsViewManager) this.A00).setVolumeEnabled((OCHeroMediaControlsContainerView) view, obj != null ? ((Boolean) obj).booleanValue() : true);
                    return;
                }
                break;
            case 721073460:
                if (str.equals("controlTooltipsEnabled")) {
                    ((OCHeroMediaControlsViewManager) this.A00).setControlTooltipsEnabled((OCHeroMediaControlsContainerView) view, obj != null ? ((Boolean) obj).booleanValue() : true);
                    return;
                }
                break;
            case 1879273404:
                if (str.equals("playerID")) {
                    ((OCHeroMediaControlsViewManager) this.A00).setPlayerID((OCHeroMediaControlsContainerView) view, obj != null ? ((Number) obj).intValue() : 0);
                    return;
                }
                break;
        }
        super.AMK(view, obj, str);
    }
}
