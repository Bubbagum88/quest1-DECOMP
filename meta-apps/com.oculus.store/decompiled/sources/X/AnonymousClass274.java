package X;

import android.view.View;
import com.facebook.react.bridge.ReadableMap;

/* renamed from: X.274, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass274 extends C2F6 {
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
            case -1140076541:
                if (str.equals("tooltip")) {
                    AnonymousClass271 anonymousClass271 = (AnonymousClass271) view;
                    C12060fs.A0P(anonymousClass271, 0);
                    anonymousClass271.setChildrenTooltip((ReadableMap) obj);
                    return;
                }
                break;
            case -969633299:
                if (str.equals("hoverEffect")) {
                    AnonymousClass271 anonymousClass2712 = (AnonymousClass271) view;
                    C12060fs.A0P(anonymousClass2712, 0);
                    anonymousClass2712.setChildrenHoverEffect((ReadableMap) obj);
                    return;
                }
                break;
            case -273329589:
                if (str.equals("importantForInteraction")) {
                    AnonymousClass271 anonymousClass2713 = (AnonymousClass271) view;
                    C12060fs.A0P(anonymousClass2713, 0);
                    anonymousClass2713.setChildrenImportantForInteraction((String) obj);
                    return;
                }
                break;
            case 3506294:
                if (str.equals("role")) {
                    this.A00.setRole(view, (String) obj);
                    return;
                }
                break;
            case 258800581:
                if (str.equals("hoverShape")) {
                    AnonymousClass271 anonymousClass2714 = (AnonymousClass271) view;
                    C12060fs.A0P(anonymousClass2714, 0);
                    anonymousClass2714.setChildrenHoverShape((ReadableMap) obj);
                    return;
                }
                break;
            case 1150193884:
                if (str.equals("excludeDescendants")) {
                    boolean zBooleanValue = obj != null ? ((Boolean) obj).booleanValue() : false;
                    AnonymousClass271 anonymousClass2715 = (AnonymousClass271) view;
                    C12060fs.A0P(anonymousClass2715, 0);
                    anonymousClass2715.setChildrenExcludeDescendants(zBooleanValue);
                    return;
                }
                break;
        }
        super.AMK(view, obj, str);
    }
}
