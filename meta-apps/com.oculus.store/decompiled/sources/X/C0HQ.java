package X;

import android.net.Uri;
import android.os.SystemClock;
import android.util.LruCache;
import android.util.Pair;
import androidx.media3.common.util.Util;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.UUID;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.0HQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0HQ implements InterfaceC04220Hw {
    public static HashMap<String, Integer> A0z = AnonymousClass000.A0w();
    public int A03;
    public C0JN A0D;
    public C03X A0E;
    public C04470Iy A0F;
    public IOException A0G;
    public IOException A0H;
    public boolean A0J;
    public boolean A0K;
    public boolean A0L;
    public boolean A0M;
    public boolean A0O;
    public boolean A0P;
    public boolean A0R;
    public AbstractC04510Jc A0S;
    public C07T A0T;
    public InterfaceC04210Hv A0U;
    public C04140Ho A0V;
    public boolean A0X;
    public final int A0Y;
    public final long A0Z;
    public final C0CB A0a;
    public final C05700Nu A0b;
    public final InterfaceC04860Kl A0c;
    public final C0DK A0d;
    public final C020209a A0e;
    public final C0KQ A0f;
    public final C0HR A0g;
    public final C04050He A0h;
    public final AnonymousClass018 A0i;
    public final C04120Hm A0j;
    public final C0JF A0k;
    public final C04520Jd A0l;
    public final C0JG A0m;
    public final AtomicBoolean A0o;
    public final boolean A0p;
    public final boolean A0q;
    public final boolean A0r;
    public final boolean A0s;
    public final boolean A0t;
    public final C0HP[] A0u;
    public final int[] A0v;
    public final int A0w;
    public final C0CR A0x;
    public final C0HT A0y;
    public final Map<String, C0HP> A0n = AnonymousClass000.A0w();
    public long A07 = -9223372036854775807L;
    public long A05 = -9223372036854775807L;
    public long A0C = 0;
    public int A04 = 0;
    public long A0A = -9223372036854775807L;
    public int A00 = 0;
    public long A0B = 0;
    public boolean A0N = false;
    public HashMap<Long, Long> A0I = AnonymousClass000.A0w();
    public int A01 = -1;
    public int A02 = 0;
    public boolean A0Q = false;
    public long A09 = 0;
    public long A08 = 0;
    public boolean A0W = false;
    public long A06 = 0;

    /* JADX WARN: Removed duplicated region for block: B:112:0x01c7 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:44:0x0105  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x0107  */
    /* JADX WARN: Removed duplicated region for block: B:46:0x0109  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x0129  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x014e  */
    /* JADX WARN: Removed duplicated region for block: B:72:0x01c3  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C0HQ(X.C0CR r38, X.C0CB r39, X.C05700Nu r40, X.InterfaceC02550Bd r41, X.C0JN r42, X.InterfaceC04860Kl r43, X.C0DK r44, X.C020209a r45, X.C07T r46, X.C0KQ r47, X.C0HR r48, X.C03X r49, X.InterfaceC04210Hv r50, X.AnonymousClass018 r51, X.C04120Hm r52, X.C0JF r53, X.C04520Jd r54, X.C0JG r55, X.C04470Iy r56, java.util.List r57, java.util.concurrent.atomic.AtomicBoolean r58, int[] r59, int r60, int r61, int r62, long r63, boolean r65, boolean r66, boolean r67) {
        /*
            Method dump skipped, instructions count: 540
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0HQ.<init>(X.0CR, X.0CB, X.0Nu, X.0Bd, X.0JN, X.0Kl, X.0DK, X.09a, X.07T, X.0KQ, X.0HR, X.03X, X.0Hv, X.018, X.0Hm, X.0JF, X.0Jd, X.0JG, X.0Iy, java.util.List, java.util.concurrent.atomic.AtomicBoolean, int[], int, int, int, long, boolean, boolean, boolean):void");
    }

    private final long A00(C0HP c0hp, long j) {
        Set<C0C0> setKeySet;
        int i;
        Map<C0C0, C0CR> mapSnapshot;
        HashMap mapA0w = AnonymousClass000.A0w();
        String str = this.A0j.A01;
        C12060fs.A0P(str, 0);
        HashSet hashSetA0x = AnonymousClass000.A0x();
        C02390Am c02390Am = C02360Aj.A0F;
        synchronized (c02390Am) {
            LruCache<C0C0, C0CR> lruCache = c02390Am.A03.get(str);
            setKeySet = (lruCache == null || (mapSnapshot = lruCache.snapshot()) == null) ? null : mapSnapshot.keySet();
        }
        if (setKeySet != null) {
            for (C0C0 c0c0 : setKeySet) {
                int i2 = c0c0.A00;
                int i3 = c0c0.A01;
                C04190Ht c04190Ht = new C04190Ht();
                c04190Ht.A00 = i2;
                c04190Ht.A01 = i3;
                hashSetA0x.add(c04190Ht);
            }
        }
        Iterator it = hashSetA0x.iterator();
        while (it.hasNext()) {
            C04190Ht c04190Ht2 = (C04190Ht) it.next();
            Integer numValueOf = Integer.valueOf(c04190Ht2.A00);
            C04020Hb c04020Hb = mapA0w.containsKey(numValueOf) ? (C04020Hb) mapA0w.get(numValueOf) : new C04020Hb(this);
            int i4 = c04190Ht2.A01;
            if (i4 == 1) {
                c04020Hb.A00 = true;
            } else if (i4 == 2) {
                c04020Hb.A01 = true;
            }
            mapA0w.put(numValueOf, c04020Hb);
        }
        Iterator itA0u = AnonymousClass001.A0u(mapA0w);
        int iA0N = 0;
        while (itA0u.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA0u);
            C04020Hb c04020Hb2 = (C04020Hb) entryA0x.getValue();
            if (c04020Hb2.A00 && c04020Hb2.A01 && AnonymousClass002.A0N(entryA0x) > iA0N) {
                iA0N = AnonymousClass002.A0N(entryA0x);
            }
        }
        int i5 = iA0N;
        while (true) {
            i = (iA0N - i5) + 1;
            if (i >= 1 || i5 <= 1) {
                break;
            }
            int i6 = i5 - 1;
            if (!mapA0w.containsKey(Integer.valueOf(i6))) {
                break;
            }
            C04020Hb c04020Hb3 = (C04020Hb) AnonymousClass001.A0a(mapA0w, i6);
            if (!c04020Hb3.A00 || !c04020Hb3.A01) {
                break;
            }
            i5--;
        }
        long jA9W = c0hp.A02.A9W(i5) + c0hp.A01;
        return (jA9W <= j || !(this.A0g.A0N.allowLessThanMinSegmentsInCache || i == 1)) ? j : jA9W;
    }

    public static long A01(C0HP c0hp, long j, long j2) {
        return Math.min(c0hp.A02.A9V(j, c0hp.A00) + c0hp.A01, j2);
    }

    public static final Pair A02(C0HP c0hp, C0HQ c0hq) {
        long jA9V;
        C0HY c0hy = c0hp.A02;
        long jA7G = c0hy.A7G() + c0hp.A01;
        long jA9U = c0hy.A9U(c0hp.A00);
        if (jA9U == -1) {
            long j = c0hq.A0Z;
            long jElapsedRealtime = j != 0 ? SystemClock.elapsedRealtime() + j : System.currentTimeMillis();
            C04470Iy c04470Iy = c0hq.A0F;
            long j2 = c04470Iy.A05;
            UUID uuid = AbstractC06540Rb.A04;
            long jA0D = ((jElapsedRealtime * 1000) - Util.A0D(j2)) - Util.A0D(c04470Iy.A0R.get(c0hq.A03).A00);
            long j3 = c0hq.A0F.A0F;
            if (j3 != -9223372036854775807L) {
                jA7G = Math.max(jA7G, c0hp.A02.A9V(jA0D - Util.A0D(j3), c0hp.A00) + c0hp.A01);
            }
            jA9V = c0hp.A02.A9V(jA0D, c0hp.A00) + c0hp.A01;
        } else {
            jA9V = jA9U + jA7G;
        }
        return new Pair(Long.valueOf(jA7G), Long.valueOf(jA9V - 1));
    }

    public static C0CP A03(C02480Av c02480Av, C0HV c0hv, AbstractC04250Hz abstractC04250Hz, String str, int i) {
        Map map = Collections.EMPTY_MAP;
        String str2 = c0hv.A03;
        Uri uriA00 = AbstractC04380Ip.A00(str, str2);
        long j = c0hv.A02;
        long j2 = c0hv.A01;
        String strA05 = abstractC04250Hz.A05();
        if (strA05 == null) {
            strA05 = AbstractC04380Ip.A00(((C04690Ju) AnonymousClass001.A0b(abstractC04250Hz.A06)).A03, str2).toString();
        }
        C0PR.A02(uriA00, "The uri must be set.");
        return new C0CP(uriA00, c02480Av, strA05, map, null, 1, i, 0L, j, j2);
    }

    private final C0HP A04(int i) {
        C0HP[] c0hpArr = this.A0u;
        C0HP c0hp = c0hpArr[i];
        C04690Ju c04690JuA02 = this.A0k.A02(c0hp.A03.A06);
        if (c04690JuA02 == null || c04690JuA02.equals(c0hp.A07)) {
            return c0hp;
        }
        long j = c0hp.A04;
        long j2 = c0hp.A00;
        AbstractC04250Hz abstractC04250Hz = c0hp.A03;
        C0KS c0ks = c0hp.A05;
        long j3 = c0hp.A01;
        C0HP c0hp2 = new C0HP(c0ks, c0hp.A06, c0hp.A02, c04690JuA02, abstractC04250Hz, j, j2, j3, c0hp.A08);
        c0hpArr[i] = c0hp2;
        return c0hp2;
    }

    public static final HashMap A05(C0HQ c0hq) {
        HashMap mapA0w = AnonymousClass000.A0w();
        int i = c0hq.A0Y;
        mapA0w.put("track", i == 2 ? "video" : i == 1 ? "audio" : i == 3 ? "text" : String.format("other %s", AnonymousClass001.A1Y(i)));
        return mapA0w;
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x0022  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A06(X.C0CP r6, X.C0HS r7, int r8) {
        /*
            X.0Av r6 = X.C02480Av.A00(r6)
            r0 = 2
            if (r8 == r0) goto La
            r0 = 1
            if (r8 != r0) goto L21
        La:
            if (r7 == 0) goto L21
            X.0Bq r0 = r7.A09
            r4 = 0
            r3 = 0
            if (r0 == 0) goto L22
            long r1 = r0.A00
            int r0 = (r1 > r4 ? 1 : (r1 == r4 ? 0 : -1))
            if (r0 <= 0) goto L22
            java.lang.Long r0 = java.lang.Long.valueOf(r1)
        L1d:
            r6.A01 = r0
            r6.A02 = r3
        L21:
            return
        L22:
            r0 = r3
            goto L1d
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0HQ.A06(X.0CP, X.0HS, int):void");
    }

    /* JADX WARN: Removed duplicated region for block: B:130:0x02bc  */
    /* JADX WARN: Removed duplicated region for block: B:182:0x03dc  */
    /* JADX WARN: Removed duplicated region for block: B:184:0x03e0 A[Catch: all -> 0x04d5, TryCatch #1 {, blocks: (B:59:0x0192, B:61:0x0199, B:112:0x027e, B:114:0x0282, B:115:0x0284, B:140:0x0317, B:144:0x031c, B:170:0x0378, B:232:0x04d4, B:171:0x0379, B:173:0x038f, B:176:0x03af, B:180:0x03ba, B:184:0x03e0, B:186:0x03ed, B:188:0x03f3, B:190:0x0417, B:191:0x041c, B:192:0x041e, B:196:0x0428, B:202:0x044f, B:181:0x03cb), top: B:239:0x0192 }] */
    /* JADX WARN: Removed duplicated region for block: B:237:0x0429 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A07(X.C0CP r52, X.C0HS r53, X.C0HT r54, X.AbstractC04250Hz r55, java.lang.String r56, X.C0HP[] r57, int r58, long r59, long r61, long r63, boolean r65, boolean r66, boolean r67) {
        /*
            Method dump skipped, instructions count: 1241
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0HQ.A07(X.0CP, X.0HS, X.0HT, X.0Hz, java.lang.String, X.0HP[], int, long, long, long, boolean, boolean, boolean):void");
    }

    public static void A08(C0CP c0cp, AbstractC04250Hz abstractC04250Hz, long j) {
        int i;
        C02480Av c02480AvA00 = C02480Av.A00(c0cp);
        long j2 = c0cp.A04;
        if (j2 >= 0) {
            long j3 = c0cp.A03;
            if (j3 <= 0 || j3 - 1 > Long.MAX_VALUE - j2 || (i = c02480AvA00.A0D) < 0) {
                return;
            }
            long j4 = i;
            if (j > j4) {
                long j5 = (j2 + j3) - 1;
                C0D2 c0d2 = new C0D2(j5, j);
                ArrayList arrayListA0t = AnonymousClass000.A0t();
                for (C0D2 c0d22 : abstractC04250Hz.A07()) {
                    long j6 = c0d22.A01;
                    if (j6 >= j2 && j6 <= j5) {
                        long j7 = c0d22.A00;
                        if (j7 > j4 && j7 <= j) {
                            arrayListA0t.add(c0d22);
                        }
                    }
                }
                arrayListA0t.add(c0d2);
                Collections.sort(arrayListA0t, new C52462ft(31));
                ArrayList arrayListA0t2 = AnonymousClass000.A0t();
                long j8 = j2 - 1;
                long j9 = j4;
                Iterator it = arrayListA0t.iterator();
                while (it.hasNext()) {
                    C0D2 c0d23 = (C0D2) it.next();
                    long j10 = c0d23.A01;
                    if (j10 != j8 || c0d23.A00 != j9) {
                        if (j10 > j8) {
                            long j11 = c0d23.A00;
                            if (j11 > j9) {
                                arrayListA0t2.add(c0d23);
                                j8 = j10;
                                j9 = j11;
                            }
                        }
                        arrayListA0t2.clear();
                        arrayListA0t2.add(c0d2);
                        break;
                    }
                }
                if (arrayListA0t2.isEmpty()) {
                    return;
                }
                long[] jArr = new long[arrayListA0t2.size()];
                long[] jArr2 = new long[arrayListA0t2.size()];
                for (int i2 = 0; i2 < arrayListA0t2.size(); i2++) {
                    C0D2 c0d24 = (C0D2) arrayListA0t2.get(i2);
                    jArr[i2] = c0d24.A01;
                    jArr2[i2] = c0d24.A00;
                }
                c02480AvA00.A00 = new C0C9(jArr, jArr2, j2, j4);
            }
        }
    }

    public static void A09(C0CP c0cp, Iterator it) {
        Map.Entry entry = (Map.Entry) it.next();
        AbstractC02490Aw.A01(c0cp, (String) entry.getKey(), (String) entry.getValue());
    }

    public static final void A0A(C0HQ c0hq, HashMap map) {
        C04400Ir c04400Ir;
        C0SU c0su;
        String str;
        C04470Iy c04470Iy = c0hq.A0F;
        if (c04470Iy == null) {
            map.put("manifest", "null");
            return;
        }
        HashMap mapA0w = AnonymousClass000.A0w();
        HashMap mapA0w2 = AnonymousClass000.A0w();
        HashMap mapA0w3 = AnonymousClass000.A0w();
        map.put("manifest_type", c04470Iy.A0S ? "dynamic" : "static");
        for (int i = 0; i < C04470Iy.A00(c0hq.A0F); i++) {
            Iterator itA01 = C0I4.A01(c0hq.A0F, i);
            while (itA01.hasNext()) {
                Iterator itA02 = C0J8.A02(AnonymousClass001.A0Q(itA01));
                while (itA02.hasNext()) {
                    AbstractC04250Hz abstractC04250HzA0S = AnonymousClass001.A0S(itA02);
                    if ((abstractC04250HzA0S instanceof C04400Ir) && (str = (c0su = (c04400Ir = (C04400Ir) abstractC04250HzA0S).A04).A0Y) != null) {
                        AbstractC04410Is abstractC04410Is = c04400Ir.A00;
                        AnonymousClass001.A1D(str, mapA0w, ((abstractC04410Is instanceof C04420It) && c04400Ir.A08()) ? ((C04420It) abstractC04410Is).A00.A00 : -1);
                        AnonymousClass001.A1D(str, mapA0w2, c0su.A05);
                        AnonymousClass001.A1D(str, mapA0w3, C04650Jq.A00(c0su).A02);
                    }
                }
            }
        }
        map.put("end_numbers", mapA0w);
        map.put("bitrates", mapA0w2);
        map.put("max_bandwidths", mapA0w3);
    }

    public final long A0B(AbstractC04500Jb abstractC04500Jb, C0HP c0hp, long j) {
        long jA01;
        long jValueOf;
        Pair pairCreate;
        int i;
        Pair pairA02 = A02(c0hp, this);
        long jA0T = AnonymousClass002.A0T(pairA02);
        long jA0S = AnonymousClass002.A0S(pairA02);
        boolean z = true;
        Boolean boolA0T = AnonymousClass001.A0T();
        if (abstractC04500Jb != null) {
            jA01 = abstractC04500Jb.A01();
            if (jA01 < jA0T) {
                if (this.A0J) {
                    jA01 = jA0T;
                } else {
                    jValueOf = -1L;
                    pairCreate = Pair.create(jValueOf, boolA0T);
                }
            }
            return AnonymousClass002.A0T(pairCreate);
        }
        jA01 = Math.max(jA0T, A01(c0hp, j, jA0S));
        if (this.A0g.A0N.enableStartFromCache) {
            long jA00 = A00(c0hp, jA01);
            this.A09 = jA01;
            this.A08 = jA00;
            if (jA00 > jA01) {
                this.A0Q = true;
            } else {
                jA00 = jA01;
            }
            jA01 = jA00;
        }
        AnonymousClass018 anonymousClass018 = this.A0i;
        if (anonymousClass018 != null && anonymousClass018.A00) {
            C0HR c0hr = this.A0g;
            if (!c0hr.A12 || this.A0F.A0S) {
                if (c0hr.A03 <= 0 || (i = c0hr.A04) <= 0) {
                    if (this.A0F.A0T) {
                        long j2 = jA0S - 10;
                        if (jA01 < j2) {
                            jA01 = j2;
                        }
                        pairCreate = Pair.create(Long.valueOf(jA01), Boolean.valueOf(z));
                    }
                    return AnonymousClass002.A0T(pairCreate);
                }
                long jA05 = c0hp.A05(jA0S) - (r9 * 1000);
                long jMax = Math.max(jA0T, A01(c0hp, jA05 - (i * 1000), jA0S));
                if (jA01 < jMax) {
                    jA01 = Math.max(jMax, A01(c0hp, jA05, jA0S));
                }
                z = false;
                pairCreate = Pair.create(Long.valueOf(jA01), Boolean.valueOf(z));
                return AnonymousClass002.A0T(pairCreate);
            }
        }
        jValueOf = Long.valueOf(jA01);
        pairCreate = Pair.create(jValueOf, boolA0T);
        return AnonymousClass002.A0T(pairCreate);
    }

    public final ArrayList<AbstractC04250Hz> A0C() {
        List<C0J8> list = this.A0F.A0R.get(this.A03).A03;
        ArrayList<AbstractC04250Hz> arrayListA0t = AnonymousClass000.A0t();
        for (int i : this.A0v) {
            arrayListA0t.addAll(AnonymousClass001.A0R(list, i).A0E);
        }
        return arrayListA0t;
    }

    /* JADX WARN: Incorrect types in method signature: (JJLjava/util/List<+LX/0Jb;>;LX/0Hn;J)V */
    /* JADX WARN: Removed duplicated region for block: B:1015:0x11b7  */
    /* JADX WARN: Removed duplicated region for block: B:1018:0x11ec  */
    /* JADX WARN: Removed duplicated region for block: B:1021:0x1233  */
    /* JADX WARN: Removed duplicated region for block: B:1024:0x127d  */
    /* JADX WARN: Removed duplicated region for block: B:1037:0x12af  */
    /* JADX WARN: Removed duplicated region for block: B:1045:0x12eb  */
    /* JADX WARN: Removed duplicated region for block: B:1049:0x12fa A[LOOP:15: B:1047:0x12f4->B:1049:0x12fa, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:1056:0x1313  */
    /* JADX WARN: Removed duplicated region for block: B:1070:0x1382  */
    /* JADX WARN: Removed duplicated region for block: B:1071:0x1384  */
    /* JADX WARN: Removed duplicated region for block: B:1072:0x13a9  */
    /* JADX WARN: Removed duplicated region for block: B:109:0x024c  */
    /* JADX WARN: Removed duplicated region for block: B:114:0x025a  */
    /* JADX WARN: Removed duplicated region for block: B:1257:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:1258:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:207:0x03e2  */
    /* JADX WARN: Removed duplicated region for block: B:210:0x03e8  */
    /* JADX WARN: Removed duplicated region for block: B:212:0x03ec A[Catch: RuntimeException -> 0x0f17, TRY_ENTER, TryCatch #2 {RuntimeException -> 0x0f17, blocks: (B:126:0x0299, B:128:0x02a9, B:130:0x02ad, B:134:0x02c1, B:138:0x02cf, B:143:0x02dd, B:145:0x02e3, B:158:0x0306, B:159:0x0309, B:167:0x032d, B:171:0x0341, B:173:0x0347, B:175:0x034f, B:181:0x0366, B:184:0x0370, B:186:0x0388, B:202:0x03b4, B:204:0x03c7, B:212:0x03ec, B:217:0x03fc, B:227:0x0412, B:228:0x0414, B:223:0x0407, B:225:0x040c, B:193:0x039b, B:198:0x03a8, B:179:0x0359), top: B:1163:0x0299, inners: #7, #10, #16 }] */
    /* JADX WARN: Removed duplicated region for block: B:216:0x03f8  */
    /* JADX WARN: Removed duplicated region for block: B:229:0x0420  */
    /* JADX WARN: Removed duplicated region for block: B:233:0x042b  */
    /* JADX WARN: Removed duplicated region for block: B:235:0x0441  */
    /* JADX WARN: Removed duplicated region for block: B:303:0x0541  */
    /* JADX WARN: Removed duplicated region for block: B:339:0x05da  */
    /* JADX WARN: Removed duplicated region for block: B:345:0x0601  */
    /* JADX WARN: Removed duplicated region for block: B:353:0x0640  */
    /* JADX WARN: Removed duplicated region for block: B:362:0x0694  */
    /* JADX WARN: Removed duplicated region for block: B:368:0x06ab  */
    /* JADX WARN: Removed duplicated region for block: B:371:0x06bb  */
    /* JADX WARN: Removed duplicated region for block: B:386:0x06fb  */
    /* JADX WARN: Removed duplicated region for block: B:406:0x0739  */
    /* JADX WARN: Removed duplicated region for block: B:409:0x0742  */
    /* JADX WARN: Removed duplicated region for block: B:412:0x0765  */
    /* JADX WARN: Removed duplicated region for block: B:415:0x07bf  */
    /* JADX WARN: Removed duplicated region for block: B:418:0x07d2  */
    /* JADX WARN: Removed duplicated region for block: B:423:0x07ea  */
    /* JADX WARN: Removed duplicated region for block: B:444:0x0829  */
    /* JADX WARN: Removed duplicated region for block: B:450:0x0860  */
    /* JADX WARN: Removed duplicated region for block: B:456:0x087a  */
    /* JADX WARN: Removed duplicated region for block: B:457:0x087f  */
    /* JADX WARN: Removed duplicated region for block: B:483:0x0917  */
    /* JADX WARN: Removed duplicated region for block: B:499:0x094d  */
    /* JADX WARN: Removed duplicated region for block: B:501:0x0954  */
    /* JADX WARN: Removed duplicated region for block: B:529:0x09b3  */
    /* JADX WARN: Removed duplicated region for block: B:542:0x09cc  */
    /* JADX WARN: Removed duplicated region for block: B:550:0x09de  */
    /* JADX WARN: Removed duplicated region for block: B:639:0x0b1f A[Catch: all -> 0x14bc, TryCatch #15 {, blocks: (B:581:0x0a44, B:584:0x0a4a, B:586:0x0a4e, B:588:0x0a52, B:589:0x0a5d, B:591:0x0a68, B:593:0x0a6c, B:595:0x0a74, B:597:0x0a7a, B:599:0x0a86, B:613:0x0ab6, B:616:0x0abe, B:618:0x0ac8, B:622:0x0ad7, B:624:0x0adb, B:625:0x0ae1, B:628:0x0ae9, B:629:0x0af1, B:631:0x0af7, B:633:0x0afd, B:635:0x0b03, B:637:0x0b09, B:639:0x0b1f, B:647:0x0b3c, B:640:0x0b26, B:642:0x0b2a, B:643:0x0b2d, B:645:0x0b31, B:646:0x0b37, B:619:0x0acd, B:600:0x0a8b, B:604:0x0a93, B:606:0x0a9a, B:648:0x0b48, B:649:0x0b4f, B:651:0x0b55, B:652:0x0b5c, B:653:0x0b6a, B:580:0x0a41), top: B:1186:0x0a36 }] */
    /* JADX WARN: Removed duplicated region for block: B:647:0x0b3c A[Catch: all -> 0x14bc, TryCatch #15 {, blocks: (B:581:0x0a44, B:584:0x0a4a, B:586:0x0a4e, B:588:0x0a52, B:589:0x0a5d, B:591:0x0a68, B:593:0x0a6c, B:595:0x0a74, B:597:0x0a7a, B:599:0x0a86, B:613:0x0ab6, B:616:0x0abe, B:618:0x0ac8, B:622:0x0ad7, B:624:0x0adb, B:625:0x0ae1, B:628:0x0ae9, B:629:0x0af1, B:631:0x0af7, B:633:0x0afd, B:635:0x0b03, B:637:0x0b09, B:639:0x0b1f, B:647:0x0b3c, B:640:0x0b26, B:642:0x0b2a, B:643:0x0b2d, B:645:0x0b31, B:646:0x0b37, B:619:0x0acd, B:600:0x0a8b, B:604:0x0a93, B:606:0x0a9a, B:648:0x0b48, B:649:0x0b4f, B:651:0x0b55, B:652:0x0b5c, B:653:0x0b6a, B:580:0x0a41), top: B:1186:0x0a36 }] */
    /* JADX WARN: Removed duplicated region for block: B:648:0x0b48 A[Catch: all -> 0x14bc, TryCatch #15 {, blocks: (B:581:0x0a44, B:584:0x0a4a, B:586:0x0a4e, B:588:0x0a52, B:589:0x0a5d, B:591:0x0a68, B:593:0x0a6c, B:595:0x0a74, B:597:0x0a7a, B:599:0x0a86, B:613:0x0ab6, B:616:0x0abe, B:618:0x0ac8, B:622:0x0ad7, B:624:0x0adb, B:625:0x0ae1, B:628:0x0ae9, B:629:0x0af1, B:631:0x0af7, B:633:0x0afd, B:635:0x0b03, B:637:0x0b09, B:639:0x0b1f, B:647:0x0b3c, B:640:0x0b26, B:642:0x0b2a, B:643:0x0b2d, B:645:0x0b31, B:646:0x0b37, B:619:0x0acd, B:600:0x0a8b, B:604:0x0a93, B:606:0x0a9a, B:648:0x0b48, B:649:0x0b4f, B:651:0x0b55, B:652:0x0b5c, B:653:0x0b6a, B:580:0x0a41), top: B:1186:0x0a36 }] */
    /* JADX WARN: Removed duplicated region for block: B:677:0x0bc9  */
    /* JADX WARN: Removed duplicated region for block: B:685:0x0be9  */
    /* JADX WARN: Removed duplicated region for block: B:690:0x0c02  */
    /* JADX WARN: Removed duplicated region for block: B:703:0x0c4f  */
    /* JADX WARN: Removed duplicated region for block: B:705:0x0c55  */
    /* JADX WARN: Removed duplicated region for block: B:739:0x0ccc  */
    /* JADX WARN: Removed duplicated region for block: B:751:0x0ce2  */
    /* JADX WARN: Removed duplicated region for block: B:758:0x0cf6 A[PHI: r0 r126
  0x0cf6: PHI (r0v51 long) = (r0v45 long), (r0v435 long), (r0v435 long) binds: [B:752:0x0ce4, B:467:0x08e3, B:469:0x08ef] A[DONT_GENERATE, DONT_INLINE]
  0x0cf6: PHI (r126v1 X.0HR) = (r126v0 X.0HR), (r126v5 X.0HR), (r126v5 X.0HR) binds: [B:752:0x0ce4, B:467:0x08e3, B:469:0x08ef] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:792:0x0d5b A[Catch: all -> 0x0f1c, DONT_GENERATE, TryCatch #14 {, blocks: (B:777:0x0d35, B:779:0x0d3d, B:782:0x0d44, B:784:0x0d48, B:788:0x0d51, B:790:0x0d57, B:799:0x0d74, B:794:0x0d5e, B:796:0x0d65, B:798:0x0d71, B:800:0x0d77, B:801:0x0d82, B:803:0x0d88, B:805:0x0d94, B:808:0x0d9b, B:810:0x0da1, B:826:0x0ddf, B:827:0x0de5, B:829:0x0deb, B:831:0x0df7, B:832:0x0dfc, B:814:0x0db1, B:817:0x0dba, B:819:0x0dc6, B:785:0x0d4b, B:792:0x0d5b, B:780:0x0d40), top: B:1185:0x0d35 }] */
    /* JADX WARN: Removed duplicated region for block: B:849:0x0e45 A[PHI: r9
  0x0e45: PHI (r9v5 long) = (r9v3 long), (r9v3 long), (r9v7 long) binds: [B:857:0x0e5d, B:859:0x0e61, B:848:0x0e43] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:854:0x0e55  */
    /* JADX WARN: Removed duplicated region for block: B:866:0x0e8b  */
    /* JADX WARN: Removed duplicated region for block: B:871:0x0e9c  */
    /* JADX WARN: Removed duplicated region for block: B:879:0x0eb3  */
    /* JADX WARN: Removed duplicated region for block: B:885:0x0ebe  */
    /* JADX WARN: Removed duplicated region for block: B:888:0x0ec5  */
    /* JADX WARN: Removed duplicated region for block: B:88:0x01da  */
    /* JADX WARN: Removed duplicated region for block: B:899:0x0ef8  */
    /* JADX WARN: Removed duplicated region for block: B:936:0x0f62  */
    /* JADX WARN: Removed duplicated region for block: B:949:0x0fa6  */
    /* JADX WARN: Removed duplicated region for block: B:954:0x0fb9  */
    /* JADX WARN: Removed duplicated region for block: B:979:0x105e  */
    @Override // X.InterfaceC04060Hg
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A8Q(X.C04130Hn r128, java.util.List r129, long r130, long r132, long r134) {
        /*
            Method dump skipped, instructions count: 5320
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0HQ.A8Q(X.0Hn, java.util.List, long, long, long):void");
    }

    @Override // X.InterfaceC04200Hu
    public final void ADh(AbstractC04510Jc abstractC04510Jc) {
        final C05330Mh c05330Mh;
        C03X c03x;
        boolean z;
        this.A0C = 0L;
        this.A05 = -9223372036854775807L;
        this.A02 = 0;
        this.A0H = null;
        if (this.A0q && (abstractC04510Jc instanceof AbstractC04500Jb) && (c03x = this.A0E) != null) {
            AbstractC04500Jb abstractC04500Jb = (AbstractC04500Jb) abstractC04510Jc;
            boolean z2 = this.A0Y == 1;
            C0HU c0hu = c03x.A09;
            synchronized (c0hu) {
                z = c0hu.A0J;
            }
            c0hu.A01(z2, z ? abstractC04500Jb.A01() : abstractC04500Jb.A02);
        }
        if (abstractC04510Jc instanceof C0KG) {
            int iAB4 = this.A0D.AB4(abstractC04510Jc.A05);
            C0HP[] c0hpArr = this.A0u;
            C0HP c0hp = c0hpArr[iAB4];
            if (c0hp.A02 == null) {
                C0KS c0ks = c0hp.A05;
                C0LU c0lu = ((C04680Jt) c0ks).A00;
                if ((c0lu instanceof C05330Mh) && (c05330Mh = (C05330Mh) c0lu) != null) {
                    boolean z3 = this.A0g.A0b;
                    AbstractC04250Hz abstractC04250Hz = c0hp.A03;
                    final long j = abstractC04250Hz.A01;
                    if (z3) {
                        c0hpArr[iAB4] = new C0HP(c0ks, c0hp.A06, new C0HY(c05330Mh, j) { // from class: X.0HX
                            public final long A00;
                            public final C05330Mh A01;

                            {
                                this.A01 = c05330Mh;
                                this.A00 = j;
                            }

                            @Override // X.C0HY
                            public final long A5g(long j2, long j3) {
                                return this.A01.A00;
                            }

                            @Override // X.C0HY
                            public final long A6p(long j2, long j3) {
                                return this.A01.A02[(int) j2];
                            }

                            @Override // X.C0HY
                            public final long A7F(long j2, long j3) {
                                return 0L;
                            }

                            @Override // X.C0HY
                            public final long A7G() {
                                return 0L;
                            }

                            @Override // X.C0HY
                            public final long A8V(long j2, long j3) {
                                return -9223372036854775807L;
                            }

                            @Override // X.C0HY
                            public final int A8u(long j2) {
                                return -1;
                            }

                            @Override // X.C0HY
                            public final long A9U(long j2) {
                                return this.A01.A00;
                            }

                            @Override // X.C0HY
                            public final long A9V(long j2, long j3) {
                                C05330Mh c05330Mh2 = this.A01;
                                return Util.A09(c05330Mh2.A04, j2 + this.A00, true);
                            }

                            @Override // X.C0HY
                            public final long A9W(long j2) {
                                return -1L;
                            }

                            @Override // X.C0HY
                            public final C0HV A9X(long j2) {
                                return new C0HV(null, this.A01.A03[(int) j2], r2.A01[r1]);
                            }

                            @Override // X.C0HY
                            public final long AA5(long j2) {
                                return this.A01.A04[(int) j2] - this.A00;
                            }

                            @Override // X.C0HY
                            public final boolean ABZ() {
                                return true;
                            }
                        }, c0hp.A07, abstractC04250Hz, c0hp.A04, c0hp.A00, c0hp.A01, c0hp.A08);
                    } else {
                        c0hp.A02 = new C0HY(c05330Mh, j) { // from class: X.0HX
                            public final long A00;
                            public final C05330Mh A01;

                            {
                                this.A01 = c05330Mh;
                                this.A00 = j;
                            }

                            @Override // X.C0HY
                            public final long A5g(long j2, long j3) {
                                return this.A01.A00;
                            }

                            @Override // X.C0HY
                            public final long A6p(long j2, long j3) {
                                return this.A01.A02[(int) j2];
                            }

                            @Override // X.C0HY
                            public final long A7F(long j2, long j3) {
                                return 0L;
                            }

                            @Override // X.C0HY
                            public final long A7G() {
                                return 0L;
                            }

                            @Override // X.C0HY
                            public final long A8V(long j2, long j3) {
                                return -9223372036854775807L;
                            }

                            @Override // X.C0HY
                            public final int A8u(long j2) {
                                return -1;
                            }

                            @Override // X.C0HY
                            public final long A9U(long j2) {
                                return this.A01.A00;
                            }

                            @Override // X.C0HY
                            public final long A9V(long j2, long j3) {
                                C05330Mh c05330Mh2 = this.A01;
                                return Util.A09(c05330Mh2.A04, j2 + this.A00, true);
                            }

                            @Override // X.C0HY
                            public final long A9W(long j2) {
                                return -1L;
                            }

                            @Override // X.C0HY
                            public final C0HV A9X(long j2) {
                                return new C0HV(null, this.A01.A03[(int) j2], r2.A01[r1]);
                            }

                            @Override // X.C0HY
                            public final long AA5(long j2) {
                                return this.A01.A04[(int) j2] - this.A00;
                            }

                            @Override // X.C0HY
                            public final boolean ABZ() {
                                return true;
                            }
                        };
                    }
                }
            }
        }
        C04520Jd c04520Jd = this.A0l;
        if (c04520Jd != null) {
            long j2 = c04520Jd.A00;
            if (j2 == -9223372036854775807L || abstractC04510Jc.A02 > j2) {
                c04520Jd.A00 = abstractC04510Jc.A02;
            }
            c04520Jd.A05.A01 = true;
        }
        this.A0B = 0L;
        this.A0f.A01(new CallableC52382fl(abstractC04510Jc, 5, this));
    }
}
