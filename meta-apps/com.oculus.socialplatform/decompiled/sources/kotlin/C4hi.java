package kotlin;

import com.facebook.acra.LogCatCollector;
import com.oculus.qplclient.Utils;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;
import org.apache.commons.cli.HelpFormatter;

/* renamed from: X.4hi, reason: invalid class name */
/* loaded from: classes3.dex */
public class C4hi {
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
    public C4hZ A0Z;
    public C4hZ A0a;
    public C4hZ A0b;
    public C4hZ A0c;
    public C4hZ A0d;
    public C4hZ A0e;
    public C4hZ A0f;
    public C4hZ A0g;
    public C4hi A0h;
    public C17854hw A0i;
    public C17854hw A0j;
    public Object A0m;
    public String A0n;
    public String A0o;
    public ArrayList<C4hZ> A0p;
    public boolean A0s;
    public float[] A0y;
    public C4hZ[] A11;
    public C4hf[] A12;
    public C4hi[] A13;
    public C4hi[] A14;
    public boolean[] A16;
    public boolean A0v = false;
    public C17834hu A0k = null;
    public C17844hv A0l = null;
    public boolean[] A15 = {true, true};
    public boolean A0u = true;
    public int A0T = -1;
    public int A0B = -1;
    public C4hS A0Y = new C4hS(this);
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
    public float A00 = Utils.MEMORY_PRESSURE_0;
    public boolean A0q = false;
    public boolean A0t = false;
    public int A0E = 0;
    public int A0F = 0;

