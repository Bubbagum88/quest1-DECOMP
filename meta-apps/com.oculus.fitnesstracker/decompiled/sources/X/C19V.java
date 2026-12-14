package X;

import com.facebook.react.uimanager.BaseViewManager;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;

/* renamed from: X.19V, reason: invalid class name */
/* loaded from: classes2.dex */
public class C19V {
    public float A01;
    public float A02;
    public float A06;
    public int A07;
    public int A08;
    public int A09;
    public int A0A;
    public int A0C;
    public int A0M;
    public int A0N;
    public int A0P;
    public int A0R;
    public int A0S;
    public int A0V;
    public int A0W;
    public int A0X;
    public C150519g A0Z;
    public C150519g A0a;
    public C150519g A0b;
    public C150519g A0c;
    public C150519g A0d;
    public C150519g A0e;
    public C150519g A0f;
    public C150519g A0g;
    public C19V A0h;
    public C149919a A0i;
    public C149919a A0j;
    public Object A0m;
    public String A0n;
    public String A0o;
    public ArrayList A0p;
    public boolean A0s;
    public float[] A0y;
    public C150519g[] A11;
    public C19J[] A12;
    public C19V[] A13;
    public C19V[] A14;
    public boolean[] A16;
    public boolean A0v = false;
    public C19Y A0k = null;
    public C19Z A0l = null;
    public boolean[] A15 = {true, true};
    public boolean A0u = true;
    public int A0T = -1;
    public int A0B = -1;
    public C1A1 A0Y = new C1A1(this);
    public boolean A17 = false;
    public boolean A0w = false;
    public boolean A0r = false;
    public boolean A0x = false;
    public int A0D = -1;
    public int A0Q = -1;
    public int A0U = 0;
    public int A0H = 0;
    public int A0G = 0;
    public int[] A10 = new int[2];
    public int A0L = 0;
    public int A0J = 0;
    public float A04 = 1.0f;
    public int A0K = 0;
    public int A0I = 0;
    public float A03 = 1.0f;
    public int A0O = -1;
    public float A05 = 1.0f;
    public int[] A0z = {Integer.MAX_VALUE, Integer.MAX_VALUE};
    public float A00 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
    public boolean A0q = false;
    public boolean A0t = false;
    public int A0E = 0;
    public int A0F = 0;

    public final void A0G() {
        this.A17 = false;
        this.A0w = false;
        this.A0r = false;
        this.A0x = false;
        ArrayList arrayList = this.A0p;
        int size = arrayList.size();
        for (int i = 0; i < size; i++) {
            C150519g c150519g = (C150519g) arrayList.get(i);
            c150519g.A06 = false;
            c150519g.A00 = 0;
        }
    }

    public final void A0N(C151119m c151119m, C19U c19u, HashSet hashSet, int i, boolean z) {
        if (z) {
            if (!hashSet.contains(this)) {
                return;
            }
            C150919k.A00(c151119m, this, c19u);
            hashSet.remove(this);
            A0O(c151119m, AnonymousClass000.A1S(c19u.A01 & 64, 64));
        }
        if (i == 0) {
            HashSet hashSet2 = this.A0e.A05;
            if (hashSet2 != null) {
                Iterator it = hashSet2.iterator();
                while (it.hasNext()) {
                    ((C150519g) it.next()).A08.A0N(c151119m, c19u, hashSet, 0, true);
                }
            }
            HashSet hashSet3 = this.A0f.A05;
            if (hashSet3 != null) {
                Iterator it2 = hashSet3.iterator();
                while (it2.hasNext()) {
                    ((C150519g) it2.next()).A08.A0N(c151119m, c19u, hashSet, 0, true);
                }
                return;
            }
            return;
        }
        HashSet hashSet4 = this.A0g.A05;
        if (hashSet4 != null) {
            Iterator it3 = hashSet4.iterator();
            while (it3.hasNext()) {
                ((C150519g) it3.next()).A08.A0N(c151119m, c19u, hashSet, i, true);
            }
        }
        HashSet hashSet5 = this.A0a.A05;
        if (hashSet5 != null) {
            Iterator it4 = hashSet5.iterator();
            while (it4.hasNext()) {
                ((C150519g) it4.next()).A08.A0N(c151119m, c19u, hashSet, i, true);
            }
        }
        HashSet hashSet6 = this.A0Z.A05;
        if (hashSet6 != null) {
            Iterator it5 = hashSet6.iterator();
            while (it5.hasNext()) {
                ((C150519g) it5.next()).A08.A0N(c151119m, c19u, hashSet, i, true);
            }
        }
    }

