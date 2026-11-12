package X;

import android.net.Uri;
import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0Fy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03750Fy {
    public HeroPlayerSetting A00;
    public C04470Iy A01;

    public static int A00(C04470Iy c04470Iy, AbstractC04250Hz abstractC04250Hz, long j) {
        C0HY c0hyA03;
        if (abstractC04250Hz == null || (c0hyA03 = abstractC04250Hz.A03()) == null) {
            return 0;
        }
        long jA01 = C04470Iy.A01(c04470Iy, 0);
        long jA7G = c0hyA03.A7G();
        long jMax = Math.max(0L, AnonymousClass002.A0Q(jA7G, c0hyA03.A9U(jA01)));
        int iA9V = (int) c0hyA03.A9V(Math.max(c0hyA03.AA5(jA7G), (c0hyA03.AA5(jMax) + c0hyA03.A6p(jMax, jA01)) - j), jA01);
        AbstractC03240Dw.A02("Exo2DashManifestWrapper", "prefetch: lastSegNum:%d first:%d prefetchStart:%d edgeLatencyMs:%d", Long.valueOf(jMax), Long.valueOf(jA7G), Integer.valueOf(iA9V), Long.valueOf(AnonymousClass000.A0C(j)));
        return iA9V;
    }

    public static C0BC A01(C03740Fx c03740Fx, C03750Fy c03750Fy, String str, List list) {
        String str2;
        if (list != null) {
            ArrayList arrayListA0t = AnonymousClass000.A0t();
            if (!list.isEmpty()) {
                if (list.size() == 1) {
                    arrayListA0t.add(C0GG.A0c);
                } else if (c03740Fx != null) {
                    C0SU[] c0suArrA00 = C0GY.A00(list);
                    C04470Iy c04470Iy = c03750Fy.A01;
                    C0GP c0gpA01 = c04470Iy != null ? C0GO.A01(c04470Iy) : null;
                    if (c0suArrA00.length == 0) {
                        return null;
                    }
                    ArrayList arrayListA0t2 = AnonymousClass000.A0t();
                    boolean zA02 = C0D3.A02(c0suArrA00[0]);
                    int iA05 = zA02 ? 0 : c03740Fx.A04.A05(null, null, null, c0suArrA00);
                    Arrays.sort(c0suArrA00, new C06P());
                    int iA06 = c03740Fx.A04.A06(c0suArrA00);
                    C0G1 c0g1 = new C0G1();
                    AbrContextAwareConfiguration abrContextAwareConfiguration = c03740Fx.A07;
                    C0GK c0g8 = new C0G8(c03740Fx.A01, null, abrContextAwareConfiguration, c0g1, c03740Fx.A02.A02);
                    if (zA02) {
                        String str3 = abrContextAwareConfiguration.abrSetting.audioAbrForceLane;
                        C12060fs.A0K(str3);
                        if (!str3.isEmpty()) {
                            c0g8 = new C0G5(c0g8, abrContextAwareConfiguration, c03740Fx.A08, str3);
                        }
                    }
                    C03940Gt c03940GtA4e = c0g8.A4e(null, new C0GL(null, new C0H4(), null, InterfaceC03920Gr.A02, EnumC003701m.A06, C1VU.A0W, null, C03740Fx.A00(c03740Fx, zA02), 0L, 0L, 0L), c0gpA01, Collections.EMPTY_MAP, c0suArrA00, iA05, iA06);
                    C0SU c0su = c03940GtA4e.A02;
                    if (zA02) {
                        c03740Fx.A0H = c0su;
                    } else {
                        c03740Fx.A0I = c0su;
                    }
                    long j = c03940GtA4e.A00;
                    arrayListA0t2.add(C0GG.A0g);
                    C0BN c0bn = c03740Fx.A05;
                    if (c0bn != null && !abrContextAwareConfiguration.abrSetting.shouldDeprecateLiveInitialABR && (str2 = c0su.A0Y) != null) {
                        c0bn.A02.AMG(str, str2);
                    }
                    C0BC c0bc = new C0BC(c0su, arrayListA0t2, 50, j, j);
                    c0bc.A05 = c03940GtA4e.A03;
                    return c0bc;
                }
                return new C0BC(AbstractC04250Hz.A00(list, 0), arrayListA0t, -1, 0L, 0L);
            }
        }
        return null;
    }

    public static AbstractC04250Hz A02(C0SU c0su, List<AbstractC04250Hz> list) {
        if (c0su == null || list == null) {
            return null;
        }
        Iterator<AbstractC04250Hz> it = list.iterator();
        while (it.hasNext()) {
            AbstractC04250Hz abstractC04250HzA0S = AnonymousClass001.A0S(it);
            String str = abstractC04250HzA0S.A04.A0Y;
            if (str != null && str.equals(c0su.A0Y)) {
                return abstractC04250HzA0S;
            }
        }
        return null;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Hz;Ljava/lang/String;Ljava/util/List<LX/0Be;>;LX/096;LX/0B6;)V */
    public static void A03(C0B6 c0b6, AnonymousClass096 anonymousClass096, AbstractC04250Hz abstractC04250Hz, String str, List list) {
        C0HV c0hv;
        if (abstractC04250Hz == null || (c0hv = abstractC04250Hz.A05) == null) {
            return;
        }
        Uri uriA00 = C0HV.A00(c0hv, abstractC04250Hz);
        if (c0b6.A00(uriA00, str) == null) {
            AbstractC03240Dw.A02("Exo2DashManifestWrapper", "Enqueue dash live init segment uri: %s", uriA00);
            String strA05 = abstractC04250Hz.A05();
            C0SU c0su = abstractC04250Hz.A04;
            C12060fs.A0P(uriA00, 0);
            list.add(new C02560Be(uriA00, c0su, anonymousClass096, strA05, 0, 0, -1, true, false));
        }
    }

    public static final boolean A04(C0B6 c0b6, AnonymousClass096 anonymousClass096, C03750Fy c03750Fy, AbstractC04250Hz abstractC04250Hz, String str, List list, int i, int i2) {
        Uri uriA00;
        long jAA5;
        int iA9U = i;
        int i3 = i2;
        if (abstractC04250Hz != null) {
            if (!abstractC04250Hz.A08() || !c03750Fy.A01.A0S || !c03750Fy.A00.allowOutOfBoundsAccessForPDash) {
                i3 = 0;
            }
            C0HY c0hyA03 = abstractC04250Hz.A03();
            if (c0hyA03 != null && i >= 0) {
                long j = iA9U;
                long jA7G = c0hyA03.A7G();
                if (j >= jA7G) {
                    long jA9U = (jA7G + c0hyA03.A9U(0L)) - 1;
                    if (j <= jA9U || (i3 > 0 && j <= jA9U + i3)) {
                        boolean zA1L = AnonymousClass002.A1L((j > ((jA7G + c0hyA03.A9U(0L)) - 1) ? 1 : (j == ((jA7G + c0hyA03.A9U(0L)) - 1) ? 0 : -1)));
                        String strA06 = abstractC04250Hz.A06();
                        C0HV c0hvA9X = c0hyA03.A9X(j);
                        if (c0hvA9X != null && (uriA00 = AbstractC04380Ip.A00(strA06, c0hvA9X.A03)) != null && c0b6.A00(uriA00, str) == null) {
                            AbstractC03240Dw.A02("Exo2DashManifestWrapper", "Enqueue dash live init segment uri: %s", uriA00);
                            int iA00 = abstractC04250Hz instanceof C04400Ir ? ((C04400Ir) abstractC04250Hz).A00.A00(j) : -1;
                            String strA05 = abstractC04250Hz.A05();
                            C04470Iy c04470Iy = c03750Fy.A01;
                            if (zA1L) {
                                long jA9U2 = (jA7G + c0hyA03.A9U(0L)) - 1;
                                jAA5 = c0hyA03.AA5(jA9U2) + ((j - jA9U2) * c0hyA03.A6p(jA9U2, C04470Iy.A01(c04470Iy, 0)));
                            } else {
                                jAA5 = c0hyA03.AA5(j);
                            }
                            int i4 = (int) (jAA5 / 1000);
                            if (zA1L) {
                                iA9U = (int) ((jA7G + c0hyA03.A9U(0L)) - 1);
                            }
                            list.add(new C02560Be(uriA00, abstractC04250Hz.A04, anonymousClass096, strA05, i4, (int) (c0hyA03.A6p(iA9U, C04470Iy.A01(c04470Iy, 0)) / 1000), iA00, false, zA1L));
                            return true;
                        }
                    }
                }
            }
        }
        return false;
    }
}
