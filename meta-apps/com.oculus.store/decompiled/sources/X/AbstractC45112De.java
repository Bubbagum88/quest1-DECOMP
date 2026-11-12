package X;

import android.text.TextUtils;

/* renamed from: X.2De, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC45112De {
    public static final int A00(String str) {
        if (str == null) {
            return -1;
        }
        int iHashCode = str.hashCode();
        if (iHashCode != -1038130864) {
            if (iHashCode != 107498) {
                if (iHashCode == 113258 && str.equals("rtl")) {
                    return 1;
                }
            } else if (str.equals("ltr")) {
                return 0;
            }
        } else if (str.equals("undefined")) {
            return -1;
        }
        AbstractC25841Lg.A06("ReactNative", AbstractC10410d4.A0G("Invalid layoutDirection: ", str));
        return -1;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:6:0x000a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final int A01(java.lang.String r3) {
        /*
            r2 = 0
            if (r3 == 0) goto L15
            int r0 = r3.hashCode()
            switch(r0) {
                case -1039745817: goto L33;
                case -891986231: goto L29;
                case 3005871: goto L20;
                case 103157406: goto L16;
                default: goto La;
            }
        La:
            java.lang.String r0 = "Invalid lineBreak: "
            java.lang.String r1 = X.AbstractC10410d4.A0G(r0, r3)
            java.lang.String r0 = "ReactNative"
            X.AbstractC25841Lg.A06(r0, r1)
        L15:
            return r2
        L16:
            java.lang.String r0 = "loose"
            boolean r0 = r3.equals(r0)
            if (r0 == 0) goto La
            r2 = 1
            return r2
        L20:
            java.lang.String r0 = "auto"
            boolean r0 = r3.equals(r0)
            if (r0 != 0) goto L15
            goto La
        L29:
            java.lang.String r0 = "strict"
            boolean r0 = r3.equals(r0)
            if (r0 == 0) goto La
            r2 = 3
            return r2
        L33:
            java.lang.String r0 = "normal"
            boolean r0 = r3.equals(r0)
            if (r0 == 0) goto La
            r2 = 2
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC45112De.A01(java.lang.String):int");
    }

    public static final int A02(String str) {
        if (str == null) {
            return 1;
        }
        if (str.equals("simple")) {
            return 0;
        }
        return str.equals("balanced") ? 2 : 1;
    }

    public static final TextUtils.TruncateAt A03(String str) {
        if (str == null) {
            return null;
        }
        switch (str.hashCode()) {
            case -1074341483:
                if (str.equals("middle")) {
                    return TextUtils.TruncateAt.MIDDLE;
                }
                return null;
            case 3198432:
                if (str.equals("head")) {
                    return TextUtils.TruncateAt.START;
                }
                return null;
            case 3552336:
                if (str.equals("tail")) {
                    return TextUtils.TruncateAt.END;
                }
                return null;
            default:
                return null;
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0085  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x00c0  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x012e  */
    /* JADX WARN: Removed duplicated region for block: B:84:0x01ac  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final X.C45102Dd A04(X.InterfaceC441529l r11) {
        /*
            Method dump skipped, instructions count: 1164
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC45112De.A04(X.29l):X.2Dd");
    }
}
