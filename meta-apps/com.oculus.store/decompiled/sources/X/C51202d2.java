package X;

import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;

/* renamed from: X.2d2, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C51202d2 {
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
    public C51342dG A0Z;
    public C51342dG A0a;
    public C51342dG A0b;
    public C51342dG A0c;
    public C51342dG A0d;
    public C51342dG A0e;
    public C51342dG A0f;
    public C51342dG A0g;
    public C51202d2 A0h;
    public C51222d4 A0i;
    public C51222d4 A0j;
    public Object A0m;
    public String A0n;
    public String A0o;
    public ArrayList<C51342dG> A0p;
    public float[] A0w;
    public C51342dG[] A0z;
    public C51202d2[] A10;
    public C51202d2[] A11;
    public Integer[] A12;
    public boolean[] A14;
    public boolean A0v = false;
    public C51242d6 A0k = null;
    public C51252d7 A0l = null;
    public boolean[] A13 = {true, true};
    public boolean A0s = true;
    public int A0T = -1;
    public int A0B = -1;
    public C51552db A0Y = new C51552db(this);
    public boolean A15 = false;
    public boolean A0t = false;
    public boolean A0r = false;
    public boolean A0u = false;
    public int A0D = -1;
    public int A0Q = -1;
    public int A0U = 0;
    public int A0H = 0;
    public int A0G = 0;
    public int[] A0y = new int[2];
    public int A0L = 0;
    public int A0J = 0;
    public float A04 = 1.0f;
    public int A0K = 0;
    public int A0I = 0;
    public float A03 = 1.0f;
    public int A0O = -1;
    public float A05 = 1.0f;
    public int[] A0x = {Integer.MAX_VALUE, Integer.MAX_VALUE};
    public float A00 = Float.NaN;
    public boolean A0q = false;
    public int A0E = 0;
    public int A0F = 0;

    public C51202d2() {
        C51342dG c51342dG = new C51342dG(EnumC51042cl.LEFT, this);
        this.A0e = c51342dG;
        C51342dG c51342dG2 = new C51342dG(EnumC51042cl.TOP, this);
        this.A0g = c51342dG2;
        C51342dG c51342dG3 = new C51342dG(EnumC51042cl.RIGHT, this);
        this.A0f = c51342dG3;
        C51342dG c51342dG4 = new C51342dG(EnumC51042cl.BOTTOM, this);
        this.A0a = c51342dG4;
        C51342dG c51342dG5 = new C51342dG(EnumC51042cl.BASELINE, this);
        this.A0Z = c51342dG5;
        this.A0c = new C51342dG(EnumC51042cl.CENTER_X, this);
        this.A0d = new C51342dG(EnumC51042cl.CENTER_Y, this);
        C51342dG c51342dG6 = new C51342dG(EnumC51042cl.CENTER, this);
        this.A0b = c51342dG6;
        this.A0z = new C51342dG[]{c51342dG, c51342dG3, c51342dG2, c51342dG4, c51342dG5, c51342dG6};
        this.A0p = new ArrayList<>();
        this.A14 = new boolean[2];
        Integer num = C1VU.A00;
        this.A12 = new Integer[]{num, num};
        this.A0h = null;
        this.A0S = 0;
        this.A0A = 0;
        this.A01 = 0.0f;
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
        this.A0w = new float[]{-1.0f, -1.0f};
        this.A10 = new C51202d2[]{null, null};
        this.A11 = new C51202d2[]{null, null};
        this.A07 = -1;
        this.A0X = -1;
        ArrayList<C51342dG> arrayList = this.A0p;
        arrayList.add(this.A0e);
        arrayList.add(this.A0g);
        arrayList.add(this.A0f);
        arrayList.add(this.A0a);
        arrayList.add(this.A0c);
        arrayList.add(this.A0d);
        arrayList.add(this.A0b);
        arrayList.add(this.A0Z);
    }

    /* JADX WARN: Removed duplicated region for block: B:120:0x017e  */
    /* JADX WARN: Removed duplicated region for block: B:133:0x01a1  */
    /* JADX WARN: Removed duplicated region for block: B:177:0x0248  */
    /* JADX WARN: Removed duplicated region for block: B:194:0x0276  */
    /* JADX WARN: Removed duplicated region for block: B:196:0x027b A[PHI: r3 r8
  0x027b: PHI (r3v17 int) = (r3v12 int), (r3v25 int) binds: [B:195:0x0279, B:193:0x0274] A[DONT_GENERATE, DONT_INLINE]
  0x027b: PHI (r8v5 int) = (r8v4 int), (r8v6 int) binds: [B:195:0x0279, B:193:0x0274] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:224:0x02bf  */
    /* JADX WARN: Removed duplicated region for block: B:236:0x02df A[PHI: r4 r16 r17 r18 r31
  0x02df: PHI (r4v38 int) = (r4v57 int), (r4v57 int), (r4v79 int) binds: [B:159:0x0205, B:160:0x0207, B:158:0x0203] A[DONT_GENERATE, DONT_INLINE]
  0x02df: PHI (r16v3 int) = (r16v6 int), (r16v6 int), (r16v24 int) binds: [B:159:0x0205, B:160:0x0207, B:158:0x0203] A[DONT_GENERATE, DONT_INLINE]
  0x02df: PHI (r17v4 boolean) = (r17v7 boolean), (r17v7 boolean), (r17v13 boolean) binds: [B:159:0x0205, B:160:0x0207, B:158:0x0203] A[DONT_GENERATE, DONT_INLINE]
  0x02df: PHI (r18v2 boolean) = (r18v5 boolean), (r18v5 boolean), (r18v8 boolean) binds: [B:159:0x0205, B:160:0x0207, B:158:0x0203] A[DONT_GENERATE, DONT_INLINE]
  0x02df: PHI (r31v1 int) = (r31v5 int), (r31v5 int), (r31v24 int) binds: [B:159:0x0205, B:160:0x0207, B:158:0x0203] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0064  */
    /* JADX WARN: Removed duplicated region for block: B:302:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:310:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:64:0x00d2  */
    /* JADX WARN: Removed duplicated region for block: B:97:0x013f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A03(X.C51312dD r36, X.C51382dK r37, X.C51382dK r38, X.C51342dG r39, X.C51342dG r40, java.lang.Integer r41, float r42, float r43, int r44, int r45, int r46, int r47, int r48, int r49, int r50, int r51, boolean r52, boolean r53, boolean r54, boolean r55, boolean r56, boolean r57, boolean r58, boolean r59, boolean r60, boolean r61, boolean r62) {
        /*
            Method dump skipped, instructions count: 981
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C51202d2.A03(X.2dD, X.2dK, X.2dK, X.2dG, X.2dG, java.lang.Integer, float, float, int, int, int, int, int, int, int, int, boolean, boolean, boolean, boolean, boolean, boolean, boolean, boolean, boolean, boolean, boolean):void");
    }

    public static void A04(C51342dG c51342dG, String str, StringBuilder sb) {
        C51342dG c51342dG2 = c51342dG.A04;
        if (c51342dG2 != null) {
            sb.append("    ");
            sb.append(str);
            sb.append(" : [ '");
            sb.append(c51342dG2);
            sb.append("'");
            int i = c51342dG.A01;
            if (i != Integer.MIN_VALUE || c51342dG.A02 != 0) {
                sb.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                sb.append(c51342dG.A02);
                if (i != Integer.MIN_VALUE) {
                    sb.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                    sb.append(i);
                    sb.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                }
            }
            sb.append(" ] ,\n");
        }
    }

    private void A05(Integer num, String str, StringBuilder sb, float f, int i, int i2, int i3, int i4, int i5) {
        String str2;
        sb.append(str);
        sb.append(" :  {\n");
        switch (num.intValue()) {
            case 1:
                str2 = "WRAP_CONTENT";
                break;
            case 2:
                str2 = "MATCH_CONSTRAINT";
                break;
            case 3:
                str2 = "MATCH_PARENT";
                break;
            default:
                str2 = "FIXED";
                break;
        }
        if (!"FIXED".equals(str2)) {
            sb.append("      behavior");
            sb.append(" :   ");
            sb.append(str2);
            sb.append(",\n");
        }
        A07("      size", sb, i, 0);
        A07("      min", sb, i2, 0);
        A07("      max", sb, i3, Integer.MAX_VALUE);
        A07("      matchMin", sb, i4, 0);
        A07("      matchDef", sb, i5, 0);
        A06("      matchPercent", sb, f, (f > 1.0f ? 1 : (f == 1.0f ? 0 : -1)));
        sb.append("    },\n");
    }

    public static void A06(String str, StringBuilder sb, float f, int i) {
        if (i != 0) {
            sb.append(str);
            sb.append(" :   ");
            sb.append(f);
            sb.append(",\n");
        }
    }

    public static void A07(String str, StringBuilder sb, int i, int i2) {
        if (i != i2) {
            sb.append(str);
            sb.append(" :   ");
            sb.append(i);
            sb.append(",\n");
        }
    }

    public final int A08() {
        if (this.A0R == 8) {
            return 0;
        }
        return this.A0A;
    }

    public final int A09() {
        if (this.A0R == 8) {
            return 0;
        }
        return this.A0S;
    }

    public final int A0A() {
        C51202d2 c51202d2 = this.A0h;
        return (c51202d2 == null || !(c51202d2 instanceof C51192d1)) ? this.A0V : ((C51192d1) c51202d2).A02 + this.A0V;
    }

    public final int A0B() {
        C51202d2 c51202d2 = this.A0h;
        return (c51202d2 == null || !(c51202d2 instanceof C51192d1)) ? this.A0W : ((C51192d1) c51202d2).A03 + this.A0W;
    }

    public final C51342dG A0C(EnumC51042cl enumC51042cl) {
        if (this instanceof C51302dC) {
            C51302dC c51302dC = (C51302dC) this;
            int iOrdinal = enumC51042cl.ordinal();
            if (iOrdinal == 1 || iOrdinal == 3) {
                if (c51302dC.A01 != 1) {
                    return null;
                }
            } else if ((iOrdinal != 2 && iOrdinal != 4) || c51302dC.A01 != 0) {
                return null;
            }
            return c51302dC.A04;
        }
        switch (enumC51042cl.ordinal()) {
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
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                return this.A0b;
            case 7:
                return this.A0c;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                return this.A0d;
            default:
                throw new AssertionError(enumC51042cl.name());
        }
    }

    public void A0D() {
        this.A0e.A02();
        this.A0g.A02();
        this.A0f.A02();
        this.A0a.A02();
        this.A0Z.A02();
        this.A0c.A02();
        this.A0d.A02();
        this.A0b.A02();
        this.A0h = null;
        this.A00 = Float.NaN;
        this.A0S = 0;
        this.A0A = 0;
        this.A01 = 0.0f;
        this.A09 = -1;
        this.A0V = 0;
        this.A0W = 0;
        this.A08 = 0;
        this.A0N = 0;
        this.A0M = 0;
        this.A02 = 0.5f;
        this.A06 = 0.5f;
        Integer[] numArr = this.A12;
        Integer num = C1VU.A00;
        numArr[0] = num;
        numArr[1] = num;
        this.A0m = null;
        this.A0R = 0;
        this.A0C = 0;
        this.A0P = 0;
        float[] fArr = this.A0w;
        fArr[0] = -1.0f;
        fArr[1] = -1.0f;
        this.A0D = -1;
        this.A0Q = -1;
        int[] iArr = this.A0x;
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
        boolean[] zArr = this.A13;
        zArr[0] = true;
        zArr[1] = true;
        boolean[] zArr2 = this.A14;
        zArr2[0] = false;
        zArr2[1] = false;
        this.A0s = true;
        int[] iArr2 = this.A0y;
        iArr2[0] = 0;
        iArr2[1] = 0;
        this.A0T = -1;
        this.A0B = -1;
    }

    public final void A0E() {
        if (this.A0k == null) {
            C51242d6 c51242d6 = new C51242d6(this);
            c51242d6.A04.A06 = C1VU.A0N;
            c51242d6.A03.A06 = C1VU.A0W;
            c51242d6.A01 = 0;
            this.A0k = c51242d6;
        }
        if (this.A0l == null) {
            C51252d7 c51252d7 = new C51252d7(this);
            C51332dF c51332dF = new C51332dF(c51252d7);
            c51252d7.A00 = c51332dF;
            c51252d7.A01 = null;
            c51252d7.A04.A06 = C1VU.A0X;
            c51252d7.A03.A06 = C1VU.A0Y;
            c51332dF.A06 = C1VU.A0Z;
            ((AbstractC51272d9) c51252d7).A01 = 1;
            this.A0l = c51252d7;
        }
    }

    public final void A0F() {
        this.A15 = false;
        this.A0t = false;
        this.A0r = false;
        this.A0u = false;
        ArrayList<C51342dG> arrayList = this.A0p;
        int size = arrayList.size();
        for (int i = 0; i < size; i++) {
            C51342dG c51342dG = arrayList.get(i);
            c51342dG.A06 = false;
            c51342dG.A00 = 0;
        }
    }

    public final void A0G(int i) {
        this.A0A = i;
        int i2 = this.A0M;
        if (i < i2) {
            this.A0A = i2;
        }
    }

    public final void A0H(int i) {
        this.A0S = i;
        int i2 = this.A0N;
        if (i < i2) {
            this.A0S = i2;
        }
    }

    public final void A0I(int i, int i2) {
        if (this.A15) {
            return;
        }
        C51342dG c51342dG = this.A0e;
        c51342dG.A00 = i;
        c51342dG.A06 = true;
        C51342dG c51342dG2 = this.A0f;
        c51342dG2.A00 = i2;
        c51342dG2.A06 = true;
        this.A0V = i;
        this.A0S = i2 - i;
        this.A15 = true;
    }

    public final void A0J(int i, int i2) {
        if (this.A0t) {
            return;
        }
        C51342dG c51342dG = this.A0g;
        c51342dG.A00 = i;
        c51342dG.A06 = true;
        C51342dG c51342dG2 = this.A0a;
        c51342dG2.A00 = i2;
        c51342dG2.A06 = true;
        this.A0W = i;
        this.A0A = i2 - i;
        if (this.A0q) {
            C51342dG c51342dG3 = this.A0Z;
            c51342dG3.A00 = i + this.A08;
            c51342dG3.A06 = true;
        }
        this.A0t = true;
    }

    public void A0K(C51502dW c51502dW) {
        this.A0e.A03();
        this.A0g.A03();
        this.A0f.A03();
        this.A0a.A03();
        this.A0Z.A03();
        this.A0b.A03();
        this.A0c.A03();
        this.A0d.A03();
    }

    public final void A0L(C51312dD c51312dD) {
        c51312dD.A09(this.A0e);
        c51312dD.A09(this.A0g);
        c51312dD.A09(this.A0f);
        c51312dD.A09(this.A0a);
        if (this.A08 > 0) {
            c51312dD.A09(this.A0Z);
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2d1;LX/2dD;Ljava/util/HashSet<LX/2d2;>;IZ)V */
    public final void A0M(C51312dD c51312dD, C51192d1 c51192d1, HashSet hashSet, int i, boolean z) {
        if (z) {
            if (!hashSet.contains(this)) {
                return;
            }
            AbstractC51402dM.A00(c51312dD, this, c51192d1);
            hashSet.remove(this);
            A0N(c51312dD, AnonymousClass002.A1O(c51192d1.A01 & 64, 64));
        }
        if (i == 0) {
            HashSet<C51342dG> hashSet2 = this.A0e.A05;
            if (hashSet2 != null) {
                Iterator<C51342dG> it = hashSet2.iterator();
                while (it.hasNext()) {
                    it.next().A08.A0M(c51312dD, c51192d1, hashSet, 0, true);
                }
            }
            HashSet<C51342dG> hashSet3 = this.A0f.A05;
            if (hashSet3 != null) {
                Iterator<C51342dG> it2 = hashSet3.iterator();
                while (it2.hasNext()) {
                    it2.next().A08.A0M(c51312dD, c51192d1, hashSet, 0, true);
                }
                return;
            }
            return;
        }
        HashSet<C51342dG> hashSet4 = this.A0g.A05;
        if (hashSet4 != null) {
            Iterator<C51342dG> it3 = hashSet4.iterator();
            while (it3.hasNext()) {
                it3.next().A08.A0M(c51312dD, c51192d1, hashSet, i, true);
            }
        }
        HashSet<C51342dG> hashSet5 = this.A0a.A05;
        if (hashSet5 != null) {
            Iterator<C51342dG> it4 = hashSet5.iterator();
            while (it4.hasNext()) {
                it4.next().A08.A0M(c51312dD, c51192d1, hashSet, i, true);
            }
        }
        HashSet<C51342dG> hashSet6 = this.A0Z.A05;
        if (hashSet6 != null) {
            Iterator<C51342dG> it5 = hashSet6.iterator();
            while (it5.hasNext()) {
                it5.next().A08.A0M(c51312dD, c51192d1, hashSet, i, true);
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:165:0x0317, code lost:
    
        if (r4 != 3) goto L166;
     */
    /* JADX WARN: Code restructure failed: missing block: B:478:0x0923, code lost:
    
        if (r83.A0K > 0) goto L486;
     */
    /* JADX WARN: Code restructure failed: missing block: B:480:0x0926, code lost:
    
        if (r9 != null) goto L358;
     */
    /* JADX WARN: Removed duplicated region for block: B:100:0x019a  */
    /* JADX WARN: Removed duplicated region for block: B:105:0x01a8  */
    /* JADX WARN: Removed duplicated region for block: B:10:0x002a  */
    /* JADX WARN: Removed duplicated region for block: B:111:0x01b3  */
    /* JADX WARN: Removed duplicated region for block: B:131:0x0230  */
    /* JADX WARN: Removed duplicated region for block: B:136:0x0239  */
    /* JADX WARN: Removed duplicated region for block: B:208:0x03c6  */
    /* JADX WARN: Removed duplicated region for block: B:329:0x05f1  */
    /* JADX WARN: Removed duplicated region for block: B:346:0x061a  */
    /* JADX WARN: Removed duplicated region for block: B:354:0x0630  */
    /* JADX WARN: Removed duplicated region for block: B:358:0x0638  */
    /* JADX WARN: Removed duplicated region for block: B:369:0x0653  */
    /* JADX WARN: Removed duplicated region for block: B:371:0x065b  */
    /* JADX WARN: Removed duplicated region for block: B:374:0x0666  */
    /* JADX WARN: Removed duplicated region for block: B:377:0x0677  */
    /* JADX WARN: Removed duplicated region for block: B:394:0x06be  */
    /* JADX WARN: Removed duplicated region for block: B:396:0x06c2  */
    /* JADX WARN: Removed duplicated region for block: B:410:0x070d A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:415:0x0717  */
    /* JADX WARN: Removed duplicated region for block: B:417:0x071f  */
    /* JADX WARN: Removed duplicated region for block: B:439:0x07b0  */
    /* JADX WARN: Removed duplicated region for block: B:445:0x07dc  */
    /* JADX WARN: Removed duplicated region for block: B:466:0x0904  */
    /* JADX WARN: Removed duplicated region for block: B:470:0x090e  */
    /* JADX WARN: Removed duplicated region for block: B:471:0x0913  */
    /* JADX WARN: Removed duplicated region for block: B:473:0x0917  */
    /* JADX WARN: Removed duplicated region for block: B:503:0x096e  */
    /* JADX WARN: Removed duplicated region for block: B:518:0x018c A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:523:0x0169 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0N(X.C51312dD r84, boolean r85) {
        /*
            Method dump skipped, instructions count: 2464
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C51202d2.A0N(X.2dD, boolean):void");
    }

    public final void A0O(EnumC51042cl enumC51042cl, EnumC51042cl enumC51042cl2, C51202d2 c51202d2, int i, int i2) {
        C51342dG c51342dGA0C = A0C(enumC51042cl);
        C51342dG c51342dGA0C2 = c51202d2.A0C(enumC51042cl2);
        if (c51342dGA0C2 == null) {
            c51342dGA0C.A02();
            return;
        }
        c51342dGA0C.A04 = c51342dGA0C2;
        HashSet<C51342dG> hashSet = c51342dGA0C2.A05;
        if (hashSet == null) {
            hashSet = new HashSet<>();
            c51342dGA0C2.A05 = hashSet;
        }
        hashSet.add(c51342dGA0C);
        c51342dGA0C.A02 = i;
        c51342dGA0C.A01 = i2;
    }

    public final void A0P(StringBuilder sb) {
        String str;
        if (this instanceof C51192d1) {
            AbstractC51462dS abstractC51462dS = (AbstractC51462dS) this;
            AbstractC10410d4.A0i(abstractC51462dS.A0o, ":{\n", sb);
            AbstractC10410d4.A0j("  actualWidth:", sb, abstractC51462dS.A0S);
            sb.append("\n");
            AbstractC10410d4.A0j("  actualHeight:", sb, abstractC51462dS.A0A);
            sb.append("\n");
            Iterator<C51202d2> it = abstractC51462dS.A00.iterator();
            while (it.hasNext()) {
                it.next().A0P(sb);
                sb.append(",\n");
            }
            str = "}";
        } else {
            sb.append(AbstractC10410d4.A0O("  ", this.A0o, ":{\n"));
            AbstractC10410d4.A0j("    actualWidth:", sb, this.A0S);
            sb.append("\n");
            AbstractC10410d4.A0j("    actualHeight:", sb, this.A0A);
            sb.append("\n");
            AbstractC10410d4.A0j("    actualLeft:", sb, this.A0V);
            sb.append("\n");
            AbstractC10410d4.A0j("    actualTop:", sb, this.A0W);
            sb.append("\n");
            A04(this.A0e, "left", sb);
            A04(this.A0g, "top", sb);
            A04(this.A0f, "right", sb);
            A04(this.A0a, "bottom", sb);
            A04(this.A0Z, "baseline", sb);
            A04(this.A0c, "centerX", sb);
            A04(this.A0d, "centerY", sb);
            int i = this.A0S;
            int i2 = this.A0N;
            int[] iArr = this.A0x;
            int i3 = iArr[0];
            int i4 = this.A0L;
            int i5 = this.A0H;
            float f = this.A04;
            Integer[] numArr = this.A12;
            A05(numArr[0], "    width", sb, f, i, i2, i3, i4, i5);
            int i6 = this.A0A;
            int i7 = this.A0M;
            int i8 = iArr[1];
            int i9 = this.A0K;
            int i10 = this.A0G;
            A05(numArr[1], "    height", sb, this.A03, i6, i7, i8, i9, i10);
            float f2 = this.A01;
            int i11 = this.A09;
            if (f2 != 0.0f) {
                sb.append("    dimensionRatio");
                sb.append(" :  [");
                sb.append(f2);
                sb.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                sb.append(i11);
                sb.append("");
                sb.append("],\n");
            }
            float f3 = this.A02;
            A06("    horizontalBias", sb, f3, (f3 > 0.5f ? 1 : (f3 == 0.5f ? 0 : -1)));
            float f4 = this.A06;
            A06("    verticalBias", sb, f4, (f4 > 0.5f ? 1 : (f4 == 0.5f ? 0 : -1)));
            A07("    horizontalChainStyle", sb, this.A0C, 0);
            A07("    verticalChainStyle", sb, this.A0P, 0);
            str = "  }";
        }
        sb.append(str);
    }

    public final void A0Q(boolean z) {
        int i;
        int i2;
        if (this instanceof C51302dC) {
            C51302dC c51302dC = (C51302dC) this;
            C51202d2 c51202d2 = c51302dC.A0h;
            if (c51202d2 != null) {
                int iA00 = C51312dD.A00(c51302dC.A04);
                if (c51302dC.A01 == 1) {
                    c51302dC.A0V = iA00;
                    c51302dC.A0W = 0;
                    c51302dC.A0G(c51202d2.A08());
                    c51302dC.A0H(0);
                    return;
                }
                c51302dC.A0V = 0;
                c51302dC.A0W = iA00;
                c51302dC.A0H(c51202d2.A09());
                c51302dC.A0G(0);
                return;
            }
            return;
        }
        int iA002 = C51312dD.A00(this.A0e);
        int iA003 = C51312dD.A00(this.A0g);
        int iA004 = C51312dD.A00(this.A0f);
        int iA005 = C51312dD.A00(this.A0a);
        if (z) {
            C51242d6 c51242d6 = this.A0k;
            if (c51242d6 != null) {
                C51332dF c51332dF = c51242d6.A04;
                if (c51332dF.A0B) {
                    C51332dF c51332dF2 = c51242d6.A03;
                    if (c51332dF2.A0B) {
                        iA002 = c51332dF.A02;
                        iA004 = c51332dF2.A02;
                    }
                }
            }
            C51252d7 c51252d7 = this.A0l;
            if (c51252d7 != null) {
                C51332dF c51332dF3 = c51252d7.A04;
                if (c51332dF3.A0B) {
                    C51332dF c51332dF4 = c51252d7.A03;
                    if (c51332dF4.A0B) {
                        iA003 = c51332dF3.A02;
                        iA005 = c51332dF4.A02;
                    }
                }
            }
        }
        int i3 = iA005 - iA003;
        if (iA004 - iA002 < 0 || i3 < 0 || iA002 == Integer.MIN_VALUE || iA002 == Integer.MAX_VALUE || iA003 == Integer.MIN_VALUE || iA003 == Integer.MAX_VALUE || iA004 == Integer.MIN_VALUE || iA004 == Integer.MAX_VALUE || iA005 == Integer.MIN_VALUE || iA005 == Integer.MAX_VALUE) {
            iA002 = 0;
            iA005 = 0;
            iA003 = 0;
            iA004 = 0;
        }
        int i4 = iA004 - iA002;
        int i5 = iA005 - iA003;
        this.A0V = iA002;
        this.A0W = iA003;
        if (this.A0R == 8) {
            this.A0S = 0;
            this.A0A = 0;
            return;
        }
        Integer[] numArr = this.A12;
        Integer num = numArr[0];
        Integer num2 = C1VU.A00;
        if (num == num2 && i4 < (i2 = this.A0S)) {
            i4 = i2;
        }
        Integer num3 = numArr[1];
        if (num3 == num2 && i5 < (i = this.A0A)) {
            i5 = i;
        }
        this.A0S = i4;
        int iMin = i4;
        this.A0A = i5;
        int iMin2 = i5;
        int i6 = this.A0M;
        if (i5 < i6) {
            this.A0A = i6;
            iMin2 = i6;
        }
        int i7 = this.A0N;
        if (i4 < i7) {
            this.A0S = i7;
            iMin = i7;
        }
        int i8 = this.A0J;
        if (i8 > 0 && num == C1VU.A0C) {
            iMin = Math.min(iMin, i8);
            this.A0S = iMin;
        }
        int i9 = this.A0I;
        if (i9 > 0 && num3 == C1VU.A0C) {
            iMin2 = Math.min(iMin2, i9);
            this.A0A = iMin2;
        }
        if (i4 != iMin) {
            this.A0T = iMin;
        }
        if (i5 != iMin2) {
            this.A0B = iMin2;
        }
    }

    public void A0R(boolean z, boolean z2) {
        int i;
        int i2;
        C51242d6 c51242d6 = this.A0k;
        boolean z3 = z & c51242d6.A09;
        C51252d7 c51252d7 = this.A0l;
        boolean z4 = z2 & c51252d7.A09;
        int i3 = c51242d6.A04.A02;
        int i4 = c51252d7.A04.A02;
        int i5 = c51242d6.A03.A02;
        int i6 = c51252d7.A03.A02;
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
            if (this.A12[0] == C1VU.A00 && i8 < (i2 = this.A0S)) {
                i8 = i2;
            }
            this.A0S = i8;
            int i10 = this.A0N;
            if (i8 < i10) {
                this.A0S = i10;
            }
        }
        if (z4) {
            if (this.A12[1] == C1VU.A00 && i9 < (i = this.A0A)) {
                i9 = i;
            }
            this.A0A = i9;
            int i11 = this.A0M;
            if (i9 < i11) {
                this.A0A = i11;
            }
        }
    }

    public final boolean A0S() {
        if ((this instanceof C51302dC) || (this instanceof C51292dB)) {
            return true;
        }
        return AnonymousClass002.A1N(this.A0R, 8);
    }

    public final boolean A0T() {
        if (this instanceof C51302dC) {
            return ((C51302dC) this).A05;
        }
        if (this instanceof C51292dB) {
            return ((C51292dB) this).A03;
        }
        if (this.A15) {
            return true;
        }
        return this.A0e.A06 && this.A0f.A06;
    }

    public final boolean A0U() {
        if (this instanceof C51302dC) {
            return ((C51302dC) this).A05;
        }
        if (this instanceof C51292dB) {
            return ((C51292dB) this).A03;
        }
        if (this.A0t) {
            return true;
        }
        return this.A0g.A06 && this.A0a.A06;
    }

    public final boolean A0V() {
        C51342dG c51342dG = this.A0e;
        C51342dG c51342dG2 = c51342dG.A04;
        if (c51342dG2 != null && c51342dG2.A04 == c51342dG) {
            return true;
        }
        C51342dG c51342dG3 = this.A0f;
        C51342dG c51342dG4 = c51342dG3.A04;
        return c51342dG4 != null && c51342dG4.A04 == c51342dG3;
    }

    public final boolean A0W() {
        C51342dG c51342dG = this.A0g;
        C51342dG c51342dG2 = c51342dG.A04;
        if (c51342dG2 != null && c51342dG2.A04 == c51342dG) {
            return true;
        }
        C51342dG c51342dG3 = this.A0a;
        C51342dG c51342dG4 = c51342dG3.A04;
        return c51342dG4 != null && c51342dG4.A04 == c51342dG3;
    }

    public final boolean A0X() {
        return this.A0s && this.A0R != 8;
    }

    public final boolean A0Y(int i) {
        int i2;
        C51342dG c51342dG;
        if (i == 0) {
            i2 = this.A0e.A04 != null ? 1 : 0;
            c51342dG = this.A0f;
        } else {
            i2 = (this.A0g.A04 != null ? 1 : 0) + (this.A0a.A04 != null ? 1 : 0);
            c51342dG = this.A0Z;
        }
        return i2 + (c51342dG.A04 != null ? 1 : 0) < 2;
    }

    public String toString() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append("");
        String str = this.A0n;
        sbA0l.append(str != null ? AbstractC10410d4.A0O("id: ", str, " ") : "");
        sbA0l.append("(");
        sbA0l.append(this.A0V);
        AnonymousClass000.A1Q(sbA0l);
        sbA0l.append(this.A0W);
        sbA0l.append(") - (");
        sbA0l.append(this.A0S);
        sbA0l.append(" x ");
        sbA0l.append(this.A0A);
        return AnonymousClass002.A0r(sbA0l);
    }
}
