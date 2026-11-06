package X;

import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;

/* renamed from: X.0G8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0G8 implements C0GK {
    public String A00;
    public boolean A01 = false;
    public final C0CC A02;
    public final C0CC A03;
    public final AbrContextAwareConfiguration A04;
    public final C0G3 A05;

    public C0G8(C0CC c0cc, C0CC c0cc2, AbrContextAwareConfiguration abrContextAwareConfiguration, C0G3 c0g3, String str) {
        this.A05 = c0g3;
        this.A04 = abrContextAwareConfiguration;
        this.A02 = c0cc;
        this.A00 = str;
        this.A03 = c0cc2;
    }

    private double A00(C0GL c0gl, int i, boolean z) {
        int systemicRiskOtherBitrate;
        AbrContextAwareConfiguration abrContextAwareConfiguration = this.A04;
        double systemicRiskBitrateBoostFactor = abrContextAwareConfiguration.getSystemicRiskBitrateBoostFactor(z);
        if (!abrContextAwareConfiguration.getSystemicRiskEnableDynamicOtherBitrate(z) || (systemicRiskOtherBitrate = c0gl.A00) <= 0) {
            systemicRiskOtherBitrate = abrContextAwareConfiguration.getSystemicRiskOtherBitrate(z);
        }
        return (i * systemicRiskBitrateBoostFactor) + systemicRiskOtherBitrate;
    }

    private C03950Gu A01(C03950Gu c03950Gu) {
        AbrContextAwareConfiguration abrContextAwareConfiguration = this.A04;
        boolean z = abrContextAwareConfiguration.abrSetting.honorDefaultBandwidthSR;
        long maxInitialBitrate = abrContextAwareConfiguration.getMaxInitialBitrate();
        if (c03950Gu.A02 != -1 || !z) {
            return c03950Gu;
        }
        C03950Gu c03950Gu2 = new C03950Gu();
        c03950Gu2.A02 = maxInitialBitrate;
        c03950Gu2.A01 = maxInitialBitrate;
        c03950Gu2.A00 = -1;
        c03950Gu2.A03 = null;
        return c03950Gu2;
    }

    private void A02(C0SU c0su, double d, double d2) {
        if (this.A03 != null) {
            C0CC c0cc = this.A02;
            AbrContextAwareConfiguration abrContextAwareConfiguration = this.A04;
            long j = (long) d;
            int defaultBwRiskConfPct = abrContextAwareConfiguration.getDefaultBwRiskConfPct();
            String str = this.A00;
            InterfaceC02940Cr interfaceC02940CrA5k = c0cc.A5k();
            interfaceC02940CrA5k.getClass();
            if (defaultBwRiskConfPct != -1 && (defaultBwRiskConfPct <= 0 || defaultBwRiskConfPct >= 100)) {
                defaultBwRiskConfPct = 80;
            }
            C0GB.A00(c0cc, abrContextAwareConfiguration, interfaceC02940CrA5k, interfaceC02940CrA5k);
            long jA70 = interfaceC02940CrA5k.A70(str, -1, j);
            long jA702 = interfaceC02940CrA5k.A70(str, defaultBwRiskConfPct, j);
            C02680Bq c02680BqA67 = interfaceC02940CrA5k.A67();
            C03950Gu c03950Gu = new C03950Gu();
            c03950Gu.A02 = jA70;
            c03950Gu.A01 = jA702;
            c03950Gu.A00 = defaultBwRiskConfPct;
            c03950Gu.A03 = c02680BqA67;
            C03950Gu c03950GuA01 = A01(c03950Gu);
            this.A05.A1f(AnonymousClass001.A0e(c0su), c03950GuA01.A00, c03950GuA01.A02, c03950GuA01.A01, (long) d2, c0su.A05);
        }
    }

    @Override // X.C0GK
    public final /* synthetic */ void A2i(C0SU c0su) {
    }

    /* JADX WARN: Code restructure failed: missing block: B:114:0x0331, code lost:
    
        if (r0 > r11) goto L115;
     */
    /* JADX WARN: Incorrect types in method signature: (LX/0GL;[LX/0SU;Ljava/util/Map<Ljava/lang/String;LX/0GT;>;LX/0SU;IILX/0GP;)LX/0Gt; */
    /* JADX WARN: Removed duplicated region for block: B:118:0x0339  */
    /* JADX WARN: Removed duplicated region for block: B:123:0x0343  */
    /* JADX WARN: Removed duplicated region for block: B:125:0x0349  */
    /* JADX WARN: Removed duplicated region for block: B:131:0x0392  */
    /* JADX WARN: Removed duplicated region for block: B:133:0x0396  */
    /* JADX WARN: Removed duplicated region for block: B:140:0x03c6  */
    /* JADX WARN: Removed duplicated region for block: B:143:0x03de  */
    /* JADX WARN: Removed duplicated region for block: B:149:0x0403  */
    /* JADX WARN: Removed duplicated region for block: B:152:0x0452  */
    /* JADX WARN: Removed duplicated region for block: B:161:0x04b1  */
    /* JADX WARN: Removed duplicated region for block: B:184:0x0521  */
    /* JADX WARN: Removed duplicated region for block: B:185:0x0526  */
    /* JADX WARN: Removed duplicated region for block: B:189:0x0531  */
    /* JADX WARN: Removed duplicated region for block: B:190:0x053b  */
    /* JADX WARN: Removed duplicated region for block: B:191:0x053f  */
    /* JADX WARN: Removed duplicated region for block: B:212:0x01df A[EDGE_INSN: B:212:0x01df->B:66:0x01df BREAK  A[LOOP:1: B:41:0x012c->B:51:0x019b], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:97:0x02e5  */
    @Override // X.C0GK
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C03940Gt A4e(X.C0SU r87, X.C0GL r88, X.C0GP r89, java.util.Map r90, X.C0SU[] r91, int r92, int r93) {
        /*
            Method dump skipped, instructions count: 1426
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0G8.A4e(X.0SU, X.0GL, X.0GP, java.util.Map, X.0SU[], int, int):X.0Gt");
    }

    @Override // X.C0GK
    public final boolean ABb() {
        return this.A01;
    }

    @Override // X.C0GK
    public final boolean AMn() {
        return false;
    }
}
