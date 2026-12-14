package X;

import androidx.recyclerview.widget.RecyclerView;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.oculus.aidl.OVRServiceInterface;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;

/* renamed from: X.1Jm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C15281Jm {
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
    public C15391Jy A0Z;
    public C15391Jy A0a;
    public C15391Jy A0b;
    public C15391Jy A0c;
    public C15391Jy A0d;
    public C15391Jy A0e;
    public C15391Jy A0f;
    public C15391Jy A0g;
    public C15281Jm A0h;
    public C15321Jr A0i;
    public C15321Jr A0j;
    public Object A0m;
    public String A0n;
    public String A0o;
    public ArrayList A0p;
    public boolean A0s;
    public float[] A0y;
    public C15391Jy[] A11;
    public C1JZ[] A12;
    public C15281Jm[] A13;
    public C15281Jm[] A14;
    public boolean[] A16;
    public boolean A0v = false;
    public C15311Jp A0k = null;
    public C1Jq A0l = null;
    public boolean[] A15 = {true, true};
    public boolean A0u = true;
    public int A0T = -1;
    public int A0B = -1;
    public C15251Jg A0Y = new C15251Jg(this);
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
    public float A00 = RecyclerView.DECELERATION_RATE;
    public boolean A0q = false;
    public boolean A0t = false;
    public int A0E = 0;
    public int A0F = 0;

    public final void A0E() {
        this.A17 = false;
        this.A0w = false;
        this.A0r = false;
        this.A0x = false;
        ArrayList arrayList = this.A0p;
        int size = arrayList.size();
        for (int i = 0; i < size; i++) {
            C15391Jy c15391Jy = (C15391Jy) arrayList.get(i);
            c15391Jy.A06 = false;
            c15391Jy.A00 = 0;
        }
    }

    public final void A0L(C1K1 c1k1, C15291Jn c15291Jn, HashSet hashSet, int i, boolean z) {
        if (z) {
            if (!hashSet.contains(this)) {
                return;
            }
            C1K7.A00(c1k1, this, c15291Jn);
            hashSet.remove(this);
            A0M(c1k1, C0S9.A1N(c15291Jn.A01 & 64, 64));
        }
        if (i == 0) {
            HashSet hashSet2 = this.A0e.A05;
            if (hashSet2 != null) {
                Iterator it = hashSet2.iterator();
                while (it.hasNext()) {
                    ((C15391Jy) it.next()).A08.A0L(c1k1, c15291Jn, hashSet, 0, true);
                }
            }
            HashSet hashSet3 = this.A0f.A05;
            if (hashSet3 != null) {
                Iterator it2 = hashSet3.iterator();
                while (it2.hasNext()) {
                    ((C15391Jy) it2.next()).A08.A0L(c1k1, c15291Jn, hashSet, 0, true);
                }
                return;
            }
            return;
        }
        HashSet hashSet4 = this.A0g.A05;
        if (hashSet4 != null) {
            Iterator it3 = hashSet4.iterator();
            while (it3.hasNext()) {
                ((C15391Jy) it3.next()).A08.A0L(c1k1, c15291Jn, hashSet, i, true);
            }
        }
        HashSet hashSet5 = this.A0a.A05;
        if (hashSet5 != null) {
            Iterator it4 = hashSet5.iterator();
            while (it4.hasNext()) {
                ((C15391Jy) it4.next()).A08.A0L(c1k1, c15291Jn, hashSet, i, true);
            }
        }
        HashSet hashSet6 = this.A0Z.A05;
        if (hashSet6 != null) {
            Iterator it5 = hashSet6.iterator();
            while (it5.hasNext()) {
                ((C15391Jy) it5.next()).A08.A0L(c1k1, c15291Jn, hashSet, i, true);
            }
        }
    }

    public final void A0O(StringBuilder sb) {
        String str;
        if (this instanceof C15291Jn) {
            C1KF c1kf = (C1KF) this;
            sb.append(AnonymousClass002.A02(c1kf.A0o, ":{\n"));
            sb.append(AnonymousClass002.A01("  actualWidth:", c1kf.A0S));
            sb.append("\n");
            sb.append(AnonymousClass002.A01("  actualHeight:", c1kf.A0A));
            sb.append("\n");
            Iterator it = c1kf.A00.iterator();
            while (it.hasNext()) {
                ((C15281Jm) it.next()).A0O(sb);
                sb.append(",\n");
            }
            str = "}";
        } else {
            sb.append(AnonymousClass002.A07("  ", this.A0o, ":{\n"));
            sb.append(AnonymousClass002.A01("    actualWidth:", this.A0S));
            sb.append("\n");
            sb.append(AnonymousClass002.A01("    actualHeight:", this.A0A));
            sb.append("\n");
            sb.append(AnonymousClass002.A01("    actualLeft:", this.A0V));
            sb.append("\n");
            sb.append(AnonymousClass002.A01("    actualTop:", this.A0W));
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
            int[] iArr = this.A0z;
            A06("    width", sb, this.A04, i, i2, iArr[0], this.A0L, this.A0H);
            A06("    height", sb, this.A03, this.A0A, this.A0M, iArr[1], this.A0K, this.A0G);
            float f = this.A01;
            int i3 = this.A09;
            if (f != RecyclerView.DECELERATION_RATE) {
                sb.append("    dimensionRatio");
                sb.append(" :  [");
                sb.append(f);
                sb.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                sb.append(i3);
                sb.append("],\n");
            }
            float f2 = this.A02;
            A05("    horizontalBias", sb, f2, (f2 > 0.5f ? 1 : (f2 == 0.5f ? 0 : -1)));
            float f3 = this.A06;
            A05("    verticalBias", sb, f3, (f3 > 0.5f ? 1 : (f3 == 0.5f ? 0 : -1)));
            A02(this.A0C, sb, "    horizontalChainStyle", 0);
            A02(this.A0P, sb, "    verticalChainStyle", 0);
            str = "  }";
        }
        sb.append(str);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final boolean A0X(int i) {
        C15391Jy c15391Jy;
        int i2;
        if (i == 0) {
            boolean A0l = AnonymousClass000.A0l(this.A0e.A04);
            c15391Jy = this.A0f;
            i2 = A0l;
        } else {
            int i3 = (AnonymousClass000.A0l(this.A0g.A04) ? 1 : 0) + (AnonymousClass000.A0l(this.A0a.A04) ? 1 : 0);
            c15391Jy = this.A0Z;
            i2 = i3;
        }
        return i2 + (AnonymousClass000.A0l(c15391Jy.A04) ? 1 : 0) < 2;
    }

    public static void A02(int i, StringBuilder sb, String str, int i2) {
        if (i != i2) {
            sb.append(str);
            sb.append(" :   ");
            sb.append(i);
            sb.append(",\n");
        }
    }

    public static void A04(C15391Jy c15391Jy, String str, StringBuilder sb) {
        C15391Jy c15391Jy2 = c15391Jy.A04;
        if (c15391Jy2 != null) {
            sb.append("    ");
            sb.append(str);
            sb.append(" : [ '");
            sb.append(c15391Jy2);
            sb.append("'");
            int i = c15391Jy.A01;
            if (i != Integer.MIN_VALUE || c15391Jy.A02 != 0) {
                sb.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                sb.append(c15391Jy.A02);
                if (i != Integer.MIN_VALUE) {
                    sb.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                    sb.append(i);
                    sb.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                }
            }
            sb.append(" ] ,\n");
        }
    }

    public static void A05(String str, StringBuilder sb, float f, int i) {
        if (i != 0) {
            sb.append(str);
            sb.append(" :   ");
            sb.append(f);
            sb.append(",\n");
        }
    }

    public final int A07() {
        if (this.A0R == 8) {
            return 0;
        }
        return this.A0A;
    }

    public final int A08() {
        if (this.A0R == 8) {
            return 0;
        }
        return this.A0S;
    }

    public final int A09() {
        C15281Jm c15281Jm = this.A0h;
        return (c15281Jm == null || !(c15281Jm instanceof C15291Jn)) ? this.A0V : ((C15291Jn) c15281Jm).A02 + this.A0V;
    }

    public final int A0A() {
        C15281Jm c15281Jm = this.A0h;
        return (c15281Jm == null || !(c15281Jm instanceof C15291Jn)) ? this.A0W : ((C15291Jn) c15281Jm).A03 + this.A0W;
    }

    public final C15391Jy A0B(EnumC15211Ja enumC15211Ja) {
        if (this instanceof C15371Jw) {
            C15371Jw c15371Jw = (C15371Jw) this;
            switch (enumC15211Ja.ordinal()) {
                case 1:
                case 3:
                    if (c15371Jw.A01 != 1) {
                        return null;
                    }
                    break;
                case 2:
                case 4:
                    if (c15371Jw.A01 != 0) {
                        return null;
                    }
                    break;
                default:
                    return null;
            }
            return c15371Jw.A04;
        }
        switch (enumC15211Ja.ordinal()) {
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
            case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                return this.A0b;
            case 7:
                return this.A0c;
            case 8:
                return this.A0d;
            default:
                throw C0SA.A0F(enumC15211Ja.name());
        }
    }

    public void A0C() {
        this.A0e.A03();
        this.A0g.A03();
        this.A0f.A03();
        this.A0a.A03();
        this.A0Z.A03();
        this.A0c.A03();
        this.A0d.A03();
        this.A0b.A03();
        this.A0h = null;
        this.A00 = RecyclerView.DECELERATION_RATE;
        this.A0S = 0;
        this.A0A = 0;
        this.A01 = RecyclerView.DECELERATION_RATE;
        this.A09 = -1;
        this.A0V = 0;
        this.A0W = 0;
        this.A08 = 0;
        this.A0N = 0;
        this.A0M = 0;
        this.A02 = 0.5f;
        this.A06 = 0.5f;
        C1JZ[] c1jzArr = this.A12;
        C1JZ c1jz = C1JZ.FIXED;
        c1jzArr[0] = c1jz;
        c1jzArr[1] = c1jz;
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

    public final void A0D() {
        if (this.A0k == null) {
            this.A0k = new C15311Jp(this);
        }
        if (this.A0l == null) {
            this.A0l = new C1Jq(this);
        }
    }

    public final void A0F(int i) {
        this.A0A = i;
        int i2 = this.A0M;
        if (i < i2) {
            this.A0A = i2;
        }
    }

    public final void A0G(int i) {
        this.A0S = i;
        int i2 = this.A0N;
        if (i < i2) {
            this.A0S = i2;
        }
    }

    public final void A0H(int i, int i2) {
        if (this.A17) {
            return;
        }
        C15391Jy c15391Jy = this.A0e;
        c15391Jy.A00 = i;
        c15391Jy.A06 = true;
        C15391Jy c15391Jy2 = this.A0f;
        c15391Jy2.A00 = i2;
        c15391Jy2.A06 = true;
        this.A0V = i;
        this.A0S = i2 - i;
        this.A17 = true;
    }

    public final void A0I(int i, int i2) {
        if (this.A0w) {
            return;
        }
        C15391Jy c15391Jy = this.A0g;
        c15391Jy.A00 = i;
        c15391Jy.A06 = true;
        C15391Jy c15391Jy2 = this.A0a;
        c15391Jy2.A00 = i2;
        c15391Jy2.A06 = true;
        this.A0W = i;
        this.A0A = i2 - i;
        if (this.A0q) {
            C15391Jy c15391Jy3 = this.A0Z;
            c15391Jy3.A00 = i + this.A08;
            c15391Jy3.A06 = true;
        }
        this.A0w = true;
    }

    public void A0J(C1KJ c1kj) {
        this.A0e.A04();
        this.A0g.A04();
        this.A0f.A04();
        this.A0a.A04();
        this.A0Z.A04();
        this.A0b.A04();
        this.A0c.A04();
        this.A0d.A04();
    }

    public final void A0K(C1K1 c1k1) {
        c1k1.A09(this.A0e);
        c1k1.A09(this.A0g);
        c1k1.A09(this.A0f);
        c1k1.A09(this.A0a);
        if (this.A08 > 0) {
            c1k1.A09(this.A0Z);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:165:0x02af, code lost:
    
        if (r0.A04 != null) goto L156;
     */
    /* JADX WARN: Code restructure failed: missing block: B:174:0x02e6, code lost:
    
        if (r8 == (-1)) goto L178;
     */
    /* JADX WARN: Code restructure failed: missing block: B:175:0x02e8, code lost:
    
        r76 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:179:0x02f4, code lost:
    
        if ((r79 instanceof X.C15291Jn) == false) goto L183;
     */
    /* JADX WARN: Code restructure failed: missing block: B:271:0x0590, code lost:
    
        if (r8 != 1) goto L177;
     */
    /* JADX WARN: Code restructure failed: missing block: B:284:0x02cd, code lost:
    
        if (r79.A0K == 0) goto L169;
     */
    /* JADX WARN: Code restructure failed: missing block: B:288:0x059c, code lost:
    
        if (r79.A0K > 0) goto L286;
     */
    /* JADX WARN: Code restructure failed: missing block: B:289:0x05ab, code lost:
    
        r79.A05 = 1.0f / r6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:290:0x059f, code lost:
    
        if (r9 != null) goto L169;
     */
    /* JADX WARN: Code restructure failed: missing block: B:294:0x05a9, code lost:
    
        if (r13.A04 != null) goto L286;
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x006d, code lost:
    
        if (r79.A0w != false) goto L20;
     */
    /* JADX WARN: Code restructure failed: missing block: B:300:0x05c6, code lost:
    
        if (r13.A04 != null) goto L156;
     */
    /* JADX WARN: Code restructure failed: missing block: B:301:0x05b3, code lost:
    
        if (r11 == 0) goto L152;
     */
    /* JADX WARN: Code restructure failed: missing block: B:316:0x0608, code lost:
    
        if (r7 == r23) goto L170;
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x00ec, code lost:
    
        if (r79.A0w != false) goto L48;
     */
    /* JADX WARN: Code restructure failed: missing block: B:6:0x0046, code lost:
    
        if (r0 != 3) goto L8;
     */
    /* JADX WARN: Removed duplicated region for block: B:134:0x0244  */
    /* JADX WARN: Removed duplicated region for block: B:137:0x0250  */
    /* JADX WARN: Removed duplicated region for block: B:140:0x0264  */
    /* JADX WARN: Removed duplicated region for block: B:143:0x027a  */
    /* JADX WARN: Removed duplicated region for block: B:171:0x02e0 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:178:0x02ee  */
    /* JADX WARN: Removed duplicated region for block: B:182:0x0311  */
    /* JADX WARN: Removed duplicated region for block: B:201:0x053b  */
    /* JADX WARN: Removed duplicated region for block: B:204:0x0545  */
    /* JADX WARN: Removed duplicated region for block: B:206:0x0586  */
    /* JADX WARN: Removed duplicated region for block: B:207:0x0589  */
    /* JADX WARN: Removed duplicated region for block: B:209:0x035a  */
    /* JADX WARN: Removed duplicated region for block: B:225:0x03a3 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:235:0x03bb  */
    /* JADX WARN: Removed duplicated region for block: B:238:0x03c5  */
    /* JADX WARN: Removed duplicated region for block: B:246:0x03d9  */
    /* JADX WARN: Removed duplicated region for block: B:250:0x0515  */
    /* JADX WARN: Removed duplicated region for block: B:254:0x0526  */
    /* JADX WARN: Removed duplicated region for block: B:257:0x0446  */
    /* JADX WARN: Removed duplicated region for block: B:264:0x0470  */
    /* JADX WARN: Removed duplicated region for block: B:271:0x0590  */
    /* JADX WARN: Removed duplicated region for block: B:283:0x02cb  */
    /* JADX WARN: Removed duplicated region for block: B:286:0x0598  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x006b  */
    /* JADX WARN: Removed duplicated region for block: B:321:0x061e  */
    /* JADX WARN: Removed duplicated region for block: B:322:0x0624  */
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
    public void A0M(X.C1K1 r80, boolean r81) {
        /*
            Method dump skipped, instructions count: 1690
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C15281Jm.A0M(X.1K1, boolean):void");
    }

    public final void A0P(boolean z) {
        int i;
        int i2;
        if (this instanceof C15371Jw) {
            C15371Jw c15371Jw = (C15371Jw) this;
            C15281Jm c15281Jm = c15371Jw.A0h;
            if (c15281Jm != null) {
                int A00 = C1K1.A00(c15371Jw.A04);
                if (c15371Jw.A01 == 1) {
                    c15371Jw.A0V = A00;
                    c15371Jw.A0W = 0;
                    c15371Jw.A0F(c15281Jm.A07());
                    c15371Jw.A0G(0);
                    return;
                }
                c15371Jw.A0V = 0;
                c15371Jw.A0W = A00;
                c15371Jw.A0G(c15281Jm.A08());
                c15371Jw.A0F(0);
                return;
            }
            return;
        }
        int A002 = C1K1.A00(this.A0e);
        int A003 = C1K1.A00(this.A0g);
        int A004 = C1K1.A00(this.A0f);
        int A005 = C1K1.A00(this.A0a);
        if (z) {
            C15311Jp c15311Jp = this.A0k;
            if (c15311Jp != null) {
                C15381Jx c15381Jx = c15311Jp.A05;
                if (c15381Jx.A0B) {
                    C15381Jx c15381Jx2 = c15311Jp.A04;
                    if (c15381Jx2.A0B) {
                        A002 = c15381Jx.A04;
                        A004 = c15381Jx2.A04;
                    }
                }
            }
            C1Jq c1Jq = this.A0l;
            if (c1Jq != null) {
                C15381Jx c15381Jx3 = c1Jq.A05;
                if (c15381Jx3.A0B) {
                    C15381Jx c15381Jx4 = c1Jq.A04;
                    if (c15381Jx4.A0B) {
                        A003 = c15381Jx3.A04;
                        A005 = c15381Jx4.A04;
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
        C1JZ[] c1jzArr = this.A12;
        C1JZ c1jz = c1jzArr[0];
        C1JZ c1jz2 = C1JZ.FIXED;
        if (c1jz == c1jz2 && i4 < (i2 = this.A0S)) {
            i4 = i2;
        }
        C1JZ c1jz3 = c1jzArr[1];
        if (c1jz3 == c1jz2 && i5 < (i = this.A0A)) {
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
        if (i10 > 0 && c1jz == C1JZ.MATCH_CONSTRAINT) {
            i6 = Math.min(i6, i10);
            this.A0S = i6;
        }
        int i11 = this.A0I;
        if (i11 > 0 && c1jz3 == C1JZ.MATCH_CONSTRAINT) {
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

    public void A0Q(boolean z, boolean z2) {
        int i;
        int i2;
        C15311Jp c15311Jp = this.A0k;
        boolean z3 = z & c15311Jp.A09;
        C1Jq c1Jq = this.A0l;
        boolean z4 = z2 & c1Jq.A09;
        int i3 = c15311Jp.A05.A04;
        int i4 = c1Jq.A05.A04;
        int i5 = c15311Jp.A04.A04;
        int i6 = c1Jq.A04.A04;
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
            if (this.A12[0] == C1JZ.FIXED && i8 < (i2 = this.A0S)) {
                i8 = i2;
            }
            this.A0S = i8;
            int i10 = this.A0N;
            if (i8 < i10) {
                this.A0S = i10;
            }
        }
        if (z4) {
            if (this.A12[1] == C1JZ.FIXED && i9 < (i = this.A0A)) {
                i9 = i;
            }
            this.A0A = i9;
            int i11 = this.A0M;
            if (i9 < i11) {
                this.A0A = i11;
            }
        }
    }

    public final boolean A0R() {
        return (this instanceof C15371Jw) || (this instanceof C15361Jv) || this.A0R != 8;
    }

    public final boolean A0S() {
        if (this instanceof C15371Jw) {
            return ((C15371Jw) this).A05;
        }
        if (this instanceof C15361Jv) {
            return ((C15361Jv) this).A03;
        }
        if (this.A17) {
            return true;
        }
        return this.A0e.A06 && this.A0f.A06;
    }

    public final boolean A0T() {
        if (this instanceof C15371Jw) {
            return ((C15371Jw) this).A05;
        }
        if (this instanceof C15361Jv) {
            return ((C15361Jv) this).A03;
        }
        if (this.A0w) {
            return true;
        }
        return this.A0g.A06 && this.A0a.A06;
    }

    public final boolean A0U() {
        C15391Jy c15391Jy = this.A0e;
        C15391Jy c15391Jy2 = c15391Jy.A04;
        if (c15391Jy2 != null && c15391Jy2.A04 == c15391Jy) {
            return true;
        }
        C15391Jy c15391Jy3 = this.A0f;
        C15391Jy c15391Jy4 = c15391Jy3.A04;
        return c15391Jy4 != null && c15391Jy4.A04 == c15391Jy3;
    }

    public final boolean A0V() {
        C15391Jy c15391Jy = this.A0g;
        C15391Jy c15391Jy2 = c15391Jy.A04;
        if (c15391Jy2 != null && c15391Jy2.A04 == c15391Jy) {
            return true;
        }
        C15391Jy c15391Jy3 = this.A0a;
        C15391Jy c15391Jy4 = c15391Jy3.A04;
        return c15391Jy4 != null && c15391Jy4.A04 == c15391Jy3;
    }

    public final boolean A0W() {
        return this.A0u && this.A0R != 8;
    }

    public C15281Jm() {
        C15391Jy c15391Jy = new C15391Jy(EnumC15211Ja.LEFT, this);
        this.A0e = c15391Jy;
        C15391Jy c15391Jy2 = new C15391Jy(EnumC15211Ja.TOP, this);
        this.A0g = c15391Jy2;
        C15391Jy c15391Jy3 = new C15391Jy(EnumC15211Ja.RIGHT, this);
        this.A0f = c15391Jy3;
        C15391Jy c15391Jy4 = new C15391Jy(EnumC15211Ja.BOTTOM, this);
        this.A0a = c15391Jy4;
        C15391Jy c15391Jy5 = new C15391Jy(EnumC15211Ja.BASELINE, this);
        this.A0Z = c15391Jy5;
        this.A0c = new C15391Jy(EnumC15211Ja.CENTER_X, this);
        this.A0d = new C15391Jy(EnumC15211Ja.CENTER_Y, this);
        C15391Jy c15391Jy6 = new C15391Jy(EnumC15211Ja.CENTER, this);
        this.A0b = c15391Jy6;
        this.A11 = new C15391Jy[]{c15391Jy, c15391Jy3, c15391Jy2, c15391Jy4, c15391Jy5, c15391Jy6};
        this.A0p = AnonymousClass000.A0R();
        this.A16 = new boolean[2];
        C1JZ c1jz = C1JZ.FIXED;
        this.A12 = new C1JZ[]{c1jz, c1jz};
        this.A0h = null;
        this.A0S = 0;
        this.A0A = 0;
        this.A01 = RecyclerView.DECELERATION_RATE;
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
        this.A13 = new C15281Jm[]{null, null};
        this.A14 = new C15281Jm[]{null, null};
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

    public static int A00(C15281Jm c15281Jm, int i, int i2, boolean z) {
        c15281Jm.A0F(i);
        return (!z || c15281Jm.A0A() + c15281Jm.A0A <= i2) ? i2 : Math.max(i2, c15281Jm.A0A() + c15281Jm.A0A + c15281Jm.A0B(EnumC15211Ja.BOTTOM).A02());
    }

    public static C1K5 A01(C1K1 c1k1, EnumC15211Ja enumC15211Ja, C15281Jm c15281Jm) {
        return c1k1.A09(c15281Jm.A0B(enumC15211Ja));
    }

    private void A06(String str, StringBuilder sb, float f, int i, int i2, int i3, int i4, int i5) {
        sb.append(str);
        sb.append(" :  {\n");
        A02(i, sb, "      size", 0);
        A02(i2, sb, "      min", 0);
        A02(i3, sb, "      max", Integer.MAX_VALUE);
        A02(i4, sb, "      matchMin", 0);
        A02(i5, sb, "      matchDef", 0);
        A05("      matchPercent", sb, f, (f > 1.0f ? 1 : (f == 1.0f ? 0 : -1)));
        sb.append("    },\n");
    }

    public final void A0N(EnumC15211Ja enumC15211Ja, EnumC15211Ja enumC15211Ja2, C15281Jm c15281Jm, int i, int i2) {
        C15391Jy A0B = A0B(enumC15211Ja);
        C15391Jy A0B2 = c15281Jm.A0B(enumC15211Ja2);
        if (A0B2 == null) {
            A0B.A03();
            return;
        }
        A0B.A04 = A0B2;
        HashSet hashSet = A0B2.A05;
        if (hashSet == null) {
            hashSet = C0S9.A0n();
            A0B2.A05 = hashSet;
        }
        hashSet.add(A0B);
        A0B.A02 = i;
        A0B.A01 = i2;
    }

    public String toString() {
        StringBuilder A0L = AnonymousClass000.A0L();
        String str = OacrConstants.AUTO_SPEECH_DOMAIN;
        String str2 = this.A0n;
        if (str2 != null) {
            str = AnonymousClass002.A07("id: ", str2, " ");
        }
        A0L.append(str);
        A0L.append("(");
        A0L.append(this.A0V);
        C0SA.A0e(A0L);
        A0L.append(this.A0W);
        A0L.append(") - (");
        A0L.append(this.A0S);
        A0L.append(" x ");
        A0L.append(this.A0A);
        return AnonymousClass000.A0G(")", A0L);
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
    
        if ((r5 instanceof X.C15361Jv) != false) goto L111;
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
    private void A03(X.C1K1 r38, X.C1K5 r39, X.C1K5 r40, X.C15391Jy r41, X.C15391Jy r42, X.C1JZ r43, float r44, float r45, int r46, int r47, int r48, int r49, int r50, int r51, int r52, int r53, boolean r54, boolean r55, boolean r56, boolean r57, boolean r58, boolean r59, boolean r60, boolean r61, boolean r62, boolean r63, boolean r64) {
        /*
            Method dump skipped, instructions count: 964
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C15281Jm.A03(X.1K1, X.1K5, X.1K5, X.1Jy, X.1Jy, X.1JZ, float, float, int, int, int, int, int, int, int, int, boolean, boolean, boolean, boolean, boolean, boolean, boolean, boolean, boolean, boolean, boolean):void");
    }
}
