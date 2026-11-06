package X;

import android.view.View;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.panelapp.video.ReactVideoPlayerViewManager;

/* renamed from: X.0fl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12000fl extends C2F6 {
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
            case -1659785801:
                if (str.equals("viewImplementation")) {
                    ((ReactVideoPlayerViewManager) this.A00).setViewImplementation((ChoreographerFrameCallbackC11990fj) view, (String) obj);
                    return;
                }
                break;
            case -896505829:
                if (str.equals("source")) {
                    ((ReactVideoPlayerViewManager) this.A00).setSource((ChoreographerFrameCallbackC11990fj) view, (ReadableMap) obj);
                    return;
                }
                break;
            case -810883302:
                if (str.equals("volume")) {
                    ((ReactVideoPlayerViewManager) this.A00).setVolume((ChoreographerFrameCallbackC11990fj) view, obj == null ? 1.0d : ((Number) obj).doubleValue());
                    return;
                }
                break;
            case 3327652:
                if (str.equals("loop")) {
                    ((ReactVideoPlayerViewManager) this.A00).setLoop((ChoreographerFrameCallbackC11990fj) view, obj != null ? ((Boolean) obj).booleanValue() : false);
                    return;
                }
                break;
            case 553101627:
                if (str.equals("positionEventThrottle")) {
                    ((ReactVideoPlayerViewManager) this.A00).setPositionEventThrottle((ChoreographerFrameCallbackC11990fj) view, obj == null ? 500.0d : ((Number) obj).doubleValue());
                    return;
                }
                break;
            case 1438608771:
                if (str.equals("autoPlay")) {
                    ((ReactVideoPlayerViewManager) this.A00).setAutoPlay((ChoreographerFrameCallbackC11990fj) view, obj != null ? ((Boolean) obj).booleanValue() : false);
                    return;
                }
                break;
            case 2049757303:
                if (str.equals("resizeMode")) {
                    ((ReactVideoPlayerViewManager) this.A00).setResizeMode((ChoreographerFrameCallbackC11990fj) view, (String) obj);
                    return;
                }
                break;
        }
        super.AMK(view, obj, str);
    }
}