    public final void A0Q(StringBuilder sb) {
        String str;
        if (this instanceof C19U) {
            AbstractC152019v abstractC152019v = (AbstractC152019v) this;
            sb.append(C000200j.A0E(abstractC152019v.A0o, ":{\n"));
            sb.append(C000200j.A0C("  actualWidth:", abstractC152019v.A0S));
            sb.append("\n");
            sb.append(C000200j.A0C("  actualHeight:", abstractC152019v.A0A));
            sb.append("\n");
            Iterator it = abstractC152019v.A00.iterator();
            while (it.hasNext()) {
                ((C19V) it.next()).A0Q(sb);
                sb.append(",\n");
            }
            str = "}";
        } else {
            sb.append(C000200j.A0H("  ", this.A0o, ":{\n"));
            sb.append(C000200j.A0C("    actualWidth:", this.A0S));
            sb.append("\n");
            sb.append(C000200j.A0C("    actualHeight:", this.A0A));
            sb.append("\n");
            sb.append(C000200j.A0C("    actualLeft:", this.A0V));
            sb.append("\n");
            sb.append(C000200j.A0C("    actualTop:", this.A0W));
            sb.append("\n");
            A05(this.A0e, "left", sb);
            A05(this.A0g, "top", sb);
            A05(this.A0f, "right", sb);
            A05(this.A0a, "bottom", sb);
            A05(this.A0Z, "baseline", sb);
            A05(this.A0c, "centerX", sb);
            A05(this.A0d, "centerY", sb);
            int i = this.A0S;
            int i2 = this.A0N;
            int[] iArr = this.A0z;
            A07("    width", sb, this.A04, i, i2, iArr[0], this.A0L, this.A0H);
            A07("    height", sb, this.A03, this.A0A, this.A0M, iArr[1], this.A0K, this.A0G);
            float f = this.A01;
            int i3 = this.A09;
            if (f != BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                sb.append("    dimensionRatio");
                sb.append(" :  [");
                sb.append(f);
                sb.append(",");
                sb.append(i3);
                sb.append("],\n");
            }
            float f2 = this.A02;
            A06("    horizontalBias", sb, f2, (f2 > 0.5f ? 1 : (f2 == 0.5f ? 0 : -1)));
            float f3 = this.A06;
            A06("    verticalBias", sb, f3, (f3 > 0.5f ? 1 : (f3 == 0.5f ? 0 : -1)));
            A08("    horizontalChainStyle", sb, this.A0C, 0);
            A08("    verticalChainStyle", sb, this.A0P, 0);
            str = "  }";
        }
        sb.append(str);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final boolean A0Z(int i) {
        C150519g c150519g;
        int i2;
        if (i == 0) {
            boolean A1T = AnonymousClass000.A1T(this.A0e.A04);
            c150519g = this.A0f;
            i2 = A1T;
        } else {
            int i3 = (AnonymousClass000.A1T(this.A0g.A04) ? 1 : 0) + (AnonymousClass000.A1T(this.A0a.A04) ? 1 : 0);
            c150519g = this.A0Z;
            i2 = i3;
        }
        return i2 + (AnonymousClass000.A1T(c150519g.A04) ? 1 : 0) < 2;
    }

    public static void A05(C150519g c150519g, String str, StringBuilder sb) {
        C150519g c150519g2 = c150519g.A04;
        if (c150519g2 != null) {
            sb.append("    ");
            sb.append(str);
            sb.append(" : [ '");
            sb.append(c150519g2);
            sb.append("'");
            int i = c150519g.A01;
            if (i != Integer.MIN_VALUE || c150519g.A02 != 0) {
                sb.append(",");
                sb.append(c150519g.A02);
                if (i != Integer.MIN_VALUE) {
                    sb.append(",");
                    sb.append(i);
                    sb.append(",");
                }
            }
            sb.append(" ] ,\n");
        }
    }

    public static void A06(String str, StringBuilder sb, float f, int i) {
        if (i != 0) {
            sb.append(str);
            sb.append(" :   ");
            sb.append(f);
            sb.append(",\n");
        }
    }

    public static void A08(String str, StringBuilder sb, int i, int i2) {
        if (i != i2) {
            sb.append(str);
            sb.append(" :   ");
            sb.append(i);
            sb.append(",\n");
        }
    }

    public final int A09() {
        if (this.A0R == 8) {
            return 0;
        }
        return this.A0A;
    }

    public final int A0A() {
        if (this.A0R == 8) {
            return 0;
        }
        return this.A0S;
    }

    public final int A0B() {
        C19V c19v = this.A0h;
        return (c19v == null || !(c19v instanceof C19U)) ? this.A0V : ((C19U) c19v).A02 + this.A0V;
    }

    public final int A0C() {
        C19V c19v = this.A0h;
        return (c19v == null || !(c19v instanceof C19U)) ? this.A0W : ((C19U) c19v).A03 + this.A0W;
    }

    public final C150519g A0D(C19G c19g) {
        if (this instanceof C150319e) {
            C150319e c150319e = (C150319e) this;
            switch (c19g.ordinal()) {
                case 1:
                case 3:
                    if (c150319e.A01 != 1) {
                        return null;
                    }
                    break;
                case 2:
                case 4:
                    if (c150319e.A01 != 0) {
                        return null;
                    }
                    break;
                default:
                    return null;
            }
            return c150319e.A04;
        }
        switch (c19g.ordinal()) {
            case 0:
                return null;
            case 1:
                return this.A0e;
            case 2:
                return this.A0g;
            case 3:
                return this.A0f;
            case 4:
                return this.A0a;
            case 5:
                return this.A0Z;
            case 6:
                return this.A0b;
            case 7:
                return this.A0c;
            case 8:
                return this.A0d;
            default:
                throw new AssertionError(c19g.name());
        }
    }

    public void A0E() {
        this.A0e.A03();
        this.A0g.A03();
        this.A0f.A03();
        this.A0a.A03();
        this.A0Z.A03();
        this.A0c.A03();
        this.A0d.A03();
        this.A0b.A03();
        this.A0h = null;
        this.A00 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A0S = 0;
        this.A0A = 0;
        this.A01 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A09 = -1;
        this.A0V = 0;
        this.A0W = 0;
        this.A08 = 0;
        this.A0N = 0;
        this.A0M = 0;
        this.A02 = 0.5f;
        this.A06 = 0.5f;
        C19J[] c19jArr = this.A12;
        C19J c19j = C19J.FIXED;
        c19jArr[0] = c19j;
        c19jArr[1] = c19j;
        this.A0m = null;
        this.A0R = 0;
        this.A0C = 0;
        this.A0P = 0;
        float[] fArr = this.A0y;
        fArr[0] = -1.0f;
        fArr[1] = -1.0f;
        this.A0D = -1;
        this.A0Q = -1;
        int[] iArr = this.A0z;
        iArr[0] = Integer.MAX_VALUE;
        iArr[1] = Integer.MAX_VALUE;
        this.A0H = 0;
        this.A0G = 0;
        this.A04 = 1.0f;
        this.A03 = 1.0f;
        this.A0J = Integer.MAX_VALUE;
        this.A0I = Integer.MAX_VALUE;
        this.A0L = 0;
        this.A0K = 0;
        this.A0O = -1;
        this.A05 = 1.0f;
        boolean[] zArr = this.A15;
        zArr[0] = true;
        zArr[1] = true;
        this.A0t = false;
        boolean[] zArr2 = this.A16;
        zArr2[0] = false;
        zArr2[1] = false;
        this.A0u = true;
        int[] iArr2 = this.A10;
        iArr2[0] = 0;
        iArr2[1] = 0;
        this.A0T = -1;
        this.A0B = -1;
    }

    public final void A0F() {
        if (this.A0k == null) {
            this.A0k = new C19Y(this);
        }
        if (this.A0l == null) {
            this.A0l = new C19Z(this);
        }
    }

    public final void A0H(int i) {
        this.A0A = i;
        int i2 = this.A0M;
        if (i < i2) {
            this.A0A = i2;
        }
    }

    public final void A0I(int i) {
        this.A0S = i;
        int i2 = this.A0N;
        if (i < i2) {
            this.A0S = i2;
        }
    }

    public final void A0J(int i, int i2) {
        if (this.A17) {
            return;
        }
        C150519g c150519g = this.A0e;
        c150519g.A00 = i;
        c150519g.A06 = true;
        C150519g c150519g2 = this.A0f;
        c150519g2.A00 = i2;
        c150519g2.A06 = true;
        this.A0V = i;
        this.A0S = i2 - i;
        this.A17 = true;
    }

    public final void A0K(int i, int i2) {
        if (this.A0w) {
            return;
        }
        C150519g c150519g = this.A0g;
        c150519g.A00 = i;
        c150519g.A06 = true;
        C150519g c150519g2 = this.A0a;
        c150519g2.A00 = i2;
        c150519g2.A06 = true;
        this.A0W = i;
        this.A0A = i2 - i;
        if (this.A0q) {
            C150519g c150519g3 = this.A0Z;
            c150519g3.A00 = i + this.A08;
            c150519g3.A06 = true;
        }
        this.A0w = true;
    }

    public void A0L(C152419z c152419z) {
        this.A0e.A04();
        this.A0g.A04();
        this.A0f.A04();
        this.A0a.A04();
        this.A0Z.A04();
        this.A0b.A04();
        this.A0c.A04();
        this.A0d.A04();
    }

    public final void A0M(C151119m c151119m) {
        c151119m.A09(this.A0e);
        c151119m.A09(this.A0g);
        c151119m.A09(this.A0f);
        c151119m.A09(this.A0a);
        if (this.A08 > 0) {
            c151119m.A09(this.A0Z);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:168:0x02b1, code lost:
    
        if (r0.A04 != null) goto L159;
     */
    /* JADX WARN: Code restructure failed: missing block: B:177:0x02e8, code lost:
    
        if (r8 == (-1)) goto L181;
     */
    /* JADX WARN: Code restructure failed: missing block: B:178:0x02ea, code lost:
    
        r76 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:182:0x02f6, code lost:
    
        if ((r82 instanceof X.C19U) == false) goto L186;
     */
    /* JADX WARN: Code restructure failed: missing block: B:274:0x0592, code lost:
    
        if (r8 != 1) goto L180;
     */
    /* JADX WARN: Code restructure failed: missing block: B:287:0x02cf, code lost:
    
        if (r82.A0K == 0) goto L172;
     */
    /* JADX WARN: Code restructure failed: missing block: B:291:0x059e, code lost:
    
        if (r82.A0K > 0) goto L289;
     */
    /* JADX WARN: Code restructure failed: missing block: B:292:0x05ad, code lost:
    
        r82.A05 = 1.0f / r6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:293:0x05a1, code lost:
    
        if (r9 != null) goto L172;
     */
    /* JADX WARN: Code restructure failed: missing block: B:297:0x05ab, code lost:
    
        if (r13.A04 != null) goto L289;
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x006d, code lost:
    
        if (r82.A0w != false) goto L20;
     */
    /* JADX WARN: Code restructure failed: missing block: B:303:0x05c8, code lost:
    
        if (r13.A04 != null) goto L159;
     */
    /* JADX WARN: Code restructure failed: missing block: B:304:0x05b5, code lost:
    
        if (r11 == 0) goto L155;
     */
    /* JADX WARN: Code restructure failed: missing block: B:319:0x060a, code lost:
    
        if (r7 == r23) goto L173;
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x00ec, code lost:
    
        if (r82.A0w != false) goto L48;
     */
    /* JADX WARN: Code restructure failed: missing block: B:6:0x0046, code lost:
    
        if (r0 != 3) goto L8;
     */
    /* JADX WARN: Removed duplicated region for block: B:134:0x0244  */
    /* JADX WARN: Removed duplicated region for block: B:137:0x0250  */
    /* JADX WARN: Removed duplicated region for block: B:140:0x0260  */
    /* JADX WARN: Removed duplicated region for block: B:143:0x0266  */
    /* JADX WARN: Removed duplicated region for block: B:146:0x027c  */
    /* JADX WARN: Removed duplicated region for block: B:174:0x02e2 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:181:0x02f0  */
    /* JADX WARN: Removed duplicated region for block: B:185:0x0313  */
    /* JADX WARN: Removed duplicated region for block: B:204:0x053d  */
    /* JADX WARN: Removed duplicated region for block: B:207:0x0547  */
    /* JADX WARN: Removed duplicated region for block: B:209:0x0588  */
    /* JADX WARN: Removed duplicated region for block: B:210:0x058b  */
    /* JADX WARN: Removed duplicated region for block: B:212:0x035c  */
    /* JADX WARN: Removed duplicated region for block: B:228:0x03a5 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:238:0x03bd  */
    /* JADX WARN: Removed duplicated region for block: B:241:0x03c7  */
    /* JADX WARN: Removed duplicated region for block: B:249:0x03db  */
    /* JADX WARN: Removed duplicated region for block: B:253:0x0517  */
    /* JADX WARN: Removed duplicated region for block: B:257:0x0528  */
    /* JADX WARN: Removed duplicated region for block: B:260:0x0448  */
    /* JADX WARN: Removed duplicated region for block: B:267:0x0472  */
    /* JADX WARN: Removed duplicated region for block: B:274:0x0592  */
    /* JADX WARN: Removed duplicated region for block: B:286:0x02cd  */
    /* JADX WARN: Removed duplicated region for block: B:289:0x059a  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x006b  */
    /* JADX WARN: Removed duplicated region for block: B:324:0x0620  */
    /* JADX WARN: Removed duplicated region for block: B:325:0x0626  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x0073  */
    /* JADX WARN: Removed duplicated region for block: B:56:0x00ea  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x00f5  */
    /* JADX WARN: Removed duplicated region for block: B:75:0x014a  */
    /* JADX WARN: Removed duplicated region for block: B:89:0x0182  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x004e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void A0O(X.C151119m r83, boolean r84) {
        /*
            Method dump skipped, instructions count: 1692
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C19V.A0O(X.19m, boolean):void");
    }

    public final void A0R(boolean z) {
        int i;
        int i2;
        if (this instanceof C150319e) {
            C150319e c150319e = (C150319e) this;
            C19V c19v = c150319e.A0h;
            if (c19v != null) {
                int A00 = C151119m.A00(c150319e.A04);
                if (c150319e.A01 == 1) {
                    c150319e.A0V = A00;
                    c150319e.A0W = 0;
                    c150319e.A0H(c19v.A09());
                    c150319e.A0I(0);
                    return;
                }
                c150319e.A0V = 0;
                c150319e.A0W = A00;
                c150319e.A0I(c19v.A0A());
                c150319e.A0H(0);
                return;
            }
            return;
        }
        int A002 = C151119m.A00(this.A0e);
        int A003 = C151119m.A00(this.A0g);
        int A004 = C151119m.A00(this.A0f);
        int A005 = C151119m.A00(this.A0a);
        if (z) {
            C19Y c19y = this.A0k;
            if (c19y != null) {
                C150419f c150419f = c19y.A05;
                if (c150419f.A0B) {
                    C150419f c150419f2 = c19y.A04;
                    if (c150419f2.A0B) {
                        A002 = c150419f.A04;
                        A004 = c150419f2.A04;
                    }
                }
            }
            C19Z c19z = this.A0l;
            if (c19z != null) {
                C150419f c150419f3 = c19z.A05;
                if (c150419f3.A0B) {
                    C150419f c150419f4 = c19z.A04;
                    if (c150419f4.A0B) {
                        A003 = c150419f3.A04;
                        A005 = c150419f4.A04;
                    }
                }
            }
        }
        int i3 = A005 - A003;
        if (A004 - A002 < 0 || i3 < 0 || A002 == Integer.MIN_VALUE || A002 == Integer.MAX_VALUE || A003 == Integer.MIN_VALUE || A003 == Integer.MAX_VALUE || A004 == Integer.MIN_VALUE || A004 == Integer.MAX_VALUE || A005 == Integer.MIN_VALUE || A005 == Integer.MAX_VALUE) {
            A005 = 0;
            A002 = 0;
            A003 = 0;
            A004 = 0;
        }
        int i4 = A004 - A002;
        int i5 = A005 - A003;
        this.A0V = A002;
        this.A0W = A003;
        if (this.A0R == 8) {
            this.A0S = 0;
            this.A0A = 0;
            return;
        }
        C19J[] c19jArr = this.A12;
        C19J c19j = c19jArr[0];
        C19J c19j2 = C19J.FIXED;
        if (c19j == c19j2 && i4 < (i2 = this.A0S)) {
            i4 = i2;
        }
        C19J c19j3 = c19jArr[1];
        if (c19j3 == c19j2 && i5 < (i = this.A0A)) {
            i5 = i;
        }
        this.A0S = i4;
        int i6 = i4;
        this.A0A = i5;
        int i7 = i5;
        int i8 = this.A0M;
        if (i5 < i8) {
            this.A0A = i8;
            i7 = i8;
        }
        int i9 = this.A0N;
        if (i4 < i9) {
            this.A0S = i9;
            i6 = i9;
        }
        int i10 = this.A0J;
        if (i10 > 0 && c19j == C19J.MATCH_CONSTRAINT) {
            i6 = Math.min(i6, i10);
            this.A0S = i6;
        }
        int i11 = this.A0I;
        if (i11 > 0 && c19j3 == C19J.MATCH_CONSTRAINT) {
            i7 = Math.min(i7, i11);
            this.A0A = i7;
        }
        if (i4 != i6) {
            this.A0T = i6;
        }
        if (i5 != i7) {
            this.A0B = i7;
        }
    }

    public void A0S(boolean z, boolean z2) {
        int i;
        int i2;
        C19Y c19y = this.A0k;
        boolean z3 = z & c19y.A09;
        C19Z c19z = this.A0l;
        boolean z4 = z2 & c19z.A09;
        int i3 = c19y.A05.A04;
        int i4 = c19z.A05.A04;
        int i5 = c19y.A04.A04;
        int i6 = c19z.A04.A04;
        int i7 = i6 - i4;
        if (i5 - i3 < 0 || i7 < 0 || i3 == Integer.MIN_VALUE || i3 == Integer.MAX_VALUE || i4 == Integer.MIN_VALUE || i4 == Integer.MAX_VALUE || i5 == Integer.MIN_VALUE || i5 == Integer.MAX_VALUE || i6 == Integer.MIN_VALUE || i6 == Integer.MAX_VALUE) {
            i3 = 0;
            i4 = 0;
            i5 = 0;
            i6 = 0;
        }
        int i8 = i5 - i3;
        int i9 = i6 - i4;
        if (z3) {
            this.A0V = i3;
        }
        if (z4) {
            this.A0W = i4;
        }
        if (this.A0R == 8) {
            this.A0S = 0;
            this.A0A = 0;
            return;
        }
        if (z3) {
            if (this.A12[0] == C19J.FIXED && i8 < (i2 = this.A0S)) {
                i8 = i2;
            }
            this.A0S = i8;
            int i10 = this.A0N;
            if (i8 < i10) {
                this.A0S = i10;
            }
        }
        if (z4) {
            if (this.A12[1] == C19J.FIXED && i9 < (i = this.A0A)) {
                i9 = i;
            }
            this.A0A = i9;
            int i11 = this.A0M;
            if (i9 < i11) {
                this.A0A = i11;
            }
        }
    }

    public final boolean A0T() {
        return (this instanceof C150319e) || (this instanceof C150219d) || this.A0R != 8;
    }

    public final boolean A0U() {
        if (this instanceof C150319e) {
            return ((C150319e) this).A05;
        }
        if (this instanceof C150219d) {
            return ((C150219d) this).A03;
        }
        if (this.A17) {
            return true;
        }
        return this.A0e.A06 && this.A0f.A06;
    }

    public final boolean A0V() {
        if (this instanceof C150319e) {
            return ((C150319e) this).A05;
        }
        if (this instanceof C150219d) {
            return ((C150219d) this).A03;
        }
        if (this.A0w) {
            return true;
        }
        return this.A0g.A06 && this.A0a.A06;
    }

    public final boolean A0W() {
        C150519g c150519g = this.A0e;
        C150519g c150519g2 = c150519g.A04;
        if (c150519g2 != null && c150519g2.A04 == c150519g) {
            return true;
        }
        C150519g c150519g3 = this.A0f;
        C150519g c150519g4 = c150519g3.A04;
        return c150519g4 != null && c150519g4.A04 == c150519g3;
    }

    public final boolean A0X() {
        C150519g c150519g = this.A0g;
        C150519g c150519g2 = c150519g.A04;
        if (c150519g2 != null && c150519g2.A04 == c150519g) {
            return true;
        }
        C150519g c150519g3 = this.A0a;
        C150519g c150519g4 = c150519g3.A04;
        return c150519g4 != null && c150519g4.A04 == c150519g3;
    }

    public final boolean A0Y() {
        return this.A0u && this.A0R != 8;
    }

    public C19V() {
        C150519g c150519g = new C150519g(C19G.LEFT, this);
        this.A0e = c150519g;
        C150519g c150519g2 = new C150519g(C19G.TOP, this);
        this.A0g = c150519g2;
        C150519g c150519g3 = new C150519g(C19G.RIGHT, this);
        this.A0f = c150519g3;
        C150519g c150519g4 = new C150519g(C19G.BOTTOM, this);
        this.A0a = c150519g4;
        C150519g c150519g5 = new C150519g(C19G.BASELINE, this);
        this.A0Z = c150519g5;
        this.A0c = new C150519g(C19G.CENTER_X, this);
        this.A0d = new C150519g(C19G.CENTER_Y, this);
        C150519g c150519g6 = new C150519g(C19G.CENTER, this);
        this.A0b = c150519g6;
        this.A11 = new C150519g[]{c150519g, c150519g3, c150519g2, c150519g4, c150519g5, c150519g6};
        this.A0p = AnonymousClass000.A0i();
        this.A16 = new boolean[2];
        C19J c19j = C19J.FIXED;
        this.A12 = new C19J[]{c19j, c19j};
        this.A0h = null;
        this.A0S = 0;
        this.A0A = 0;
        this.A01 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A09 = -1;
        this.A0V = 0;
        this.A0W = 0;
        this.A08 = 0;
        this.A02 = 0.5f;
        this.A06 = 0.5f;
        this.A0R = 0;
        this.A0n = null;
        this.A0C = 0;
        this.A0P = 0;
        this.A0y = new float[]{-1.0f, -1.0f};
        this.A13 = new C19V[]{null, null};
        this.A14 = new C19V[]{null, null};
        this.A07 = -1;
        this.A0X = -1;
        ArrayList arrayList = this.A0p;
        arrayList.add(this.A0e);
        arrayList.add(this.A0g);
        arrayList.add(this.A0f);
        arrayList.add(this.A0a);
        arrayList.add(this.A0c);
        arrayList.add(this.A0d);
        arrayList.add(this.A0b);
        arrayList.add(this.A0Z);
    }

    public static int A02(C19V c19v, int i, int i2, boolean z) {
        c19v.A0H(i);
        return (!z || c19v.A0C() + c19v.A0A <= i2) ? i2 : Math.max(i2, c19v.A0C() + c19v.A0A + c19v.A0D(C19G.BOTTOM).A02());
    }

    public static C151419p A03(C151119m c151119m, C19G c19g, C19V c19v) {
        return c151119m.A09(c19v.A0D(c19g));
    }

    private void A07(String str, StringBuilder sb, float f, int i, int i2, int i3, int i4, int i5) {
        sb.append(str);
        sb.append(" :  {\n");
        A08("      size", sb, i, 0);
        A08("      min", sb, i2, 0);
        A08("      max", sb, i3, Integer.MAX_VALUE);
        A08("      matchMin", sb, i4, 0);
        A08("      matchDef", sb, i5, 0);
        A06("      matchPercent", sb, f, (f > 1.0f ? 1 : (f == 1.0f ? 0 : -1)));
        sb.append("    },\n");
    }

    public final void A0P(C19G c19g, C19G c19g2, C19V c19v, int i, int i2) {
        C150519g A0D = A0D(c19g);
        C150519g A0D2 = c19v.A0D(c19g2);
        if (A0D2 == null) {
            A0D.A03();
            return;
        }
        A0D.A04 = A0D2;
        HashSet hashSet = A0D2.A05;
        if (hashSet == null) {
            hashSet = AnonymousClass001.A0R();
            A0D2.A05 = hashSet;
        }
        hashSet.add(A0D);
        A0D.A02 = i;
        A0D.A01 = i2;
    }

    public String toString() {
        StringBuilder A0e = AnonymousClass000.A0e();
        String str = this.A0n;
        A0e.append(str != null ? C000200j.A0H("id: ", str, " ") : "");
        A0e.append("(");
        A0e.append(this.A0V);
        A0e.append(", ");
        A0e.append(this.A0W);
        A0e.append(") - (");
        A0e.append(this.A0S);
        A0e.append(" x ");
        A0e.append(this.A0A);
        return AnonymousClass000.A0P(")", A0e);
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x005a, code lost:
    
        if (r10 == 4) goto L13;
     */
    /* JADX WARN: Code restructure failed: missing block: B:131:0x0217, code lost:
    
        if (r5 == r9) goto L154;
     */
    /* JADX WARN: Code restructure failed: missing block: B:168:0x0273, code lost:
    
        if (r17 == false) goto L176;
     */
    /* JADX WARN: Code restructure failed: missing block: B:197:0x0289, code lost:
    
        if (r51 == 1) goto L199;
     */
    /* JADX WARN: Code restructure failed: missing block: B:210:0x02ad, code lost:
    
        if (r5 == r9) goto L211;
     */
    /* JADX WARN: Code restructure failed: missing block: B:302:0x03a0, code lost:
    
        if (r55 != false) goto L39;
     */
    /* JADX WARN: Code restructure failed: missing block: B:87:0x018b, code lost:
    
        if ((r5 instanceof X.C150219d) != false) goto L111;
     */
    /* JADX WARN: Code restructure failed: missing block: B:89:0x0190, code lost:
    
        if (r19 == false) goto L191;
     */
    /* JADX WARN: Code restructure failed: missing block: B:98:0x01a9, code lost:
    
        if (r11 == r40) goto L123;
     */
    /* JADX WARN: Removed duplicated region for block: B:102:0x01d2  */
    /* JADX WARN: Removed duplicated region for block: B:109:0x01e0  */
    /* JADX WARN: Removed duplicated region for block: B:119:0x0200 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:172:0x027a  */
    /* JADX WARN: Removed duplicated region for block: B:54:0x00ca  */
    /* JADX WARN: Removed duplicated region for block: B:62:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:91:0x0194 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:94:0x019c A[ADDED_TO_REGION] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A04(X.C151119m r38, X.C151419p r39, X.C151419p r40, X.C150519g r41, X.C150519g r42, X.C19J r43, float r44, float r45, int r46, int r47, int r48, int r49, int r50, int r51, int r52, int r53, boolean r54, boolean r55, boolean r56, boolean r57, boolean r58, boolean r59, boolean r60, boolean r61, boolean r62, boolean r63, boolean r64) {
        /*
            Method dump skipped, instructions count: 964
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C19V.A04(X.19m, X.19p, X.19p, X.19g, X.19g, X.19J, float, float, int, int, int, int, int, int, int, int, boolean, boolean, boolean, boolean, boolean, boolean, boolean, boolean, boolean, boolean, boolean):void");
    }
}
