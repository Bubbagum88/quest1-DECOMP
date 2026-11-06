package X;

import android.content.Context;
import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import java.util.Map;

/* renamed from: X.0Fx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03740Fx implements InterfaceC03860Gl {
    public C012605r A00;
    public final C0CC A01;
    public final C0AW A02;
    public final C0Ga A03;
    public final C0GC A04;
    public final C0BN A05;
    public final C0G9 A06;
    public final AbrContextAwareConfiguration A07;
    public final C0G3 A08;
    public final C07T A09;
    public final C0CC A0A;
    public final C0G7 A0B;
    public final C0G6 A0C;
    public final C0G9 A0D;
    public final C03740Fx A0E;
    public final C0G8 A0F;
    public volatile int A0G = -1;
    public volatile C0SU A0H;
    public volatile C0SU A0I;
    public volatile String A0J;
    public volatile boolean A0K;
    public volatile boolean A0L;
    public volatile C0SU[] A0M;

    /* JADX WARN: Type inference failed for: r0v5, types: [X.0G7] */
    /* JADX WARN: Type inference failed for: r1v2, types: [X.03m] */
    public C03740Fx(Context context, C0CC c0cc, C0CC c0cc2, C0AW c0aw, C0BN c0bn, C03740Fx c03740Fx, final AbrContextAwareConfiguration abrContextAwareConfiguration, C0G3 c0g3, C07T c07t) {
        final C0G3 c0g1 = c0g3;
        c0cc.getClass();
        this.A01 = c0cc;
        this.A02 = c0aw;
        this.A09 = c07t;
        c0g1 = c0g3 == null ? new C0G1() : c0g1;
        this.A08 = c0g1;
        this.A05 = c0bn;
        this.A0E = c03740Fx;
        this.A0A = c0cc2;
        C0GC c0gc = new C0GC(context, c0aw, abrContextAwareConfiguration, c07t);
        this.A04 = c0gc;
        this.A03 = new C0Ga(c0gc);
        this.A07 = abrContextAwareConfiguration;
        this.A0F = new C0G8(c0cc, c0cc2, abrContextAwareConfiguration, c0g1, c0aw.A02);
        this.A0C = new C0G6(abrContextAwareConfiguration, c0g1);
        synchronized (c0aw) {
        }
        final Integer num = C1VU.A0C;
        final ?? r1 = new C01K(num) { // from class: X.03m
            public final Integer A00;

            {
                this.A00 = num;
            }

            public final boolean equals(Object obj) {
                return this == obj || ((obj instanceof C03m) && this.A00 == ((C03m) obj).A00);
            }

            public final int hashCode() {
                String str;
                int iIntValue = this.A00.intValue();
                switch (iIntValue) {
                    case 1:
                        str = "MIDDLE_QUALITY";
                        break;
                    case 2:
                        str = "HIGH_QUALITY";
                        break;
                    default:
                        str = "DEFAULT_LOW";
                        break;
                }
                return ((((((str.hashCode() + iIntValue) * 31) + 1237) * 31) + 1237) * 31 * 31 * 31) + 1237;
            }

            public final String toString() {
                String str;
                Integer num2 = this.A00;
                StringBuilder sbA0o = AnonymousClass000.A0o("FOSAbrQualitySelectorConfig(selectionMode=");
                if (num2 != null) {
                    switch (num2.intValue()) {
                        case 1:
                            str = "MIDDLE_QUALITY";
                            break;
                        case 2:
                            str = "HIGH_QUALITY";
                            break;
                        default:
                            str = "DEFAULT_LOW";
                            break;
                    }
                } else {
                    str = "null";
                }
                sbA0o.append(str);
                sbA0o.append(", enableAdaptiveVideoSelectorInBasicMode=");
                sbA0o.append(false);
                sbA0o.append(", getLowestQualityAboveThreshold=");
                sbA0o.append(false);
                sbA0o.append(", threshold=");
                sbA0o.append(0);
                sbA0o.append(", qpl=");
                sbA0o.append((Object) null);
                return AnonymousClass003.A0g(", enableQualityLogging=", sbA0o, false);
            }
        };
        this.A0B = new C0GK(r1, abrContextAwareConfiguration, c0g1) { // from class: X.0G7
            public final C03m A00;
            public final AbrContextAwareConfiguration A01;
            public final C0G3 A02;

            {
                this.A02 = c0g1;
                this.A01 = abrContextAwareConfiguration;
                this.A00 = r1;
            }

            @Override // X.C0GK
            public final /* synthetic */ void A2i(C0SU c0su) {
            }

            /* JADX WARN: Incorrect types in method signature: (LX/0GL;[LX/0SU;Ljava/util/Map<Ljava/lang/String;LX/0GT;>;LX/0SU;IILX/0GP;)LX/0Gt; */
            @Override // X.C0GK
            public final C03940Gt A4e(C0SU c0su, C0GL c0gl, C0GP c0gp, Map map, C0SU[] c0suArr, int i, int i2) {
                this.A02.A1U(C0GG.A0G);
                return C03940Gt.A00(c0suArr[c0suArr.length - 1]);
            }

            @Override // X.C0GK
            public final boolean ABb() {
                return false;
            }

            @Override // X.C0GK
            public final boolean AMn() {
                return false;
            }
        };
        this.A0D = new C0G9(c0cc, abrContextAwareConfiguration, c0g1);
        this.A06 = new C0G9(c0cc, abrContextAwareConfiguration, c0g1);
    }

    public static int A00(C03740Fx c03740Fx, boolean z) {
        if (z) {
            C03740Fx c03740Fx2 = c03740Fx.A0E;
            int i = c03740Fx2 != null ? c03740Fx2.A0G : c03740Fx.A0G;
            if (i >= 0) {
                return i;
            }
            C0SU c0su = c03740Fx2 != null ? c03740Fx2.A0I : c03740Fx.A0I;
            if (c0su != null) {
                return c0su.A05;
            }
            AbstractC03240Dw.A02("StitchAbrEvaluator", "Didn't find a video bitrate for this audio selection", c03740Fx.A02.A01);
        }
        return 0;
    }

    private C0GK A01(boolean z) {
        boolean z2;
        C0AW c0aw = this.A02;
        synchronized (c0aw) {
        }
        synchronized (c0aw) {
            z2 = c0aw.A0C;
        }
        return (z2 || c0aw.A0B) ? this.A0C : this.A07.enableQoERationalGamblerAbr(z) ? this.A0D : this.A0F;
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x004d  */
    /* JADX WARN: Removed duplicated region for block: B:47:0x014d  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x0151  */
    /* JADX WARN: Removed duplicated region for block: B:54:0x0186  */
    /* JADX WARN: Removed duplicated region for block: B:65:0x01bc A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:67:0x01c0  */
    /* JADX WARN: Removed duplicated region for block: B:68:0x01c3  */
    /* JADX WARN: Removed duplicated region for block: B:69:0x01da  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C0BC A02(X.C0SU r46, X.C03740Fx r47, X.C0GP r48, X.InterfaceC03920Gr r49, java.lang.String r50, java.lang.String r51, java.util.ArrayList r52, X.C0SU[] r53) {
        /*
            Method dump skipped, instructions count: 771
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C03740Fx.A02(X.0SU, X.0Fx, X.0GP, X.0Gr, java.lang.String, java.lang.String, java.util.ArrayList, X.0SU[]):X.0BC");
    }

    public final List<String> A03() {
        if (this.A0M == null) {
            return Collections.EMPTY_LIST;
        }
        ArrayList arrayList = new ArrayList();
        for (C0SU c0su : this.A0M) {
            if (C04650Jq.A00(c0su).A0A != null) {
                arrayList.add(C04650Jq.A00(c0su).A0A);
            }
        }
        arrayList.size();
        return arrayList;
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0030  */
    /* JADX WARN: Removed duplicated region for block: B:117:0x01fb  */
    /* JADX WARN: Removed duplicated region for block: B:121:0x020a  */
    /* JADX WARN: Removed duplicated region for block: B:124:0x021e A[Catch: all -> 0x03f7, TryCatch #6 {all -> 0x03f7, blocks: (B:119:0x0204, B:122:0x020c, B:124:0x021e, B:127:0x0227, B:130:0x0231, B:186:0x03d7, B:131:0x023a, B:133:0x0246, B:135:0x024a, B:137:0x0252, B:139:0x0258, B:140:0x0264, B:148:0x027a, B:152:0x02ac, B:156:0x02cb, B:158:0x02ea, B:161:0x02f3, B:163:0x032f, B:181:0x0382, B:182:0x03bf, B:184:0x03c7, B:165:0x0333, B:167:0x0337, B:178:0x037b, B:193:0x03e3, B:194:0x03e6, B:147:0x0274, B:195:0x03e7, B:168:0x033c, B:170:0x0354, B:173:0x035c, B:175:0x0376, B:177:0x037a, B:190:0x03e0, B:191:0x03e1, B:176:0x0377), top: B:488:0x0204, inners: #1, #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:156:0x02cb A[Catch: all -> 0x03f7, PHI: r40
  0x02cb: PHI (r40v13 boolean) = (r40v12 boolean), (r40v12 boolean), (r40v15 boolean) binds: [B:155:0x02c9, B:150:0x02a8, B:154:0x02c6] A[DONT_GENERATE, DONT_INLINE], TryCatch #6 {all -> 0x03f7, blocks: (B:119:0x0204, B:122:0x020c, B:124:0x021e, B:127:0x0227, B:130:0x0231, B:186:0x03d7, B:131:0x023a, B:133:0x0246, B:135:0x024a, B:137:0x0252, B:139:0x0258, B:140:0x0264, B:148:0x027a, B:152:0x02ac, B:156:0x02cb, B:158:0x02ea, B:161:0x02f3, B:163:0x032f, B:181:0x0382, B:182:0x03bf, B:184:0x03c7, B:165:0x0333, B:167:0x0337, B:178:0x037b, B:193:0x03e3, B:194:0x03e6, B:147:0x0274, B:195:0x03e7, B:168:0x033c, B:170:0x0354, B:173:0x035c, B:175:0x0376, B:177:0x037a, B:190:0x03e0, B:191:0x03e1, B:176:0x0377), top: B:488:0x0204, inners: #1, #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:158:0x02ea A[Catch: all -> 0x03f7, TRY_LEAVE, TryCatch #6 {all -> 0x03f7, blocks: (B:119:0x0204, B:122:0x020c, B:124:0x021e, B:127:0x0227, B:130:0x0231, B:186:0x03d7, B:131:0x023a, B:133:0x0246, B:135:0x024a, B:137:0x0252, B:139:0x0258, B:140:0x0264, B:148:0x027a, B:152:0x02ac, B:156:0x02cb, B:158:0x02ea, B:161:0x02f3, B:163:0x032f, B:181:0x0382, B:182:0x03bf, B:184:0x03c7, B:165:0x0333, B:167:0x0337, B:178:0x037b, B:193:0x03e3, B:194:0x03e6, B:147:0x0274, B:195:0x03e7, B:168:0x033c, B:170:0x0354, B:173:0x035c, B:175:0x0376, B:177:0x037a, B:190:0x03e0, B:191:0x03e1, B:176:0x0377), top: B:488:0x0204, inners: #1, #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:160:0x02f1  */
    /* JADX WARN: Removed duplicated region for block: B:170:0x0354 A[Catch: all -> 0x03e2, TryCatch #2 {all -> 0x03e2, blocks: (B:168:0x033c, B:170:0x0354, B:173:0x035c, B:175:0x0376, B:177:0x037a, B:190:0x03e0, B:191:0x03e1, B:176:0x0377), top: B:481:0x033c, outer: #6, inners: #7 }] */
    /* JADX WARN: Removed duplicated region for block: B:172:0x035a  */
    /* JADX WARN: Removed duplicated region for block: B:336:0x0648  */
    /* JADX WARN: Removed duplicated region for block: B:339:0x0668  */
    /* JADX WARN: Removed duplicated region for block: B:393:0x07c1  */
    /* JADX WARN: Removed duplicated region for block: B:455:0x08c9  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x00e3  */
    /* JADX WARN: Removed duplicated region for block: B:77:0x015f  */
    @Override // X.InterfaceC03860Gl
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A51(X.C03930Gs r76, X.EnumC003701m r77, final X.C0GV r78, java.lang.Integer r79, final java.lang.Object r80, java.util.Map r81, X.C0SU[] r82, X.C0SU[] r83, float r84, long r85, long r87, long r89) {
        /*
            Method dump skipped, instructions count: 2375
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C03740Fx.A51(X.0Gs, X.01m, X.0GV, java.lang.Integer, java.lang.Object, java.util.Map, X.0SU[], X.0SU[], float, long, long, long):void");
    }
}
