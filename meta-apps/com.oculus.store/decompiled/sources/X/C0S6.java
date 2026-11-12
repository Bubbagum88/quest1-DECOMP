package X;

/* renamed from: X.0S6, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0S6 {
    public static final C0S6 A00 = new C0S6() { // from class: X.0S5
        /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
        java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
        	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
        	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
         */
        @Override // X.C0S6
        public final C0SB A3I(C0SU c0su) {
            String str = c0su.A0b;
            if (str != null) {
                switch (str.hashCode()) {
                    case -1354451219:
                        if (str.equals("application/vnd.dvb.ait")) {
                            return new C0YD();
                        }
                        break;
                    case -1348231605:
                        if (str.equals("application/x-icy")) {
                            return new C07250Ty();
                        }
                        break;
                    case -1248341703:
                        if (str.equals("application/id3")) {
                            return new C0XQ();
                        }
                        break;
                    case 1154383568:
                        if (str.equals("application/x-emsg")) {
                            return new C0RD();
                        }
                        break;
                    case 1652648887:
                        if (str.equals("application/x-scte35")) {
                            return new C0Y4();
                        }
                        break;
                }
            }
            throw AbstractC10410d4.A01("Attempted to create decoder for unsupported MIME type: ", str);
        }

        @Override // X.C0S6
        public final boolean ANG(C0SU c0su) {
            String str = c0su.A0b;
            return "application/id3".equals(str) || "application/x-emsg".equals(str) || "application/x-scte35".equals(str) || "application/x-icy".equals(str) || "application/vnd.dvb.ait".equals(str);
        }
    };

    C0SB A3I(C0SU c0su);

    boolean ANG(C0SU c0su);
}
