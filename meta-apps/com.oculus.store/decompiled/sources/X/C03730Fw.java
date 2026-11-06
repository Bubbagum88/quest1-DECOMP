package X;

import androidx.media3.common.util.Util;
import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import com.facebook.exoplayer.monitor.VpsEventCallback;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.io.IOException;
import java.net.URLEncoder;
import java.nio.charset.StandardCharsets;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.TreeMap;

/* renamed from: X.0Fw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03730Fw extends AbstractC29511bZ implements C2O1<Boolean, Boolean> {
    public final /* synthetic */ List<AbstractC04250Hz> $audioRepresentations;
    public final /* synthetic */ C0CC $bandwidthMeter;
    public final /* synthetic */ AbrContextAwareConfiguration $contextAwareConfiguration;
    public final /* synthetic */ C04470Iy $manifest;
    public final /* synthetic */ C0AW $playbackPreferences;
    public final /* synthetic */ boolean $reThrowExceptionFromTask;
    public final /* synthetic */ C0BZ $transferListener;
    public final /* synthetic */ C0AO $videoPrefetchRequest;
    public final /* synthetic */ List<AbstractC04250Hz> $videoRepresentations;
    public final /* synthetic */ VpsEventCallback $vpsEventCallback;
    public final /* synthetic */ C0AK this$0;
    public final /* synthetic */ AbstractC017107p $prefetchProfileConfig = null;
    public final /* synthetic */ C0CC $serverSideBandwidthMeter = null;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C03730Fw(C0CC c0cc, C0AW c0aw, AbrContextAwareConfiguration abrContextAwareConfiguration, VpsEventCallback vpsEventCallback, C0BZ c0bz, C0AO c0ao, C0AK c0ak, C04470Iy c04470Iy, List list, List list2, boolean z) {
        super(1);
        this.this$0 = c0ak;
        this.$videoPrefetchRequest = c0ao;
        this.$vpsEventCallback = vpsEventCallback;
        this.$manifest = c04470Iy;
        this.$audioRepresentations = list;
        this.$videoRepresentations = list2;
        this.$bandwidthMeter = c0cc;
        this.$playbackPreferences = c0aw;
        this.$contextAwareConfiguration = abrContextAwareConfiguration;
        this.$transferListener = c0bz;
        this.$reThrowExceptionFromTask = z;
    }

    public static long A00(C0AK c0ak, C04470Iy c04470Iy) {
        if (C0AK.A0B(c0ak) || c04470Iy == null) {
            return 0L;
        }
        return c04470Iy.A00;
    }

    public static final C03880Gn A01(Integer num, long j, long j2) {
        if (j <= 0 || j >= 2147483647L || j2 <= 0 || j2 > 9223372036854775L) {
            return null;
        }
        return new C03880Gn(num, j + 1, Util.A0D(j2));
    }

    public static final C03870Gm A02(AbstractC04250Hz abstractC04250Hz, int i) {
        C0I0 c0i0;
        if (!(abstractC04250Hz instanceof C0I0) || (c0i0 = (C0I0) abstractC04250Hz) == null) {
            return null;
        }
        long jA09 = c0i0.A09(i - 1);
        if (jA09 <= 0 || jA09 >= 2147483647L) {
            return null;
        }
        return new C03870Gm(jA09 + 1, i);
    }

    /* JADX WARN: Type inference failed for: r9v0, types: [X.0jg] */
    /* JADX WARN: Type inference failed for: r9v1 */
    /* JADX WARN: Type inference failed for: r9v3, types: [java.util.AbstractMap, java.util.HashMap] */
    public static final C03840Gj A03(C0AO c0ao, Integer num, List list, boolean z) {
        ?? A0w;
        List listA0F;
        Map map;
        Collection collectionValues;
        C0I0 c0i0;
        List<C0H8> list2;
        if (list != null && !list.isEmpty() && c0ao.A03 < 1 && c0ao.A08 == 0) {
            A0w = AnonymousClass000.A0w();
            HashSet hashSetA0x = AnonymousClass000.A0x();
            HashMap mapA0w = z ? AnonymousClass000.A0w() : null;
            Iterator it = list.iterator();
            while (it.hasNext()) {
                AbstractC04250Hz abstractC04250HzA0S = AnonymousClass001.A0S(it);
                String str = abstractC04250HzA0S.A04.A0Y;
                if (str != null && str.length() != 0) {
                    C03870Gm c03870GmA02 = A02(abstractC04250HzA0S, 1);
                    C03870Gm c03870GmA022 = A02(abstractC04250HzA0S, 2);
                    ArrayList arrayListA0t = AnonymousClass000.A0t();
                    arrayListA0t.addAll(AbstractC11460en.A01(new C03870Gm[]{c03870GmA02, c03870GmA022}));
                    if (abstractC04250HzA0S instanceof C0I0) {
                        c0i0 = (C0I0) abstractC04250HzA0S;
                        if (c0i0 != null) {
                            C03880Gn c03880GnA01 = A01(C1VU.A0N, c0i0.A03, c0i0.A02);
                            if (c03880GnA01 != null) {
                                arrayListA0t.add(c03880GnA01);
                            }
                        }
                    } else {
                        c0i0 = null;
                    }
                    TreeMap treeMap = new TreeMap();
                    if (c0i0 != null && (list2 = c0i0.A06) != null) {
                        for (C0H8 c0h8 : list2) {
                            Long lValueOf = Long.valueOf(c0h8.A00);
                            if (treeMap.get(lValueOf) == null) {
                                AnonymousClass001.A1E(lValueOf, treeMap, c0h8.A01);
                            }
                        }
                    }
                    Iterator itA0u = AnonymousClass001.A0u(treeMap);
                    while (itA0u.hasNext()) {
                        Map.Entry entryA0x = AnonymousClass001.A0x(itA0u);
                        C03880Gn c03880GnA012 = A01(C1VU.A0N, AnonymousClass001.A0L(entryA0x.getValue()), AnonymousClass001.A0L(entryA0x.getKey()));
                        if (c03880GnA012 != null) {
                            if (!(arrayListA0t instanceof Collection) || !arrayListA0t.isEmpty()) {
                                Iterator it2 = arrayListA0t.iterator();
                                while (it2.hasNext()) {
                                    C0H3 c0h3 = (C0H3) it2.next();
                                    if (c0h3 instanceof C03880Gn) {
                                        C03880Gn c03880Gn = (C03880Gn) c0h3;
                                        if (c03880Gn.A01 != c03880GnA012.A01 || c03880Gn.A00 != c03880GnA012.A00 || c03880Gn.A02 != c03880GnA012.A02) {
                                        }
                                    }
                                }
                            }
                            arrayListA0t.add(c03880GnA012);
                        }
                    }
                    if (c0i0 != null) {
                        C03880Gn c03880GnA013 = A01(C1VU.A01, c0i0.A05, c0i0.A04);
                        if (c03880GnA013 != null) {
                            arrayListA0t.add(c03880GnA013);
                        }
                    }
                    if (!arrayListA0t.isEmpty() && mapA0w != null) {
                        mapA0w.put(str, new C03850Gk(str, arrayListA0t));
                    }
                    if (hashSetA0x.add(str)) {
                        if (num == C1VU.A0C) {
                            ArrayList arrayListA0t2 = AnonymousClass000.A0t();
                            Iterator it3 = arrayListA0t.iterator();
                            while (it3.hasNext()) {
                                Object next = it3.next();
                                if (((C0H3) next).A5w() != C1VU.A0N) {
                                    arrayListA0t2.add(next);
                                }
                            }
                            arrayListA0t = AnonymousClass000.A0v(arrayListA0t2);
                        }
                        ArrayList arrayListA0t3 = AnonymousClass000.A0t();
                        Iterator it4 = arrayListA0t.iterator();
                        while (it4.hasNext()) {
                            Object next2 = it4.next();
                            if (next2 instanceof C03880Gn) {
                                arrayListA0t3.add(next2);
                            }
                        }
                        Iterator it5 = arrayListA0t3.iterator();
                        Object next3 = null;
                        if (it5.hasNext()) {
                            Long lValueOf2 = Long.valueOf(((C03880Gn) it5.next()).A01);
                            while (it5.hasNext()) {
                                Long lValueOf3 = Long.valueOf(((C03880Gn) it5.next()).A01);
                                if (lValueOf2.compareTo(lValueOf3) < 0) {
                                    lValueOf2 = lValueOf3;
                                }
                            }
                            C0M0 c0m0 = new C0M0(new C05250Lz(new C15210mD(lValueOf2.longValue(), 1), new C30541dQ(arrayListA0t3, 0), true));
                            if (c0m0.hasNext()) {
                                next3 = c0m0.next();
                                if (c0m0.hasNext()) {
                                    Long lValueOf4 = Long.valueOf(((C03880Gn) next3).A00);
                                    do {
                                        Object next4 = c0m0.next();
                                        Long lValueOf5 = Long.valueOf(((C03880Gn) next4).A00);
                                        if (lValueOf4.compareTo(lValueOf5) > 0) {
                                            next3 = next4;
                                            lValueOf4 = lValueOf5;
                                        }
                                    } while (c0m0.hasNext());
                                }
                            }
                            final C03880Gn c03880Gn2 = (C03880Gn) next3;
                            if (c03880Gn2 != null) {
                                HashMap mapA0w2 = AnonymousClass000.A0w();
                                mapA0w2.put(Long.valueOf(c03880Gn2.A9D()), c03880Gn2);
                                Iterator it6 = arrayListA0t.iterator();
                                while (it6.hasNext()) {
                                    C0H3 c0h32 = (C0H3) it6.next();
                                    Long lValueOf6 = Long.valueOf(c0h32.A9D());
                                    C0H3 c0h33 = (C0H3) mapA0w2.get(lValueOf6);
                                    if (c0h33 != null) {
                                        if (c0h33 != c03880Gn2) {
                                            boolean z2 = c0h33 instanceof C03870Gm;
                                            if (!z2 || !(c0h32 instanceof C03880Gn)) {
                                                if ((c0h33 instanceof C03880Gn) && (c0h32 instanceof C03880Gn)) {
                                                    if (((C03880Gn) c0h32).A00 < ((C03880Gn) c0h33).A00) {
                                                    }
                                                } else if (!z2 || !(c0h32 instanceof C03870Gm) || ((C03870Gm) c0h32).A00 >= ((C03870Gm) c0h33).A00) {
                                                }
                                            }
                                        }
                                    }
                                    mapA0w2.put(lValueOf6, c0h32);
                                }
                                Collection collectionValues2 = mapA0w2.values();
                                C12060fs.A0L(collectionValues2);
                                final List listA0I = AbstractC11420ej.A0I(collectionValues2, new C52462ft(29));
                                C12060fs.A0P(listA0I, 0);
                                A0w.put(str, new Object(c03880Gn2, c03880Gn2, listA0I) { // from class: X.0Go
                                    public final C0H3 A00;
                                    public final List<C0H3> A01;
                                    public final C0H3 A02;

                                    /* JADX WARN: Multi-variable type inference failed */
                                    /* JADX WARN: Type inference failed for: r2v2, types: [java.util.AbstractCollection, java.util.ArrayList] */
                                    /* JADX WARN: Type inference failed for: r2v3, types: [java.util.List] */
                                    /* JADX WARN: Type inference failed for: r2v4, types: [X.0hc] */
                                    {
                                        Collection<C12230gM> collectionA0t;
                                        this.A02 = c03880Gn2;
                                        this.A00 = c03880Gn2;
                                        this.A01 = Collections.unmodifiableList(AnonymousClass000.A0v(listA0I));
                                        if (listA0I.isEmpty()) {
                                            throw AnonymousClass000.A0V("At least one prefetch sizing option is required");
                                        }
                                        boolean z3 = listA0I instanceof Collection;
                                        if (!z3 || !listA0I.isEmpty()) {
                                            Iterator it7 = listA0I.iterator();
                                            while (it7.hasNext()) {
                                                if (it7.next() == this.A02) {
                                                    if (!z3 || !listA0I.isEmpty()) {
                                                        Iterator it8 = listA0I.iterator();
                                                        while (it8.hasNext()) {
                                                            if (it8.next() == this.A00) {
                                                                Iterator it9 = listA0I.iterator();
                                                                if (it9.hasNext()) {
                                                                    collectionA0t = AnonymousClass000.A0t();
                                                                    Object next5 = it9.next();
                                                                    while (it9.hasNext()) {
                                                                        Object next6 = it9.next();
                                                                        C12230gM.A05(next5, next6, collectionA0t);
                                                                        next5 = next6;
                                                                    }
                                                                } else {
                                                                    collectionA0t = C12890hc.A00;
                                                                }
                                                                if ((collectionA0t instanceof Collection) && collectionA0t.isEmpty()) {
                                                                    return;
                                                                }
                                                                for (C12230gM c12230gM : collectionA0t) {
                                                                    if (((C0H3) c12230gM.first).A9D() >= ((C0H3) c12230gM.second).A9D()) {
                                                                        throw AnonymousClass000.A0V("Prefetch sizing options must have unique request bytes in ascending order");
                                                                    }
                                                                }
                                                                return;
                                                            }
                                                        }
                                                    }
                                                    throw AnonymousClass000.A0V("The projection baseline prefetch sizing option must belong to this option set");
                                                }
                                            }
                                        }
                                        throw AnonymousClass000.A0V("The baseline prefetch sizing option must belong to this option set");
                                    }
                                });
                            }
                        }
                    } else {
                        A0w.remove(str);
                    }
                }
            }
            if (mapA0w != null && (collectionValues = mapA0w.values()) != null) {
                listA0F = AbstractC11420ej.A0F(collectionValues);
                map = A0w;
                if (listA0F == null) {
                }
            }
            return new C03840Gj(listA0F, map);
        }
        A0w = C13880jg.A00;
        listA0F = C12890hc.A00;
        map = A0w;
        return new C03840Gj(listA0F, map);
    }

    public static AbstractC04250Hz A04(C0SU c0su, List<AbstractC04250Hz> list) {
        if (c0su != null) {
            Iterator<AbstractC04250Hz> it = list.iterator();
            while (it.hasNext()) {
                AbstractC04250Hz abstractC04250HzA0S = AnonymousClass001.A0S(it);
                String str = abstractC04250HzA0S.A04.A0Y;
                if (str != null && str.equals(c0su.A0Y)) {
                    return abstractC04250HzA0S;
                }
            }
        }
        return null;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<+LX/0H3;>;LX/0Cj;)Ljava/lang/String; */
    public static final String A05(Integer num, List list) {
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        for (Object obj : list) {
            if (obj instanceof C03880Gn) {
                arrayListA0t.add(obj);
            }
        }
        ArrayList arrayListA0t2 = AnonymousClass000.A0t();
        for (Object obj2 : arrayListA0t) {
            if (((C03880Gn) obj2).A02 == num) {
                arrayListA0t2.add(obj2);
            }
        }
        return AbstractC11420ej.A0A("|", "", "", AbstractC11420ej.A0I(arrayListA0t2, new C52472fu(new C2O1[]{new C17850rZ(8), new C17850rZ(9)}, 3)), new C17850rZ(10));
    }

    public static final String A06(List<C03850Gk> list) throws IOException {
        List<C03850Gk> listA0I = AbstractC11420ej.A0I(list, new C52462ft(28));
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        for (C03850Gk c03850Gk : listA0I) {
            String str = c03850Gk.A00;
            List<C0H3> list2 = c03850Gk.A01;
            ArrayList arrayListA0t2 = AnonymousClass000.A0t();
            for (C0H3 c0h3 : list2) {
                if (c0h3 instanceof C03870Gm) {
                    arrayListA0t2.add(c0h3);
                }
            }
            String strA0A = AbstractC11420ej.A0A("|", "", "", AbstractC11420ej.A0I(arrayListA0t2, new C52472fu(new C2O1[]{new C17850rZ(11), new C17850rZ(12)}, 3)), new C17850rZ(13));
            String strA05 = A05(C1VU.A0N, list2);
            String strA052 = A05(C1VU.A01, list2);
            ArrayList arrayListA0u = AnonymousClass000.A0u(3);
            if (strA0A.length() > 0) {
                arrayListA0u.add(AbstractC10410d4.A0G("segments=", strA0A));
            }
            if (strA05.length() > 0) {
                arrayListA0u.add(AbstractC10410d4.A0G("partial=", strA05));
            }
            if (strA052.length() > 0) {
                arrayListA0u.add(AbstractC10410d4.A0G("prefetch=", strA052));
            }
            if (!arrayListA0u.isEmpty()) {
                arrayListA0t.add(AbstractC10410d4.A0V("f=", URLEncoder.encode(str, StandardCharsets.UTF_8.name()), InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, AbstractC11420ej.A0A(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, "", "", arrayListA0u, null)));
            }
        }
        if (arrayListA0t.isEmpty()) {
            return null;
        }
        String strA0G = AbstractC10410d4.A0G("v1;", AbstractC11420ej.A0A(";", "", "", arrayListA0t, null));
        if (strA0G.length() <= 1024) {
            return strA0G;
        }
        return null;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:154:0x0380  */
    /* JADX WARN: Removed duplicated region for block: B:157:0x03b5  */
    /* JADX WARN: Removed duplicated region for block: B:183:0x040d  */
    /* JADX WARN: Removed duplicated region for block: B:189:0x0421  */
    /* JADX WARN: Removed duplicated region for block: B:208:0x04d0  */
    /* JADX WARN: Removed duplicated region for block: B:211:0x04db  */
    /* JADX WARN: Removed duplicated region for block: B:214:0x04e7  */
    /* JADX WARN: Removed duplicated region for block: B:218:0x051e  */
    /* JADX WARN: Removed duplicated region for block: B:219:0x0521  */
    /* JADX WARN: Removed duplicated region for block: B:220:0x0525  */
    /* JADX WARN: Removed duplicated region for block: B:226:0x0568  */
    /* JADX WARN: Removed duplicated region for block: B:233:0x058b  */
    /* JADX WARN: Removed duplicated region for block: B:236:0x0598  */
    /* JADX WARN: Removed duplicated region for block: B:239:0x05a4  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0098  */
    /* JADX WARN: Removed duplicated region for block: B:245:0x0612  */
    /* JADX WARN: Removed duplicated region for block: B:248:0x061d  */
    /* JADX WARN: Removed duplicated region for block: B:250:0x0655  */
    /* JADX WARN: Removed duplicated region for block: B:251:0x0659  */
    /* JADX WARN: Removed duplicated region for block: B:252:0x065b  */
    /* JADX WARN: Removed duplicated region for block: B:253:0x065f  */
    /* JADX WARN: Removed duplicated region for block: B:254:0x0664  */
    /* JADX WARN: Removed duplicated region for block: B:257:0x06a0  */
    /* JADX WARN: Removed duplicated region for block: B:259:0x06a7  */
    /* JADX WARN: Type inference failed for: r0v131, types: [T, X.0Fx] */
    /* JADX WARN: Type inference failed for: r1v2, types: [T, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r5v28, types: [T, X.0G3] */
    @Override // X.C2O1
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ java.lang.Boolean ABE(java.lang.Boolean r92) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 1815
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C03730Fw.ABE(java.lang.Object):java.lang.Object");
    }
}
