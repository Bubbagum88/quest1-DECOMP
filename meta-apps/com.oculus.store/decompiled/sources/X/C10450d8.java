package X;

/* renamed from: X.0d8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C10450d8 implements InterfaceC10020cI {
    public final C08430Yp A00 = AnonymousClass000.A0O();
    public final C10420d5 A01 = new C10420d5();

    /* JADX WARN: Code restructure failed: missing block: B:101:0x01e8, code lost:
    
        if ("underline".equals(r12) == false) goto L313;
     */
    /* JADX WARN: Code restructure failed: missing block: B:102:0x01ea, code lost:
    
        r10.A07 = 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:104:0x01f4, code lost:
    
        if ("font-family".equals(r13) == false) goto L286;
     */
    /* JADX WARN: Code restructure failed: missing block: B:105:0x01f6, code lost:
    
        r10.A08 = com.google.common.base.Ascii.toLowerCase(r12);
     */
    /* JADX WARN: Code restructure failed: missing block: B:107:0x0204, code lost:
    
        if ("font-weight".equals(r13) == false) goto L288;
     */
    /* JADX WARN: Code restructure failed: missing block: B:109:0x020c, code lost:
    
        if ("bold".equals(r12) == false) goto L310;
     */
    /* JADX WARN: Code restructure failed: missing block: B:110:0x020e, code lost:
    
        r10.A02 = 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:112:0x0218, code lost:
    
        if ("font-style".equals(r13) == false) goto L291;
     */
    /* JADX WARN: Code restructure failed: missing block: B:114:0x0220, code lost:
    
        if ("italic".equals(r12) == false) goto L308;
     */
    /* JADX WARN: Code restructure failed: missing block: B:115:0x0222, code lost:
    
        r10.A05 = 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:117:0x022c, code lost:
    
        if ("font-size".equals(r13) == false) goto L305;
     */
    /* JADX WARN: Code restructure failed: missing block: B:118:0x022e, code lost:
    
        r1 = X.C10420d5.A02.matcher(com.google.common.base.Ascii.toLowerCase(r12));
     */
    /* JADX WARN: Code restructure failed: missing block: B:119:0x023c, code lost:
    
        if (r1.matches() != false) goto L295;
     */
    /* JADX WARN: Code restructure failed: missing block: B:120:0x023e, code lost:
    
        X.AbstractC06100Pi.A04("WebvttCssParser", X.AbstractC10410d4.A0O("Invalid font-size: '", r12, "'."));
     */
    /* JADX WARN: Code restructure failed: missing block: B:121:0x024d, code lost:
    
        r12 = 2;
        r11 = X.AnonymousClass001.A0n(r1, 2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:122:0x0256, code lost:
    
        switch(r11.hashCode()) {
            case 37: goto L131;
            case 3240: goto L128;
            case 3592: goto L125;
            default: goto L230;
        };
     */
    /* JADX WARN: Code restructure failed: missing block: B:126:0x0264, code lost:
    
        if (r11.equals("px") == false) goto L231;
     */
    /* JADX WARN: Code restructure failed: missing block: B:127:0x0266, code lost:
    
        r10.A04 = 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:129:0x026f, code lost:
    
        if (r11.equals("em") != false) goto L134;
     */
    /* JADX WARN: Code restructure failed: missing block: B:132:0x0278, code lost:
    
        if (r11.equals("%") == false) goto L233;
     */
    /* JADX WARN: Code restructure failed: missing block: B:133:0x027a, code lost:
    
        r12 = 3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:134:0x027b, code lost:
    
        r10.A04 = r12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:135:0x027d, code lost:
    
        r10.A00 = java.lang.Float.parseFloat(X.AnonymousClass001.A0n(r1, 1));
     */
    /* JADX WARN: Code restructure failed: missing block: B:302:0x0103, code lost:
    
        continue;
     */
    /* JADX WARN: Code restructure failed: missing block: B:303:0x0103, code lost:
    
        continue;
     */
    /* JADX WARN: Code restructure failed: missing block: B:304:0x0103, code lost:
    
        continue;
     */
    /* JADX WARN: Code restructure failed: missing block: B:305:0x0103, code lost:
    
        continue;
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:0x0154, code lost:
    
        r5.A0Q(r11);
        r12 = r12.toString();
     */
    /* JADX WARN: Code restructure failed: missing block: B:70:0x015f, code lost:
    
        if (r12.isEmpty() != false) goto L303;
     */
    /* JADX WARN: Code restructure failed: missing block: B:71:0x0161, code lost:
    
        r11 = r5.A01;
        r1 = X.C10420d5.A01(r5, r7);
     */
    /* JADX WARN: Code restructure failed: missing block: B:72:0x016d, code lost:
    
        if (";".equals(r1) != false) goto L270;
     */
    /* JADX WARN: Code restructure failed: missing block: B:74:0x0173, code lost:
    
        if ("}".equals(r1) == false) goto L304;
     */
    /* JADX WARN: Code restructure failed: missing block: B:75:0x0175, code lost:
    
        r5.A0Q(r11);
     */
    /* JADX WARN: Code restructure failed: missing block: B:77:0x017e, code lost:
    
        if ("color".equals(r13) == false) goto L272;
     */
    /* JADX WARN: Code restructure failed: missing block: B:78:0x0180, code lost:
    
        r10.A03 = X.AbstractC10490dC.A00(r12, true);
        r10.A0F = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:80:0x0190, code lost:
    
        if ("background-color".equals(r13) == false) goto L274;
     */
    /* JADX WARN: Code restructure failed: missing block: B:81:0x0192, code lost:
    
        r10.A01 = X.AbstractC10490dC.A00(r12, true);
        r10.A0E = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:82:0x019c, code lost:
    
        r1 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:83:0x01a3, code lost:
    
        if ("ruby-position".equals(r13) == false) goto L276;
     */
    /* JADX WARN: Code restructure failed: missing block: B:85:0x01ab, code lost:
    
        if ("over".equals(r12) == false) goto L277;
     */
    /* JADX WARN: Code restructure failed: missing block: B:86:0x01ad, code lost:
    
        r10.A06 = 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:88:0x01b7, code lost:
    
        if ("under".equals(r12) == false) goto L316;
     */
    /* JADX WARN: Code restructure failed: missing block: B:89:0x01b9, code lost:
    
        r10.A06 = 2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:91:0x01c3, code lost:
    
        if ("text-combine-upright".equals(r13) == false) goto L281;
     */
    /* JADX WARN: Code restructure failed: missing block: B:93:0x01cb, code lost:
    
        if ("all".equals(r12) != false) goto L97;
     */
    /* JADX WARN: Code restructure failed: missing block: B:95:0x01d3, code lost:
    
        if (r12.startsWith("digits") != false) goto L97;
     */
    /* JADX WARN: Code restructure failed: missing block: B:96:0x01d5, code lost:
    
        r1 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:97:0x01d6, code lost:
    
        r10.A0D = r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:99:0x01e0, code lost:
    
        if ("text-decoration".equals(r13) == false) goto L283;
     */
    @Override // X.InterfaceC10020cI
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AIW(X.C0KZ r39, byte[] r40, int r41, int r42) {
        /*
            Method dump skipped, instructions count: 1188
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C10450d8.AIW(X.0KZ, byte[], int, int):void");
    }

    @Override // X.InterfaceC10020cI
    public final /* synthetic */ InterfaceC10880dp AIX(byte[] bArr, int i, int i2) {
        return AbstractC10000cG.A00(this, bArr, i, i2);
    }

    @Override // X.InterfaceC10020cI
    public final /* synthetic */ void reset() {
    }
}
