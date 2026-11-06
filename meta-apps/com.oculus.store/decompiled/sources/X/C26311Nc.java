package X;

/* renamed from: X.1Nc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26311Nc {
    public final C1K2 A00;
    public final C1MK A01;

    public C26311Nc(C1K2 c1k2, C1MK c1mk) {
        this.A00 = c1k2;
        this.A01 = c1mk;
    }

    /*  JADX ERROR: JadxRuntimeException in pass: RegionMakerVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Failed to find switch 'out' block (already processed)
        	at jadx.core.dex.visitors.regions.maker.SwitchRegionMaker.calcSwitchOut(SwitchRegionMaker.java:200)
        	at jadx.core.dex.visitors.regions.maker.SwitchRegionMaker.process(SwitchRegionMaker.java:61)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.traverse(RegionMaker.java:112)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.makeRegion(RegionMaker.java:66)
        	at jadx.core.dex.visitors.regions.maker.IfRegionMaker.process(IfRegionMaker.java:101)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.traverse(RegionMaker.java:106)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.makeRegion(RegionMaker.java:66)
        	at jadx.core.dex.visitors.regions.maker.IfRegionMaker.process(IfRegionMaker.java:101)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.traverse(RegionMaker.java:106)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.makeRegion(RegionMaker.java:66)
        	at jadx.core.dex.visitors.regions.maker.IfRegionMaker.process(IfRegionMaker.java:101)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.traverse(RegionMaker.java:106)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.makeRegion(RegionMaker.java:66)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.makeMthRegion(RegionMaker.java:48)
        	at jadx.core.dex.visitors.regions.RegionMakerVisitor.visit(RegionMakerVisitor.java:25)
        */
    /* JADX WARN: Removed duplicated region for block: B:32:0x0051  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A00(X.C1K2 r3, X.C1MK r4) {
        /*
            int r1 = r4.A00
            r0 = 200(0xc8, float:2.8E-43)
            r2 = 0
            if (r1 == r0) goto L51
            r0 = 410(0x19a, float:5.75E-43)
            if (r1 == r0) goto L51
            r0 = 414(0x19e, float:5.8E-43)
            if (r1 == r0) goto L51
            r0 = 501(0x1f5, float:7.02E-43)
            if (r1 == r0) goto L51
            r0 = 203(0xcb, float:2.84E-43)
            if (r1 == r0) goto L51
            r0 = 204(0xcc, float:2.86E-43)
            if (r1 == r0) goto L51
            r0 = 307(0x133, float:4.3E-43)
            if (r1 == r0) goto L2f
            r0 = 308(0x134, float:4.32E-43)
            if (r1 == r0) goto L51
            r0 = 404(0x194, float:5.66E-43)
            if (r1 == r0) goto L51
            r0 = 405(0x195, float:5.68E-43)
            if (r1 == r0) goto L51
            switch(r1) {
                case 300: goto L51;
                case 301: goto L51;
                case 302: goto L2f;
                default: goto L2e;
            }
        L2e:
            return r2
        L2f:
            java.lang.String r1 = "Expires"
            r0 = 0
            java.lang.String r0 = r4.A00(r1, r0)
            if (r0 != 0) goto L51
            X.1Mn r0 = r4.A01()
            int r1 = r0.A01
            r0 = -1
            if (r1 != r0) goto L51
            X.1Mn r0 = r4.A01()
            boolean r0 = r0.A07
            if (r0 != 0) goto L51
            X.1Mn r0 = r4.A01()
            boolean r0 = r0.A06
            if (r0 == 0) goto L2e
        L51:
            X.1Mn r0 = r4.A01()
            boolean r0 = r0.A0A
            if (r0 != 0) goto L2e
            X.1Mn r0 = r3.A05
            if (r0 != 0) goto L65
            X.1K1 r0 = r3.A02
            X.1Mn r0 = X.C26161Mn.A00(r0)
            r3.A05 = r0
        L65:
            boolean r0 = r0.A0A
            if (r0 != 0) goto L2e
            r2 = 1
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C26311Nc.A00(X.1K2, X.1MK):boolean");
    }
}
