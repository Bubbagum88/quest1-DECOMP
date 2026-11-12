package X;

/* renamed from: X.2Ae, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC44332Ae {
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    public static final C2A3 A00(String str) {
        if (str != null) {
            switch (str.hashCode()) {
                case -1564134880:
                    if (str.equals("force-cache")) {
                        return C2A3.A03;
                    }
                    break;
                case -934641255:
                    if (str.equals("reload")) {
                        return C2A3.A05;
                    }
                    break;
                case 706834161:
                    if (str.equals("only-if-cached")) {
                        return C2A3.A04;
                    }
                    break;
            }
        }
        return C2A3.A02;
    }
}