    public final void A0I() {
        this.A17 = false;
        this.A0w = false;
        this.A0r = false;
        this.A0x = false;
        ArrayList<C4hZ> arrayList = this.A0p;
        int size = arrayList.size();
        for (int i = 0; i < size; i++) {
            C4hZ c4hZ = arrayList.get(i);
            c4hZ.A06 = false;
            c4hZ.A00 = 0;
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/4hh;LX/4h4;Ljava/util/HashSet<LX/4hi;>;IZ)V */
    public final void A0P(C4h4 c4h4, C4hh c4hh, HashSet hashSet, int i, boolean z) {
        if (z) {
            if (!hashSet.contains(this)) {
                return;
            }
            C4hg.A00(c4h4, this, c4hh);
            hashSet.remove(this);
            A0Q(c4h4, AnonymousClass001.A1S(c4hh.A01 & 64, 64));
        }
        if (i == 0) {
            HashSet<C4hZ> hashSet2 = this.A0e.A05;
            if (hashSet2 != null) {
                Iterator<C4hZ> it = hashSet2.iterator();
                while (it.hasNext()) {
                    it.next().A08.A0P(c4h4, c4hh, hashSet, 0, true);
                }
            }
            HashSet<C4hZ> hashSet3 = this.A0f.A05;
            if (hashSet3 != null) {
                Iterator<C4hZ> it2 = hashSet3.iterator();
                while (it2.hasNext()) {
                    it2.next().A08.A0P(c4h4, c4hh, hashSet, 0, true);
                }
                return;
            }
            return;
        }
        HashSet<C4hZ> hashSet4 = this.A0g.A05;
        if (hashSet4 != null) {
            Iterator<C4hZ> it3 = hashSet4.iterator();
            while (it3.hasNext()) {
                it3.next().A08.A0P(c4h4, c4hh, hashSet, i, true);
            }
        }
        HashSet<C4hZ> hashSet5 = this.A0a.A05;
        if (hashSet5 != null) {
            Iterator<C4hZ> it4 = hashSet5.iterator();
            while (it4.hasNext()) {
                it4.next().A08.A0P(c4h4, c4hh, hashSet, i, true);
            }
        }
        HashSet<C4hZ> hashSet6 = this.A0Z.A05;
        if (hashSet6 != null) {
            Iterator<C4hZ> it5 = hashSet6.iterator();
            while (it5.hasNext()) {
                it5.next().A08.A0P(c4h4, c4hh, hashSet, i, true);
            }
        }
    }

    public final void A0S(StringBuilder sb) {
        String str;
        if (this instanceof C4hh) {
            C4iA c4iA = (C4iA) this;
            sb.append(C03K.A05(c4iA.A0o, ":{\n"));
            sb.append(C03K.A03("  actualWidth:", c4iA.A0S));
            sb.append(LogCatCollector.NEWLINE);
            sb.append(C03K.A03("  actualHeight:", c4iA.A0A));
            sb.append(LogCatCollector.NEWLINE);
            Iterator<C4hi> it = c4iA.A00.iterator();
            while (it.hasNext()) {
                it.next().A0S(sb);
                sb.append(",\n");
            }
            str = "}";
        } else {
            sb.append(C03K.A0C("  ", this.A0o, ":{\n"));
            sb.append(C03K.A03("    actualWidth:", this.A0S));
            sb.append(LogCatCollector.NEWLINE);
            sb.append(C03K.A03("    actualHeight:", this.A0A));
            sb.append(LogCatCollector.NEWLINE);
            sb.append(C03K.A03("    actualLeft:", this.A0V));
            sb.append(LogCatCollector.NEWLINE);
            sb.append(C03K.A03("    actualTop:", this.A0W));
            sb.append(LogCatCollector.NEWLINE);
            A06(this.A0e, "left", sb);
            A06(this.A0g, "top", sb);
            A06(this.A0f, "right", sb);
            A06(this.A0a, "bottom", sb);
            A06(this.A0Z, "baseline", sb);
            A06(this.A0c, "centerX", sb);
            A06(this.A0d, "centerY", sb);
            int i = this.A0S;
            int i2 = this.A0N;
            int[] iArr = this.A0z;
            A08("    width", sb, this.A04, i, i2, iArr[0], this.A0L, this.A0H);
            A08("    height", sb, this.A03, this.A0A, this.A0M, iArr[1], this.A0K, this.A0G);
            float f = this.A01;
            int i3 = this.A09;
            if (f != Utils.MEMORY_PRESSURE_0) {
                sb.append("    dimensionRatio");
                sb.append(" :  [");
                sb.append(f);
                sb.append(",");
                sb.append(i3);
                sb.append("],\n");
            }
            float f2 = this.A02;
            A07("    horizontalBias", sb, f2, (f2 > 0.5f ? 1 : (f2 == 0.5f ? 0 : -1)));
            float f3 = this.A06;
            A07("    verticalBias", sb, f3, (f3 > 0.5f ? 1 : (f3 == 0.5f ? 0 : -1)));
            A09("    horizontalChainStyle", sb, this.A0C, 0);
            A09("    verticalChainStyle", sb, this.A0P, 0);
            str = "  }";
        }
        sb.append(str);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final boolean A0b(int i) {
        C4hZ c4hZ;
        int i2;
        if (i == 0) {
            boolean A1W = AnonymousClass001.A1W(this.A0e.A04);
            c4hZ = this.A0f;
            i2 = A1W;
        } else {
            int i3 = (AnonymousClass001.A1W(this.A0g.A04) ? 1 : 0) + (AnonymousClass001.A1W(this.A0a.A04) ? 1 : 0);
            c4hZ = this.A0Z;
            i2 = i3;
        }
        return i2 + (AnonymousClass001.A1W(c4hZ.A04) ? 1 : 0) < 2;
    }

    public static void A06(C4hZ c4hZ, String str, StringBuilder sb) {
        C4hZ c4hZ2 = c4hZ.A04;
        if (c4hZ2 != null) {
            sb.append("    ");
            sb.append(str);
            sb.append(" : [ '");
            sb.append(c4hZ2);
            sb.append("'");
            int i = c4hZ.A01;
            if (i != Integer.MIN_VALUE || c4hZ.A02 != 0) {
                sb.append(",");
                sb.append(c4hZ.A02);
                if (i != Integer.MIN_VALUE) {
                    sb.append(",");
                    sb.append(i);
                    sb.append(",");
                }
            }
            sb.append(" ] ,\n");
        }
    }

    public static void A07(String str, StringBuilder sb, float f, int i) {
        if (i != 0) {
            sb.append(str);
            sb.append(" :   ");
            sb.append(f);
            sb.append(",\n");
        }
    }

    public static void A09(String str, StringBuilder sb, int i, int i2) {
        if (i != i2) {
            sb.append(str);
            sb.append(" :   ");
            sb.append(i);
            sb.append(",\n");
        }
    }

    public final int A0B() {
        if (this.A0R == 8) {
            return 0;
        }
        return this.A0A;
    }

    public final int A0C() {
        if (this.A0R == 8) {
            return 0;
        }
        return this.A0S;
    }

    public final int A0D() {
        C4hi c4hi = this.A0h;
        return (c4hi == null || !(c4hi instanceof C4hh)) ? this.A0V : ((C4hh) c4hi).A02 + this.A0V;
    }

    public final int A0E() {
        C4hi c4hi = this.A0h;
        return (c4hi == null || !(c4hi instanceof C4hh)) ? this.A0W : ((C4hh) c4hi).A03 + this.A0W;
    }

    public final C4hZ A0F(C4i8 c4i8) {
        if (this instanceof C4hd) {
            C4hd c4hd = (C4hd) this;
            switch (c4i8.ordinal()) {
                case 1:
                case 3:
                    if (c4hd.A01 != 1) {
                        return null;
                    }
                    break;
                case 2:
                case 4:
                    if (c4hd.A01 != 0) {
                        return null;
                    }
                    break;
                default:
                    return null;
            }
            return c4hd.A04;
        }
        switch (c4i8.ordinal()) {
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
                throw new AssertionError(c4i8.name());
        }
    }

    public void A0G() {
        this.A0e.A02();
        this.A0g.A02();
        this.A0f.A02();
        this.A0a.A02();
        this.A0Z.A02();
        this.A0c.A02();
        this.A0d.A02();
        this.A0b.A02();
        this.A0h = null;
        this.A00 = Utils.MEMORY_PRESSURE_0;
        this.A0S = 0;
        this.A0A = 0;
        this.A01 = Utils.MEMORY_PRESSURE_0;
        this.A09 = -1;
        this.A0V = 0;
        this.A0W = 0;
        this.A08 = 0;
        this.A0N = 0;
        this.A0M = 0;
        this.A02 = 0.5f;
        this.A06 = 0.5f;
        C4hf[] c4hfArr = this.A12;
        C4hf c4hf = C4hf.FIXED;
        c4hfArr[0] = c4hf;
        c4hfArr[1] = c4hf;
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

    public final void A0H() {
        if (this.A0k == null) {
            this.A0k = new C17834hu(this);
        }
        if (this.A0l == null) {
            this.A0l = new C17844hv(this);
        }
    }

    public final void A0J(int i) {
        this.A0A = i;
        int i2 = this.A0M;
        if (i < i2) {
            this.A0A = i2;
        }
    }

    public final void A0K(int i) {
        this.A0S = i;
        int i2 = this.A0N;
        if (i < i2) {
            this.A0S = i2;
        }
    }

    public final void A0L(int i, int i2) {
        if (this.A17) {
            return;
        }
        C4hZ c4hZ = this.A0e;
        c4hZ.A00 = i;
        c4hZ.A06 = true;
        C4hZ c4hZ2 = this.A0f;
        c4hZ2.A00 = i2;
        c4hZ2.A06 = true;
        this.A0V = i;
        this.A0S = i2 - i;
        this.A17 = true;
    }

    public final void A0M(int i, int i2) {
        if (this.A0w) {
            return;
        }
        C4hZ c4hZ = this.A0g;
        c4hZ.A00 = i;
        c4hZ.A06 = true;
        C4hZ c4hZ2 = this.A0a;
        c4hZ2.A00 = i2;
        c4hZ2.A06 = true;
        this.A0W = i;
        this.A0A = i2 - i;
        if (this.A0q) {
            C4hZ c4hZ3 = this.A0Z;
            c4hZ3.A00 = i + this.A08;
            c4hZ3.A06 = true;
        }
        this.A0w = true;
    }

    public void A0N(C4gM c4gM) {
        this.A0e.A03();
        this.A0g.A03();
        this.A0f.A03();
        this.A0a.A03();
        this.A0Z.A03();
        this.A0b.A03();
        this.A0c.A03();
        this.A0d.A03();
    }

    public final void A0O(C4h4 c4h4) {
        c4h4.A09(this.A0e);
        c4h4.A09(this.A0g);
        c4h4.A09(this.A0f);
        c4h4.A09(this.A0a);
        if (this.A08 > 0) {
            c4h4.A09(this.A0Z);
        }
    }

    public final void A0T(boolean z) {
        int i;
        int i2;
        if (this instanceof C4hd) {
            C4hd c4hd = (C4hd) this;
            C4hi c4hi = c4hd.A0h;
            if (c4hi != null) {
                int A00 = C4h4.A00(c4hd.A04);
                if (c4hd.A01 == 1) {
                    c4hd.A0V = A00;
                    c4hd.A0W = 0;
                    c4hd.A0J(c4hi.A0B());
                    c4hd.A0K(0);
                    return;
                }
                c4hd.A0V = 0;
                c4hd.A0W = A00;
                c4hd.A0K(c4hi.A0C());
                c4hd.A0J(0);
                return;
            }
            return;
        }
        int A002 = C4h4.A00(this.A0e);
        int A003 = C4h4.A00(this.A0g);
        int A004 = C4h4.A00(this.A0f);
        int A005 = C4h4.A00(this.A0a);
        if (z) {
            C17834hu c17834hu = this.A0k;
            if (c17834hu != null) {
                C17884hz c17884hz = c17834hu.A05;
                if (c17884hz.A0B) {
                    C17884hz c17884hz2 = c17834hu.A04;
                    if (c17884hz2.A0B) {
                        A002 = c17884hz.A04;
                        A004 = c17884hz2.A04;
                    }
                }
            }
            C17844hv c17844hv = this.A0l;
            if (c17844hv != null) {
                C17884hz c17884hz3 = c17844hv.A05;
                if (c17884hz3.A0B) {
                    C17884hz c17884hz4 = c17844hv.A04;
                    if (c17884hz4.A0B) {
                        A003 = c17884hz3.A04;
                        A005 = c17884hz4.A04;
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
        C4hf[] c4hfArr = this.A12;
        C4hf c4hf = c4hfArr[0];
        C4hf c4hf2 = C4hf.FIXED;
        if (c4hf == c4hf2 && i4 < (i2 = this.A0S)) {
            i4 = i2;
        }
        C4hf c4hf3 = c4hfArr[1];
        if (c4hf3 == c4hf2 && i5 < (i = this.A0A)) {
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
        if (i10 > 0 && c4hf == C4hf.MATCH_CONSTRAINT) {
            i6 = Math.min(i6, i10);
            this.A0S = i6;
        }
        int i11 = this.A0I;
        if (i11 > 0 && c4hf3 == C4hf.MATCH_CONSTRAINT) {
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

    public void A0U(boolean z, boolean z2) {
        int i;
        int i2;
        C17834hu c17834hu = this.A0k;
        boolean z3 = z & c17834hu.A09;
        C17844hv c17844hv = this.A0l;
        boolean z4 = z2 & c17844hv.A09;
        int i3 = c17834hu.A05.A04;
        int i4 = c17844hv.A05.A04;
        int i5 = c17834hu.A04.A04;
        int i6 = c17844hv.A04.A04;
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
            if (this.A12[0] == C4hf.FIXED && i8 < (i2 = this.A0S)) {
                i8 = i2;
            }
            this.A0S = i8;
            int i10 = this.A0N;
            if (i8 < i10) {
                this.A0S = i10;
            }
        }
        if (z4) {
            if (this.A12[1] == C4hf.FIXED && i9 < (i = this.A0A)) {
                i9 = i;
            }
            this.A0A = i9;
            int i11 = this.A0M;
            if (i9 < i11) {
                this.A0A = i11;
            }
        }
    }

    public final boolean A0V() {
        return (this instanceof C4hd) || (this instanceof C4hc) || this.A0R != 8;
    }

    public final boolean A0W() {
        if (this instanceof C4hd) {
            return ((C4hd) this).A05;
        }
        if (this instanceof C4hc) {
            return ((C4hc) this).A03;
        }
        if (this.A17) {
            return true;
        }
        return this.A0e.A06 && this.A0f.A06;
    }

    public final boolean A0X() {
        if (this instanceof C4hd) {
            return ((C4hd) this).A05;
        }
        if (this instanceof C4hc) {
            return ((C4hc) this).A03;
        }
        if (this.A0w) {
            return true;
        }
        return this.A0g.A06 && this.A0a.A06;
    }

    public final boolean A0Y() {
        C4hZ c4hZ = this.A0e;
        C4hZ c4hZ2 = c4hZ.A04;
        if (c4hZ2 != null && c4hZ2.A04 == c4hZ) {
            return true;
        }
        C4hZ c4hZ3 = this.A0f;
        C4hZ c4hZ4 = c4hZ3.A04;
        return c4hZ4 != null && c4hZ4.A04 == c4hZ3;
    }

    public final boolean A0Z() {
        C4hZ c4hZ = this.A0g;
        C4hZ c4hZ2 = c4hZ.A04;
        if (c4hZ2 != null && c4hZ2.A04 == c4hZ) {
            return true;
        }
        C4hZ c4hZ3 = this.A0a;
        C4hZ c4hZ4 = c4hZ3.A04;
        return c4hZ4 != null && c4hZ4.A04 == c4hZ3;
    }

    public final boolean A0a() {
        return this.A0u && this.A0R != 8;
    }

    public C4hi() {
        C4hZ c4hZ = new C4hZ(C4i8.LEFT, this);
        this.A0e = c4hZ;
        C4hZ c4hZ2 = new C4hZ(C4i8.TOP, this);
        this.A0g = c4hZ2;
        C4hZ c4hZ3 = new C4hZ(C4i8.RIGHT, this);
        this.A0f = c4hZ3;
        C4hZ c4hZ4 = new C4hZ(C4i8.BOTTOM, this);
        this.A0a = c4hZ4;
        C4hZ c4hZ5 = new C4hZ(C4i8.BASELINE, this);
        this.A0Z = c4hZ5;
        this.A0c = new C4hZ(C4i8.CENTER_X, this);
        this.A0d = new C4hZ(C4i8.CENTER_Y, this);
        C4hZ c4hZ6 = new C4hZ(C4i8.CENTER, this);
        this.A0b = c4hZ6;
        this.A11 = new C4hZ[]{c4hZ, c4hZ3, c4hZ2, c4hZ4, c4hZ5, c4hZ6};
        this.A0p = AnonymousClass001.A0m();
        this.A16 = new boolean[2];
        C4hf c4hf = C4hf.FIXED;
        this.A12 = new C4hf[]{c4hf, c4hf};
        this.A0h = null;
        this.A0S = 0;
        this.A0A = 0;
        this.A01 = Utils.MEMORY_PRESSURE_0;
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
        this.A13 = new C4hi[]{null, null};
        this.A14 = new C4hi[]{null, null};
        this.A07 = -1;
        this.A0X = -1;
        ArrayList<C4hZ> arrayList = this.A0p;
        arrayList.add(this.A0e);
        arrayList.add(this.A0g);
        arrayList.add(this.A0f);
        arrayList.add(this.A0a);
        arrayList.add(this.A0c);
        arrayList.add(this.A0d);
        arrayList.add(this.A0b);
        arrayList.add(this.A0Z);
    }

    public static int A03(C4hi c4hi, int i, int i2, boolean z) {
        c4hi.A0J(i);
        return (!z || c4hi.A0E() + c4hi.A0A <= i2) ? i2 : Math.max(i2, c4hi.A0E() + c4hi.A0A + c4hi.A0F(C4i8.BOTTOM).A01());
    }

    public static C4h2 A04(C4h4 c4h4, C4i8 c4i8, C4hi c4hi) {
        return c4h4.A09(c4hi.A0F(c4i8));
    }

    private void A08(String str, StringBuilder sb, float f, int i, int i2, int i3, int i4, int i5) {
        sb.append(str);
        sb.append(" :  {\n");
        A09("      size", sb, i, 0);
        A09("      min", sb, i2, 0);
        A09("      max", sb, i3, Integer.MAX_VALUE);
        A09("      matchMin", sb, i4, 0);
        A09("      matchDef", sb, i5, 0);
        A07("      matchPercent", sb, f, (f > 1.0f ? 1 : (f == 1.0f ? 0 : -1)));
        sb.append("    },\n");
    }

    public static boolean A0A(C4hi c4hi, C4iB c4iB, C4iE c4iE) {
        c4iE.A5Z(c4hi, c4iB);
        c4hi.A0K(c4iB.A04);
        c4hi.A0J(c4iB.A03);
        c4hi.A0q = c4iB.A08;
        int i = c4iB.A02;
        c4hi.A08 = i;
        return i > 0;
    }

    public final void A0R(C4i8 c4i8, C4i8 c4i82, C4hi c4hi, int i, int i2) {
        C4hZ A0F = A0F(c4i8);
        C4hZ A0F2 = c4hi.A0F(c4i82);
        if (A0F2 == null) {
            A0F.A02();
            return;
        }
        A0F.A04 = A0F2;
        HashSet<C4hZ> hashSet = A0F2.A05;
        if (hashSet == null) {
            hashSet = new HashSet<>();
            A0F2.A05 = hashSet;
        }
        hashSet.add(A0F);
        A0F.A02 = i;
        A0F.A01 = i2;
    }

    public String toString() {
        StringBuilder A0g = AnonymousClass001.A0g();
        String str = this.A0n;
        A0g.append(str != null ? C03K.A0C("id: ", str, HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR) : "");
        A0g.append("(");
        A0g.append(this.A0V);
        A0g.append(", ");
        A0g.append(this.A0W);
        A0g.append(") - (");
        A0g.append(this.A0S);
        A0g.append(" x ");
        A0g.append(this.A0A);
        return AnonymousClass001.A0Z(")", A0g);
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
    
        if ((r5 instanceof kotlin.C4hc) != false) goto L111;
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
    private void A05(kotlin.C4h4 r38, kotlin.C4h2 r39, kotlin.C4h2 r40, kotlin.C4hZ r41, kotlin.C4hZ r42, kotlin.C4hf r43, float r44, float r45, int r46, int r47, int r48, int r49, int r50, int r51, int r52, int r53, boolean r54, boolean r55, boolean r56, boolean r57, boolean r58, boolean r59, boolean r60, boolean r61, boolean r62, boolean r63, boolean r64) {
        /*
            Method dump skipped, instructions count: 964
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4hi.A05(X.4h4, X.4h2, X.4h2, X.4hZ, X.4hZ, X.4hf, float, float, int, int, int, int, int, int, int, int, boolean, boolean, boolean, boolean, boolean, boolean, boolean, boolean, boolean, boolean, boolean):void");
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
    
        if ((r82 instanceof kotlin.C4hh) == false) goto L186;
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
    public void A0Q(kotlin.C4h4 r83, boolean r84) {
        /*
            Method dump skipped, instructions count: 1692
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4hi.A0Q(X.4h4, boolean):void");
    }
}
