package kotlin;

import com.oculus.content.AdbContentProvider;
import java.io.IOException;
import java.io.Reader;
import java.io.Writer;

/* renamed from: X.05s, reason: invalid class name */
/* loaded from: classes.dex */
public final class C05s extends C09E {
    public Reader A00;
    public boolean A01;
    public char[] A02;
    public AbstractC04610kX A03;
    public final int A04;
    public final C0OW A05;

    /*  JADX ERROR: JadxRuntimeException in pass: RegionMakerVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Not found exit edge by exit block: B:204:0x0333
        	at jadx.core.dex.visitors.regions.maker.LoopRegionMaker.checkLoopExits(LoopRegionMaker.java:225)
        	at jadx.core.dex.visitors.regions.maker.LoopRegionMaker.makeLoopRegion(LoopRegionMaker.java:195)
        	at jadx.core.dex.visitors.regions.maker.LoopRegionMaker.process(LoopRegionMaker.java:62)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.traverse(RegionMaker.java:89)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.makeRegion(RegionMaker.java:66)
        	at jadx.core.dex.visitors.regions.maker.IfRegionMaker.process(IfRegionMaker.java:95)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.traverse(RegionMaker.java:106)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.makeRegion(RegionMaker.java:66)
        	at jadx.core.dex.visitors.regions.maker.IfRegionMaker.process(IfRegionMaker.java:95)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.traverse(RegionMaker.java:106)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.makeRegion(RegionMaker.java:66)
        	at jadx.core.dex.visitors.regions.maker.IfRegionMaker.process(IfRegionMaker.java:101)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.traverse(RegionMaker.java:106)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.makeRegion(RegionMaker.java:66)
        	at jadx.core.dex.visitors.regions.maker.IfRegionMaker.process(IfRegionMaker.java:95)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.traverse(RegionMaker.java:106)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.makeRegion(RegionMaker.java:66)
        	at jadx.core.dex.visitors.regions.maker.IfRegionMaker.process(IfRegionMaker.java:95)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.traverse(RegionMaker.java:106)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.makeRegion(RegionMaker.java:66)
        	at jadx.core.dex.visitors.regions.maker.IfRegionMaker.process(IfRegionMaker.java:95)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.traverse(RegionMaker.java:106)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.makeRegion(RegionMaker.java:66)
        	at jadx.core.dex.visitors.regions.maker.IfRegionMaker.process(IfRegionMaker.java:101)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.traverse(RegionMaker.java:106)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.makeRegion(RegionMaker.java:66)
        	at jadx.core.dex.visitors.regions.maker.IfRegionMaker.process(IfRegionMaker.java:95)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.traverse(RegionMaker.java:106)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.makeRegion(RegionMaker.java:66)
        	at jadx.core.dex.visitors.regions.maker.IfRegionMaker.process(IfRegionMaker.java:95)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.traverse(RegionMaker.java:106)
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
        	at jadx.core.dex.visitors.regions.maker.IfRegionMaker.process(IfRegionMaker.java:95)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.traverse(RegionMaker.java:106)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.makeRegion(RegionMaker.java:66)
        	at jadx.core.dex.visitors.regions.maker.IfRegionMaker.process(IfRegionMaker.java:101)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.traverse(RegionMaker.java:106)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.makeRegion(RegionMaker.java:66)
        	at jadx.core.dex.visitors.regions.maker.RegionMaker.makeMthRegion(RegionMaker.java:48)
        	at jadx.core.dex.visitors.regions.RegionMakerVisitor.visit(RegionMakerVisitor.java:25)
        */
    /* JADX WARN: Removed duplicated region for block: B:106:0x01ba  */
    /* JADX WARN: Removed duplicated region for block: B:108:0x01c7  */
    /* JADX WARN: Removed duplicated region for block: B:110:0x01cf  */
    /* JADX WARN: Removed duplicated region for block: B:113:0x01d4  */
    /* JADX WARN: Removed duplicated region for block: B:118:0x01eb A[LOOP:5: B:100:0x01a4->B:118:0x01eb, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:215:0x0356  */
    /* JADX WARN: Removed duplicated region for block: B:283:0x0428  */
    @Override // kotlin.C0Ev, kotlin.C0Tv
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.EnumC04600kS A0V() throws java.io.IOException, kotlin.C0Tw {
        /*
            Method dump skipped, instructions count: 1560
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C05s.A0V():X.0kS");
    }

    public static char A00(C05s c05s) {
        char[] cArr = c05s.A02;
        int i = ((C09E) c05s).A04;
        ((C09E) c05s).A04 = i + 1;
        return cArr[i];
    }

    private int A01() throws IOException {
        while (true) {
            if (super.A04 >= super.A03 && !A14()) {
                throw new C0Tw(A0R(), AnonymousClass008.A0C("Unexpected end-of-input within/between ", this.A0D.A00(), " entries"));
            }
            char[] cArr = this.A02;
            int i = super.A04;
            int i2 = i + 1;
            super.A04 = i2;
            char c = cArr[i];
            if (c > ' ') {
                if (c != '/') {
                    return c;
                }
                A04();
            } else if (c == ' ') {
                continue;
            } else if (c == '\n') {
                super.A01++;
                super.A02 = i2;
            } else if (c == '\r') {
                A06();
            } else if (c != '\t') {
                A0r(c);
                throw null;
            }
        }
    }

    private final EnumC04600kS A02(int i, boolean z) throws IOException {
        String str;
        if (i != 73) {
            A13(i, "expected digit (0-9) to follow minus sign, for valid numeric value");
        } else if (super.A04 < super.A03 || A14()) {
            i = A00(this);
            if (i == 78) {
                str = z ? "-INF" : "+INF";
            } else {
                if (i == 110) {
                    str = z ? "-Infinity" : "+Infinity";
                }
                A13(i, "expected digit (0-9) to follow minus sign, for valid numeric value");
            }
            A07(str, 3);
            if (A0m(C0kI.ALLOW_NON_NUMERIC_NUMBERS)) {
                return A0z(str, z ? Double.NEGATIVE_INFINITY : Double.POSITIVE_INFINITY);
            }
            A0v(AnonymousClass008.A0C("Non-standard token '", str, "': enable JsonParser.Feature.ALLOW_NON_NUMERIC_NUMBERS to allow"));
        } else {
            A0w(" in a value");
        }
        throw null;
    }

    private String A03(int i, int i2, int i3) throws IOException {
        char cA0x;
        C00Z c00z = this.A0N;
        c00z.A07(this.A02, i, super.A04 - i);
        char[] cArrA0A = c00z.A0A();
        int i4 = c00z.A00;
        while (true) {
            int i5 = i4;
            while (true) {
                if (super.A04 >= super.A03 && !A14()) {
                    A0w(AnonymousClass008.A08(": was expecting closing '", "' for name", (char) i3));
                    throw null;
                }
                char cA00 = A00(this);
                if (cA00 > '\\') {
                    cA0x = cA00;
                } else if (cA00 == '\\') {
                    cA0x = A0x();
                } else {
                    if (cA00 <= i3) {
                        if (cA00 == i3) {
                            c00z.A00 = i5;
                            char[] cArrA0B = c00z.A0B();
                            int i6 = c00z.A02;
                            if (i6 < 0) {
                                i6 = 0;
                            }
                            return this.A05.A03(cArrA0B, i6, c00z.A05(), i2);
                        }
                        if (cA00 < ' ') {
                            A0t(cA00, "name");
                        }
                    }
                    cA0x = cA00;
                }
                i2 = (i2 * 33) + cA00;
                i4 = i5 + 1;
                cArrA0A[i5] = cA0x;
                if (i4 >= cArrA0A.length) {
                    cArrA0A = c00z.A09();
                    i5 = 0;
                }
            }
        }
    }

    private void A04() throws IOException {
        char c;
        if (!A0m(C0kI.ALLOW_COMMENTS)) {
            A0s(47, "maybe a (non-standard) comment? (not recognized as one since Feature 'ALLOW_COMMENTS' not enabled for parser)");
        } else if (super.A04 < super.A03 || A14()) {
            char[] cArr = this.A02;
            int i = super.A04;
            int i2 = i + 1;
            super.A04 = i2;
            char c2 = cArr[i];
            if (c2 == '/') {
                while (true) {
                    if (i2 >= super.A03 && !A14()) {
                        return;
                    }
                    char[] cArr2 = this.A02;
                    int i3 = super.A04;
                    i2 = i3 + 1;
                    super.A04 = i2;
                    c = cArr2[i3];
                    if (c < ' ') {
                        if (c == '\n') {
                            super.A01++;
                            super.A02 = i2;
                            return;
                        } else if (c == '\r') {
                            A06();
                            return;
                        } else if (c != '\t') {
                            break;
                        }
                    }
                }
            } else if (c2 == '*') {
                while (true) {
                    if (super.A04 >= super.A03 && !A14()) {
                        break;
                    }
                    char[] cArr3 = this.A02;
                    int i4 = super.A04;
                    int i5 = i4 + 1;
                    super.A04 = i5;
                    c = cArr3[i4];
                    if (c <= '*') {
                        if (c == '*') {
                            if (i5 >= super.A03 && !A14()) {
                                break;
                            }
                            char[] cArr4 = this.A02;
                            int i6 = super.A04;
                            if (cArr4[i6] == '/') {
                                super.A04 = i6 + 1;
                                return;
                            }
                        } else if (c >= ' ') {
                            continue;
                        } else if (c == '\n') {
                            super.A01++;
                            super.A02 = i5;
                        } else if (c == '\r') {
                            A06();
                        } else if (c != '\t') {
                            break;
                        }
                    }
                }
            } else {
                A0s(c2, "was expecting either '*' or '/' for a comment");
            }
            A0r(c);
        } else {
            A0w(" in a comment");
        }
        throw null;
    }

    private final void A05() throws IOException {
        int i = super.A04;
        int i2 = i;
        int i3 = super.A03;
        if (i < i3) {
            int[] iArr = C001800p.A05;
            int length = iArr.length;
            while (true) {
                char[] cArr = this.A02;
                char c = cArr[i];
                if (c >= length || iArr[c] == 0) {
                    i++;
                    if (i >= i3) {
                        break;
                    }
                } else if (c == '\"') {
                    this.A0N.A07(cArr, i2, i - i2);
                    super.A04 = i + 1;
                    return;
                }
            }
        }
        C00Z c00z = this.A0N;
        char[] cArr2 = this.A02;
        int i4 = i - i2;
        c00z.A08 = null;
        c00z.A02 = -1;
        c00z.A01 = 0;
        c00z.A04 = null;
        c00z.A09 = null;
        if (c00z.A06) {
            C00Z.A00(c00z);
        } else if (c00z.A07 == null) {
            c00z.A07 = C00Z.A04(c00z, i4);
        }
        c00z.A03 = 0;
        c00z.A00 = 0;
        c00z.A04 = null;
        c00z.A09 = null;
        char[] cArr3 = c00z.A07;
        int length2 = cArr3.length;
        if (length2 >= i4) {
            System.arraycopy(cArr2, i2, cArr3, 0, i4);
            c00z.A00 += i4;
        } else {
            if (length2 > 0) {
                System.arraycopy(cArr2, i2, cArr3, 0, length2);
                i2 += length2;
                i4 -= length2;
            }
            do {
                C00Z.A02(c00z, i4);
                char[] cArr4 = c00z.A07;
                int iMin = Math.min(cArr4.length, i4);
                System.arraycopy(cArr2, i2, cArr4, 0, iMin);
                c00z.A00 += iMin;
                i2 += iMin;
                i4 -= iMin;
            } while (i4 > 0);
        }
        super.A04 = i;
        char[] cArrA0A = c00z.A0A();
        int i5 = c00z.A00;
        while (true) {
            int i6 = i5;
            if (super.A04 >= super.A03 && !A14()) {
                A0w(": was expecting closing quote for a string value");
                throw null;
            }
            char cA00 = A00(this);
            if (cA00 <= '\\') {
                if (cA00 == '\\') {
                    cA00 = A0x();
                } else if (cA00 <= '\"') {
                    if (cA00 == '\"') {
                        c00z.A00 = i5;
                        return;
                    } else if (cA00 < ' ') {
                        A0t(cA00, "string value");
                    }
                }
            }
            if (i5 >= cArrA0A.length) {
                cArrA0A = c00z.A09();
                i6 = 0;
            }
            i5 = i6 + 1;
            cArrA0A[i6] = cA00;
        }
    }

    private final void A06() throws IOException {
        if (super.A04 < super.A03 || A14()) {
            char[] cArr = this.A02;
            int i = super.A04;
            if (cArr[i] == '\n') {
                super.A04 = i + 1;
            }
        }
        super.A01++;
        super.A02 = super.A04;
    }

    @Override // kotlin.C0Ev, kotlin.C0Tv
    public final int A0K() throws IOException {
        EnumC04600kS enumC04600kS = ((C0Ev) this).A00;
        if (enumC04600kS == null) {
            return 0;
        }
        switch (enumC04600kS.ordinal()) {
            case 5:
                return this.A0D.A02.length();
            case 6:
            default:
                return enumC04600kS.asCharArray().length;
            case 7:
                if (this.A01) {
                    this.A01 = false;
                    A05();
                    break;
                }
                break;
            case 8:
            case 9:
                break;
        }
        return this.A0N.A05();
    }

    @Override // kotlin.C0Ev, kotlin.C0Tv
    public final int A0L() throws IOException {
        EnumC04600kS enumC04600kS = ((C0Ev) this).A00;
        if (enumC04600kS != null) {
            switch (enumC04600kS.ordinal()) {
                case 7:
                    if (this.A01) {
                        this.A01 = false;
                        A05();
                        break;
                    }
                    break;
            }
            int i = this.A0N.A02;
            if (i < 0) {
                return 0;
            }
            return i;
        }
        return 0;
    }

    @Override // kotlin.C0Tv
    public final int A0N(Writer writer) throws IOException {
        int i = super.A03;
        int i2 = super.A04;
        int i3 = i - i2;
        if (i3 < 1) {
            return 0;
        }
        writer.write(this.A02, i2, i3);
        return i3;
    }

    @Override // kotlin.C0Tv
    public final String A0c() throws IOException {
        if (((C0Ev) this).A00 != EnumC04600kS.VALUE_STRING) {
            return super.A0f(null);
        }
        if (this.A01) {
            this.A01 = false;
            A05();
        }
        return this.A0N.A06();
    }

    @Override // kotlin.C0Ev, kotlin.C0Tv
    public final String A0e() throws IOException {
        EnumC04600kS enumC04600kS = ((C0Ev) this).A00;
        if (enumC04600kS != EnumC04600kS.VALUE_STRING) {
            if (enumC04600kS != null) {
                switch (enumC04600kS.ordinal()) {
                    case 5:
                        return this.A0D.A02;
                    case 6:
                    default:
                        return enumC04600kS.asString();
                    case 7:
                    case 8:
                    case 9:
                        break;
                }
            } else {
                return null;
            }
        } else if (this.A01) {
            this.A01 = false;
            A05();
        }
        return this.A0N.A06();
    }

    @Override // kotlin.C0Ev, kotlin.C0Tv
    public final String A0f(String str) throws IOException {
        if (((C0Ev) this).A00 != EnumC04600kS.VALUE_STRING) {
            return super.A0f(str);
        }
        if (this.A01) {
            this.A01 = false;
            A05();
        }
        return this.A0N.A06();
    }

    @Override // kotlin.C0Ev, kotlin.C0Tv
    public final byte[] A0o(C04340jD c04340jD) throws IOException {
        byte[] bArrA05;
        int iA0y;
        int iA0y2;
        EnumC04600kS enumC04600kS = ((C0Ev) this).A00;
        if (enumC04600kS != EnumC04600kS.VALUE_STRING && (enumC04600kS != EnumC04600kS.VALUE_EMBEDDED_OBJECT || this.A0L == null)) {
            A0v(AnonymousClass000.A0Q(") not VALUE_STRING or VALUE_EMBEDDED_OBJECT, can not access as binary", AnonymousClass000.A0W(enumC04600kS, "Current token (")));
            throw null;
        }
        if (this.A01) {
            try {
                C02960Ya c02960Ya = this.A0E;
                if (c02960Ya == null) {
                    this.A0E = new C02960Ya();
                } else {
                    c02960Ya.A01();
                }
                C02960Ya c02960Ya2 = this.A0E;
                while (true) {
                    if (super.A04 >= super.A03) {
                        A11();
                    }
                    char cA00 = A00(this);
                    if (cA00 > ' ') {
                        int iA0y3 = cA00 <= 127 ? c04340jD.A03[cA00] : -1;
                        if (iA0y3 < 0) {
                            if (cA00 == '\"') {
                                break;
                            }
                            iA0y3 = A0y(c04340jD, cA00, 0);
                            if (iA0y3 < 0) {
                            }
                        }
                        if (super.A04 >= super.A03) {
                            A11();
                        }
                        char cA002 = A00(this);
                        if (cA002 > 127 || (iA0y = c04340jD.A03[cA002]) < 0) {
                            iA0y = A0y(c04340jD, cA002, 1);
                        }
                        int i = (iA0y3 << 6) | iA0y;
                        if (super.A04 >= super.A03) {
                            A11();
                        }
                        char[] cArr = this.A02;
                        int i2 = super.A04;
                        int i3 = i2 + 1;
                        super.A04 = i3;
                        char c = cArr[i2];
                        int iA0y4 = c <= 127 ? c04340jD.A03[c] : -1;
                        if (iA0y4 < 0) {
                            if (iA0y4 == -2) {
                                if (i3 >= super.A03) {
                                    A11();
                                }
                                char cA003 = A00(this);
                                char c2 = c04340jD.A00;
                                if (cA003 != c2) {
                                    throw C09E.A08(c04340jD, AnonymousClass008.A08("expected padding character '", "'", c2), cA003, 3);
                                }
                                c02960Ya2.A02(i >> 4);
                            } else {
                                if (c == '\"' && !c04340jD.A01) {
                                    c02960Ya2.A02(i >> 4);
                                    break;
                                }
                                iA0y4 = A0y(c04340jD, c, 2);
                            }
                        }
                        int i4 = (i << 6) | iA0y4;
                        if (super.A04 >= super.A03) {
                            A11();
                        }
                        char cA004 = A00(this);
                        if (cA004 <= 127) {
                            iA0y2 = c04340jD.A03[cA004];
                            if (iA0y2 >= 0) {
                                c02960Ya2.A03((i4 << 6) | iA0y2);
                            } else if (iA0y2 == -2) {
                                c02960Ya2.A04(i4 >> 2);
                            }
                        }
                        if (cA004 == '\"' && !c04340jD.A01) {
                            c02960Ya2.A04(i4 >> 2);
                            break;
                        }
                        iA0y2 = A0y(c04340jD, cA004, 3);
                        c02960Ya2.A03((i4 << 6) | iA0y2);
                    }
                }
                bArrA05 = c02960Ya2.A05();
                this.A0L = bArrA05;
                this.A01 = false;
            } catch (IllegalArgumentException e) {
                StringBuilder sbA0W = AnonymousClass000.A0W(c04340jD, "Failed to decode VALUE_STRING as base64 (");
                sbA0W.append("): ");
                throw new C0Tw(A0R(), AnonymousClass000.A0Q(e.getMessage(), sbA0W));
            }
        } else {
            bArrA05 = this.A0L;
            if (bArrA05 == null) {
                C02960Ya c02960Ya3 = this.A0E;
                if (c02960Ya3 == null) {
                    this.A0E = new C02960Ya();
                } else {
                    c02960Ya3.A01();
                }
                C02960Ya c02960Ya4 = this.A0E;
                A0u(c04340jD, c02960Ya4, A0e());
                byte[] bArrA052 = c02960Ya4.A05();
                this.A0L = bArrA052;
                return bArrA052;
            }
        }
        return bArrA05;
    }

    @Override // kotlin.C0Ev, kotlin.C0Tv
    public final char[] A0p() throws IOException {
        EnumC04600kS enumC04600kS = ((C0Ev) this).A00;
        if (enumC04600kS == null) {
            return null;
        }
        switch (enumC04600kS.ordinal()) {
            case 5:
                if (!this.A0H) {
                    String str = this.A0D.A02;
                    int length = str.length();
                    char[] cArr = this.A0M;
                    if (cArr == null) {
                        C0YX c0yx = this.A0O;
                        if (c0yx.A00 != null) {
                            throw AnonymousClass000.A0H("Trying to call same allocXxx() method second time");
                        }
                        C0YZ c0yz = c0yx.A02;
                        int i = length;
                        if (200 > length) {
                            i = 200;
                        }
                        char[][] cArr2 = c0yz.A00;
                        cArr = cArr2[3];
                        if (cArr == null || cArr.length < i) {
                            cArr = new char[i];
                        } else {
                            cArr2[3] = null;
                        }
                        c0yx.A00 = cArr;
                    } else {
                        if (cArr.length < length) {
                            cArr = new char[length];
                        }
                        str.getChars(0, length, cArr, 0);
                        this.A0H = true;
                    }
                    this.A0M = cArr;
                    str.getChars(0, length, cArr, 0);
                    this.A0H = true;
                }
                return this.A0M;
            case 6:
            default:
                return enumC04600kS.asCharArray();
            case 7:
                if (this.A01) {
                    this.A01 = false;
                    A05();
                    break;
                }
                break;
            case 8:
            case 9:
                break;
        }
        return this.A0N.A0B();
    }

    @Override // kotlin.C09E
    public final char A0x() throws IOException {
        int i;
        if (super.A04 < super.A03 || A14()) {
            char[] cArr = this.A02;
            int i2 = super.A04;
            int i3 = i2 + 1;
            super.A04 = i3;
            char c = cArr[i2];
            if (c != '\"' && c != '/' && c != '\\') {
                if (c == 'b') {
                    return '\b';
                }
                if (c == 'f') {
                    return '\f';
                }
                if (c == 'n') {
                    return '\n';
                }
                if (c == 'r') {
                    return '\r';
                }
                if (c == 't') {
                    return '\t';
                }
                if (c == 'u') {
                    int i4 = 0;
                    int i5 = 0;
                    do {
                        if (i3 < super.A03 || A14()) {
                            char[] cArr2 = this.A02;
                            int i6 = super.A04;
                            i3 = i6 + 1;
                            super.A04 = i3;
                            char c2 = cArr2[i6];
                            if (c2 > 127 || (i = C001800p.A04[c2]) < 0) {
                                A0s(c2, "expected a hex-digit for character escape sequence");
                            } else {
                                i5 = (i5 << 4) | i;
                                i4++;
                            }
                        } else {
                            A0w(" in character escape sequence");
                        }
                    } while (i4 < 4);
                    return (char) i5;
                }
                if (!A0m(C0kI.ALLOW_BACKSLASH_ESCAPING_ANY_CHARACTER) && (c != '\'' || !A0m(C0kI.ALLOW_SINGLE_QUOTES))) {
                    A0v(AnonymousClass000.A0Q(C0Ev.A0A(c), AnonymousClass000.A0X("Unrecognized character escape ")));
                }
            }
            return c;
        }
        A0w(" in character escape sequence");
        throw null;
    }

    @Override // kotlin.C09E
    public final boolean A14() throws IOException {
        long j = this.A0J;
        int i = super.A03;
        this.A0J = j + i;
        super.A02 -= i;
        Reader reader = this.A00;
        if (reader != null) {
            char[] cArr = this.A02;
            int i2 = reader.read(cArr, 0, cArr.length);
            if (i2 > 0) {
                super.A04 = 0;
                super.A03 = i2;
                return true;
            }
            Reader reader2 = this.A00;
            if (reader2 != null) {
                reader2.close();
                this.A00 = null;
            }
            if (i2 == 0) {
                throw AnonymousClass000.A0D(AnonymousClass008.A05("Reader returned 0 characters when trying to read ", super.A03));
            }
        }
        return false;
    }

    public C05s(AbstractC04610kX abstractC04610kX, C0YX c0yx, C0OW c0ow, Reader reader, int i) {
        super(c0yx, i);
        this.A01 = false;
        this.A00 = reader;
        if (c0yx.A01 != null) {
            throw AnonymousClass000.A0H("Trying to call same allocXxx() method second time");
        }
        char[][] cArr = c0yx.A02.A00;
        char[] cArr2 = cArr[0];
        if (cArr2 == null || cArr2.length < 2000) {
            cArr2 = new char[AdbContentProvider.SHELL_UID];
        } else {
            cArr[0] = null;
        }
        c0yx.A01 = cArr2;
        this.A02 = cArr2;
        this.A03 = abstractC04610kX;
        this.A05 = c0ow;
        this.A04 = c0ow.A08;
    }

    private final void A07(String str, int i) throws IOException {
        char c;
        int length = str.length();
        while (true) {
            if ((super.A04 >= super.A03 && !A14()) || this.A02[super.A04] != str.charAt(i)) {
                break;
            }
            int i2 = super.A04 + 1;
            super.A04 = i2;
            i++;
            if (i >= length) {
                if ((i2 >= super.A03 && !A14()) || (c = this.A02[super.A04]) < '0' || c == ']' || c == '}' || !Character.isJavaIdentifierPart(c)) {
                    return;
                }
            }
        }
        StringBuilder sbA0Y = AnonymousClass000.A0Y(str.substring(0, i));
        while (true) {
            if (super.A04 >= super.A03 && !A14()) {
                break;
            }
            char c2 = this.A02[super.A04];
            if (!Character.isJavaIdentifierPart(c2)) {
                break;
            }
            super.A04++;
            sbA0Y.append(c2);
        }
        A0v(AnonymousClass008.A0C("Unrecognized token '", sbA0Y.toString(), "': was expecting "));
        throw null;
    }

    @Override // kotlin.C0Tv
    public final AbstractC04610kX A0X() {
        return this.A03;
    }

    @Override // kotlin.C0Tv
    public final Object A0a() {
        return this.A00;
    }

    @Override // kotlin.C09E
    public final void A10() throws IOException {
        super.A10();
        char[] cArr = this.A02;
        if (cArr != null) {
            this.A02 = null;
            C0YX c0yx = this.A0O;
            if (cArr != c0yx.A01) {
                throw AnonymousClass000.A0G("Trying to release buffer not owned by the context");
            }
            c0yx.A01 = null;
            c0yx.A02.A00[0] = cArr;
        }
    }

    @Override // kotlin.C09E, kotlin.C0Ev, kotlin.C0Tv, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        C0OW c0ow;
        super.close();
        C0OW c0ow2 = this.A05;
        if (!c0ow2.A05 || (c0ow = c0ow2.A04) == null) {
            return;
        }
        int i = c0ow2.A02;
        if (i > 12000 || c0ow2.A01 > 63) {
            synchronized (c0ow) {
                C0OW.A02(c0ow);
                c0ow.A05 = false;
            }
        } else if (i > c0ow.A02) {
            synchronized (c0ow) {
                c0ow.A07 = c0ow2.A07;
                c0ow.A06 = c0ow2.A06;
                c0ow.A02 = c0ow2.A02;
                c0ow.A03 = c0ow2.A03;
                c0ow.A00 = c0ow2.A00;
                c0ow.A01 = c0ow2.A01;
                c0ow.A05 = false;
            }
        }
        c0ow2.A05 = false;
    }
}
