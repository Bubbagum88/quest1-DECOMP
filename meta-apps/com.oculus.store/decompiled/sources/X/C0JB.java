package X;

import android.net.Uri;
import android.os.Handler;
import android.os.SystemClock;
import android.text.TextUtils;
import android.util.Log;
import android.util.SparseArray;
import androidx.media3.common.util.Util;
import java.io.IOException;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.UUID;
import java.util.concurrent.Callable;

/* renamed from: X.0JB, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0JB extends AbstractC05640Nn {
    public static final C0JB $redex_init_class = null;
    public int A00;
    public int A01;
    public long A02;
    public long A03;

    @Deprecated
    public long A04;
    public long A05;
    public long A06;
    public Uri A07;
    public Handler A08;
    public C09I A09;
    public C0CR A0A;
    public C05700Nu A0B;
    public C0KV A0C;
    public C07T A0D;
    public C04470Iy A0E;
    public IOException A0F;
    public boolean A0G;
    public boolean A0H;
    public boolean A0J;
    public Uri A0M;
    public C0CB A0N;
    public final C0LI A0O;
    public final C05700Nu A0P;
    public final InterfaceC04590Jk A0Q;
    public final C020209a A0R;
    public final C0HR A0S;
    public final C04m A0T;
    public final Object A0U;
    public final Runnable A0V;
    public final Runnable A0W;
    public final SparseArray<C0JE> A0X;
    public final C0D4 A0Y;
    public final C0QL A0Z;
    public final C0KF A0a;
    public final InterfaceC04860Kl A0b;
    public final InterfaceC05000Kz<? extends C04470Iy> A0c;
    public final C0KQ A0d;
    public final C04120Hm A0e;
    public final C0JF A0f;
    public final C0DR A0g;
    public final C0KB A0h;
    public final InterfaceC04240Hy A0i;
    public final boolean A0j;
    public final boolean A0k;
    public boolean A0I = false;
    public long A0K = 0;
    public long A0L = 0;

    static {
        C0CS.A00("goog.exo.dash");
    }

    public C0JB(C0LI c0li, C0D4 c0d4, C0QL c0ql, C0KF c0kf, InterfaceC04590Jk interfaceC04590Jk, InterfaceC05000Kz interfaceC05000Kz, C020209a c020209a, C07T c07t, C0KQ c0kq, final C0HR c0hr, C04120Hm c04120Hm, C0DR c0dr, C04470Iy c04470Iy, long j, boolean z) {
        boolean z2 = false;
        this.A0O = c0li;
        this.A09 = c0li.A02;
        C0L3 c0l3 = c0li.A03;
        c0l3.getClass();
        Uri uri = c0l3.A01;
        this.A07 = uri;
        this.A0M = uri;
        this.A0E = c04470Iy;
        this.A0Y = c0d4;
        this.A0c = interfaceC05000Kz;
        this.A0g = c0dr;
        this.A0Z = c0ql;
        this.A0Q = interfaceC04590Jk;
        this.A04 = j;
        this.A0a = c0kf;
        this.A0S = c0hr;
        this.A0R = c020209a;
        this.A0j = z;
        this.A0d = c0kq;
        this.A0e = c04120Hm;
        this.A0f = new C0JF();
        if (c04470Iy != null && !c04470Iy.A0S) {
            z2 = true;
        }
        this.A0k = z2;
        this.A0P = A09(null);
        this.A0U = AnonymousClass000.A0b();
        this.A0X = AnonymousClass000.A0K();
        this.A0D = c07t;
        this.A0i = new C04090Hj(this);
        this.A03 = -9223372036854775807L;
        this.A02 = -9223372036854775807L;
        if (z2) {
            C0PR.A04(!c04470Iy.A0S);
            this.A0b = new C04870Km();
            return;
        }
        this.A0h = new C0KB(this);
        this.A0b = new InterfaceC04860Kl() { // from class: X.0Ja
            @Override // X.InterfaceC04860Kl
            public final void ACb() throws IOException {
                C0JB c0jb = this.A00;
                C0JB c0jb2 = C0JB.$redex_init_class;
                c0jb.A0C.ACb();
                IOException iOException = c0jb.A0F;
                if (iOException != null) {
                    throw iOException;
                }
            }
        };
        this.A0T = new C04m(this);
        this.A0W = new Runnable() { // from class: X.05t
            public static final String __redex_internal_original_name = "DashMediaSource$2";

            @Override // java.lang.Runnable
            public final void run() {
                boolean z3 = c0hr.A1F;
                C0JB c0jb = this;
                if (z3) {
                    C0JB.A07(c0jb, false);
                } else {
                    C0JB.A06(c0jb, false);
                }
            }
        };
        this.A0V = new Runnable() { // from class: X.04Z
            public static final String __redex_internal_original_name = "DashMediaSource$3";

            @Override // java.lang.Runnable
            public final void run() {
                C0JB c0jb = this;
                C0JB c0jb2 = C0JB.$redex_init_class;
                Handler handler = c0jb.A08;
                if (handler != null) {
                    handler.removeCallbacks(c0jb.A0T);
                }
            }
        };
    }

    public static List<C0J8> A00(C04470Iy c04470Iy) {
        C0I4 c0i4;
        List<C0J8> list;
        LinkedList linkedList = null;
        if (c04470Iy != null && C04470Iy.A00(c04470Iy) >= 1 && (c0i4 = c04470Iy.A0R.get(0)) != null && (list = c0i4.A03) != null) {
            linkedList = new LinkedList();
            Iterator<C0J8> it = list.iterator();
            while (it.hasNext()) {
                C0J8 c0j8A0Q = AnonymousClass001.A0Q(it);
                if (c0j8A0Q.A06 == 3) {
                    linkedList.add(c0j8A0Q);
                }
            }
        }
        return linkedList;
    }

    public static Set<String> A01(List<C0J8> list) {
        List<AbstractC04250Hz> list2;
        if (list == null || list.isEmpty() || (list2 = ((C0J8) AnonymousClass001.A0b(list)).A0E) == null) {
            return Collections.EMPTY_SET;
        }
        HashSet hashSetA0x = AnonymousClass000.A0x();
        Iterator<AbstractC04250Hz> it = list2.iterator();
        while (it.hasNext()) {
            String str = AnonymousClass001.A0S(it).A04.A0a;
            if (str != null) {
                hashSetA0x.add(str);
            }
        }
        return hashSetA0x;
    }

    public static void A02(C0JB c0jb) {
        long j = c0jb.A0E.A0B;
        if (j == 0) {
            j = 5000;
        }
        long jMax = Math.max(0L, (c0jb.A06 + j) - SystemClock.elapsedRealtime());
        C04m c04m = c0jb.A0T;
        c04m.A00 = "scheduled_refresh";
        c0jb.A08.postDelayed(c04m, jMax);
    }

    public static void A03(C0JB c0jb, long j) {
        c0jb.A02 = j;
        if (c0jb.A0S.A1F) {
            A07(c0jb, true);
        } else {
            A06(c0jb, true);
        }
    }

    public static void A04(C0JB c0jb, IOException iOException) {
        Log.e("DashMediaSource", "Failed to resolve time offset.", iOException);
        if (c0jb.A0S.A1F) {
            A07(c0jb, true);
        } else {
            A06(c0jb, true);
        }
    }

    public static void A05(C0JB c0jb, final String str) {
        Uri uri;
        int i;
        c0jb.A08.removeCallbacks(c0jb.A0T);
        final boolean zA1V = AnonymousClass000.A1V(c0jb.A0C.A00);
        boolean zA1U = AnonymousClass000.A1U(str.compareTo("scheduled_refresh"));
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        long j = c0jb.A0K;
        final long j2 = j == 0 ? 0L : jElapsedRealtime - j;
        long j3 = c0jb.A0L;
        final long j4 = j3 != 0 ? jElapsedRealtime - j3 : 0L;
        if (zA1U) {
            c0jb.A0K = jElapsedRealtime;
        } else {
            c0jb.A0L = jElapsedRealtime;
        }
        c0jb.A0d.A01(new Callable() { // from class: X.051
            @Override // java.util.concurrent.Callable
            public final Object call() {
                boolean z = zA1V;
                String str2 = str;
                long j5 = j2;
                long j6 = j4;
                C0JB c0jb2 = C0JB.$redex_init_class;
                HashMap mapA0w = AnonymousClass000.A0w();
                AnonymousClass001.A1F("already_loading", mapA0w, z);
                mapA0w.put("reason", str2);
                AnonymousClass001.A1E("since_last_scheduled_ms", mapA0w, j5);
                AnonymousClass001.A1E("since_last_unscheduled_ms", mapA0w, j6);
                return mapA0w;
            }
        });
        C0KV c0kv = c0jb.A0C;
        if (c0kv.A01 == null) {
            if (c0kv.A00 != null) {
                c0jb.A0H = true;
                return;
            }
            synchronized (c0jb.A0U) {
                uri = c0jb.A07;
            }
            c0jb.A0H = false;
            Map map = Collections.EMPTY_MAP;
            C0HR c0hr = c0jb.A0S;
            int i2 = c0hr.A0j ? AnonymousClass096.LIVE_MANIFEST.value : -1;
            C02740Bw c02740Bw = new C02740Bw();
            C0CG c0cg = C0CG.A02;
            String str2 = c0hr.A0d ? "fb4a-live-video" : "";
            String str3 = c0jb.A0e.A00;
            C02480Av c02480Av = new C02480Av(c0cg, c02740Bw, "", null, null, str2, str3, null, null, null, -1, -1, -1, i2, 0, -1, -1, -1, -1, -1L, -1L, -1L, -1L, -1L, -1L, -1L, false, false, false, false, false, false);
            C0PR.A02(uri, "The uri must be set.");
            C0CP c0cp = new C0CP(uri, c02480Av, null, map, null, 1, 1, 0L, 0L, -1L);
            if (c0hr.A0y && !TextUtils.isEmpty(str3)) {
                AbstractC02490Aw.A01(c0cp, "x-fb-psid", str3);
            }
            C04960Kv c04960Kv = new C04960Kv(c0jb.A0A, c0cp, c0jb.A0c, 4);
            final C0JB c0jb2 = c0jb.A0h.A00;
            C0KX<C04960Kv<C04470Iy>> c0kx = new C0KX<C04960Kv<C04470Iy>>() { // from class: X.0JC
                public C04760Kb A00;
                public Long A01;

                @Override // X.C0KX
                public final /* bridge */ /* synthetic */ void AF7(InterfaceC04790Ke interfaceC04790Ke, long j5, long j6, boolean z) {
                    C04960Kv c04960Kv2 = (C04960Kv) interfaceC04790Ke;
                    C0JB c0jb3 = this.A02;
                    c0jb3.A0P.A07(C04900Kp.A00(c04960Kv2, j5, j6), c04960Kv2.A00);
                }

                /* JADX WARN: Code restructure failed: missing block: B:70:0x0242, code lost:
                
                    if (r24 == false) goto L211;
                 */
                /* JADX WARN: Code restructure failed: missing block: B:72:0x0245, code lost:
                
                    if (r24 != false) goto L63;
                 */
                /* JADX WARN: Multi-variable type inference failed */
                /* JADX WARN: Removed duplicated region for block: B:113:0x0313  */
                /* JADX WARN: Removed duplicated region for block: B:117:0x031d  */
                /* JADX WARN: Removed duplicated region for block: B:132:0x0361  */
                /* JADX WARN: Removed duplicated region for block: B:209:0x0245 A[SYNTHETIC] */
                /* JADX WARN: Removed duplicated region for block: B:217:0x02cc A[SYNTHETIC] */
                /* JADX WARN: Removed duplicated region for block: B:219:0x02c4 A[SYNTHETIC] */
                /* JADX WARN: Removed duplicated region for block: B:56:0x0188  */
                /* JADX WARN: Type inference failed for: r13v0, types: [java.util.AbstractCollection, java.util.LinkedList, java.util.List] */
                /* JADX WARN: Type inference failed for: r16v0, types: [java.util.AbstractCollection, java.util.LinkedList, java.util.List] */
                @Override // X.C0KX
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public final /* bridge */ /* synthetic */ void AF8(X.InterfaceC04790Ke r39, long r40, long r42) {
                    /*
                        Method dump skipped, instructions count: 1199
                        To view this dump add '--comments-level debug' option
                    */
                    throw new UnsupportedOperationException("Method not decompiled: X.C0JC.AF8(X.0Ke, long, long):void");
                }

                /* JADX WARN: Removed duplicated region for block: B:18:0x0043  */
                /* JADX WARN: Removed duplicated region for block: B:24:0x0055  */
                @Override // X.C0KX
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public final /* bridge */ /* synthetic */ X.C04760Kb AF9(X.InterfaceC04790Ke r21, java.io.IOException r22, int r23, long r24, long r26) {
                    /*
                        Method dump skipped, instructions count: 302
                        To view this dump add '--comments-level debug' option
                    */
                    throw new UnsupportedOperationException("Method not decompiled: X.C0JC.AF9(X.0Ke, java.io.IOException, int, long, long):X.0Kb");
                }

                @Override // X.C0KX
                public final /* bridge */ /* synthetic */ void AFB(InterfaceC04790Ke interfaceC04790Ke, int i3, long j5, long j6) {
                    C04960Kv c04960Kv2 = (C04960Kv) interfaceC04790Ke;
                    C0JB c0jb3 = this.A02;
                    C0H9 c0h9A00 = C04900Kp.A00(c04960Kv2, j5, j6);
                    if (i3 > 0) {
                        c0jb3.A0P.A09(c0h9A00, c04960Kv2.A00, i3);
                    }
                }
            };
            int iA8M = c0jb.A0Q.A8M(4);
            if (c0hr.A0r && (i = c0hr.A09) >= 0 && !c0jb.A0J) {
                iA8M = i;
            }
            c0jb.A0P.A09(new C0H9(c04960Kv.A02, c04960Kv.A01, c0jb.A0C.A00(c0kx, c04960Kv, iA8M)), 4, 0);
        }
    }

    @Deprecated
    public static void A06(C0JB c0jb, boolean z) {
        List<C0J8> list;
        int i;
        boolean z2;
        int i2 = 0;
        while (true) {
            SparseArray<C0JE> sparseArray = c0jb.A0X;
            if (i2 >= sparseArray.size()) {
                break;
            }
            int iKeyAt = sparseArray.keyAt(i2);
            int i3 = c0jb.A00;
            if (iKeyAt >= i3) {
                sparseArray.valueAt(i2).A01(c0jb.A0E, iKeyAt - i3);
            }
            i2++;
        }
        int iA00 = C04470Iy.A00(c0jb.A0E) - 1;
        C0I4 c0i4 = c0jb.A0E.A0R.get(iA00);
        long jA01 = C04470Iy.A01(c0jb.A0E, iA00);
        long jA0C = Util.A0C(c0jb.A02);
        UUID uuid = AbstractC06540Rb.A04;
        long jA0D = Util.A0D(jA0C);
        C0I4 c0i42 = c0jb.A0E.A0R.get(0);
        long jA012 = C04470Iy.A01(c0jb.A0E, 0);
        boolean zA08 = A08(c0i42);
        long jA0D2 = 0;
        int i4 = 0;
        while (true) {
            List<C0J8> list2 = c0i42.A03;
            if (i4 >= list2.size()) {
                break;
            }
            C0J8 c0j8A0R = AnonymousClass001.A0R(list2, i4);
            List<AbstractC04250Hz> list3 = c0j8A0R.A0E;
            if ((!zA08 || c0j8A0R.A06 != 3) && !list3.isEmpty()) {
                C0HY c0hyA01 = AbstractC04250Hz.A01(list3);
                if (c0hyA01 == null || c0hyA01.A5g(jA012, jA0D) == 0) {
                    break;
                } else {
                    jA0D2 = Math.max(jA0D2, c0hyA01.AA5(c0hyA01.A7F(jA012, jA0D)));
                }
            }
            i4++;
        }
        jA0D2 = 0;
        boolean zA082 = A08(c0i4);
        long jMin = Long.MAX_VALUE;
        int i5 = 0;
        while (true) {
            list = c0i4.A03;
            if (i5 >= list.size()) {
                break;
            }
            C0J8 c0j8A0R2 = AnonymousClass001.A0R(list, i5);
            List<AbstractC04250Hz> list4 = c0j8A0R2.A0E;
            if ((!zA082 || c0j8A0R2.A06 != 3) && !list4.isEmpty()) {
                C0HY c0hyA012 = AbstractC04250Hz.A01(list4);
                if (c0hyA012 == null) {
                    jMin = jA01;
                    break;
                }
                long jA5g = c0hyA012.A5g(jA01, jA0D);
                if (jA5g == 0) {
                    jMin = 0;
                    break;
                } else {
                    long jA0Q = AnonymousClass002.A0Q(c0hyA012.A7F(jA01, jA0D), jA5g);
                    jMin = Math.min(jMin, c0hyA012.AA5(jA0Q) + c0hyA012.A6p(jA0Q, jA01));
                }
            }
            i5++;
        }
        long jA0D3 = 0;
        if (!c0jb.A0E.A0S) {
            i = 1;
            z2 = false;
            break;
        }
        for (int i6 = 0; i6 < list.size(); i6++) {
            C0HY c0hyA013 = AbstractC04250Hz.A01(AnonymousClass001.A0R(list, i6).A0E);
            if (c0hyA013 == null || c0hyA013.ABZ()) {
                i = 1;
                z2 = false;
                break;
            }
        }
        long j = c0jb.A02;
        long jA0D4 = Util.A0D(j != 0 ? SystemClock.elapsedRealtime() + j : System.currentTimeMillis());
        C04470Iy c04470Iy = c0jb.A0E;
        i = 1;
        jMin = Math.min((jA0D4 - Util.A0D(c04470Iy.A05)) - Util.A0D(c04470Iy.A0R.get(iA00).A00), jMin);
        long j2 = c0jb.A0E.A0F;
        if (j2 != -9223372036854775807L) {
            long jA0D5 = jMin - Util.A0D(j2);
            while (jA0D5 < 0 && iA00 > 0) {
                iA00--;
                jA0D5 += C04470Iy.A01(c0jb.A0E, iA00);
            }
            jA0D2 = iA00 == 0 ? Math.max(jA0D2, jA0D5) : C04470Iy.A01(c0jb.A0E, 0);
        }
        z2 = true;
        long jA013 = jMin - jA0D2;
        for (int i7 = 0; i7 < C04470Iy.A00(c0jb.A0E) - i; i7++) {
            jA013 += C04470Iy.A01(c0jb.A0E, i7);
        }
        C04470Iy c04470Iy2 = c0jb.A0E;
        if (c04470Iy2.A0S) {
            long j3 = c0jb.A04;
            if (j3 == -1) {
                j3 = c04470Iy2.A0E;
                if (j3 == -9223372036854775807L) {
                    j3 = 30000;
                }
            }
            jA0D3 = jA013 - Util.A0D(j3);
            if (jA0D3 < 5000000) {
                jA0D3 = Math.min(5000000L, jA013 / 2);
            }
        }
        long jA0E = c04470Iy2.A05 + c04470Iy2.A0R.get(0).A00 + Util.A0E(jA0D2);
        if (c0jb.A0S.A1B) {
            jA0D2 -= Util.A0D(c0jb.A0E.A0C);
        }
        C04470Iy c04470Iy3 = c0jb.A0E;
        long j4 = c04470Iy3.A05;
        long j5 = c0jb.A02;
        c0jb.A0A(new C0J7(c04470Iy3.A0S ? c0jb.A09 : null, c0jb.A0O, c04470Iy3, c0jb.A00, j4, jA0E, j5, jA0D2, jA013, jA0D3));
        if (c0jb.A0k) {
            return;
        }
        Handler handler = c0jb.A08;
        Runnable runnable = c0jb.A0W;
        handler.removeCallbacks(runnable);
        if (z2) {
            c0jb.A08.postDelayed(runnable, 5000L);
        }
        if (c0jb.A0H) {
            A05(c0jb, "process_manifest");
            return;
        }
        if (z) {
            C04470Iy c04470Iy4 = c0jb.A0E;
            if (!c04470Iy4.A0S || c04470Iy4.A0B == -9223372036854775807L) {
                return;
            }
            A02(c0jb);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:42:0x00ec, code lost:
    
        r2 = r21;
     */
    /* JADX WARN: Removed duplicated region for block: B:103:0x01e4  */
    /* JADX WARN: Removed duplicated region for block: B:106:0x01e9  */
    /* JADX WARN: Removed duplicated region for block: B:109:0x020d  */
    /* JADX WARN: Removed duplicated region for block: B:114:0x021b  */
    /* JADX WARN: Removed duplicated region for block: B:128:0x025a  */
    /* JADX WARN: Removed duplicated region for block: B:133:0x0268  */
    /* JADX WARN: Removed duplicated region for block: B:136:0x0270 A[PHI: r0
  0x0270: PHI (r0v59 long) = (r0v58 long), (r0v69 long) binds: [B:132:0x0266, B:135:0x026c] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:139:0x0285  */
    /* JADX WARN: Removed duplicated region for block: B:169:0x0346  */
    /* JADX WARN: Removed duplicated region for block: B:76:0x018e A[PHI: r0
  0x018e: PHI (r0v37 long) = (r0v36 long), (r0v90 long) binds: [B:71:0x0182, B:75:0x018c] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:79:0x019e  */
    /* JADX WARN: Removed duplicated region for block: B:84:0x01aa  */
    /* JADX WARN: Removed duplicated region for block: B:87:0x01b7  */
    /* JADX WARN: Removed duplicated region for block: B:91:0x01c1 A[PHI: r0
  0x01c1: PHI (r0v43 long) = (r0v42 long), (r0v87 long) binds: [B:86:0x01b5, B:90:0x01bf] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:94:0x01cd  */
    /* JADX WARN: Removed duplicated region for block: B:97:0x01d6  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A07(X.C0JB r44, boolean r45) {
        /*
            Method dump skipped, instructions count: 899
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0JB.A07(X.0JB, boolean):void");
    }

    public static boolean A08(C0I4 c0i4) {
        int i = 0;
        while (true) {
            List<C0J8> list = c0i4.A03;
            if (i >= list.size()) {
                return false;
            }
            int i2 = AnonymousClass001.A0R(list, i).A06;
            if (i2 == 1 || i2 == 2) {
                break;
            }
            i++;
        }
        return true;
    }

    @Override // X.AbstractC05640Nn
    public final void A0B() {
        this.A0H = false;
        this.A0A = null;
        C0KV c0kv = this.A0C;
        if (c0kv != null) {
            c0kv.A02(null);
            this.A0C = null;
        }
        this.A06 = 0L;
        this.A05 = 0L;
        this.A0E = this.A0k ? this.A0E : null;
        this.A07 = this.A0M;
        this.A0F = null;
        Handler handler = this.A08;
        if (handler != null) {
            handler.removeCallbacksAndMessages(null);
            this.A08 = null;
        }
        this.A02 = -9223372036854775807L;
        this.A01 = 0;
        this.A03 = -9223372036854775807L;
        this.A00 = 0;
        this.A0I = false;
        this.A0X.clear();
        C0JF c0jf = this.A0f;
        c0jf.A01.clear();
        c0jf.A00.clear();
        c0jf.A02.clear();
        this.A0Z.AJx();
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0037  */
    @Override // X.AbstractC05640Nn
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0C(X.C0CB r8) {
        /*
            r7 = this;
            r7.A0N = r8
            X.0QL r2 = r7.A0Z
            r2.AIn()
            android.os.Looper r1 = android.os.Looper.myLooper()
            X.0VL r0 = r7.A00
            X.C0PR.A01(r0)
            r2.AM9(r1, r0)
            boolean r0 = r7.A0k
            r6 = 0
            if (r0 == 0) goto L22
            X.0HR r5 = r7.A0S
        L1a:
            boolean r0 = r5.A1F
            if (r0 == 0) goto L82
            A07(r7, r6)
        L21:
            return
        L22:
            X.0D4 r0 = r7.A0Y
            X.0CR r0 = r0.A3H()
            r7.A0A = r0
            X.0HR r5 = r7.A0S
            int r3 = r5.A00
            r0 = 19
            if (r3 > r0) goto L37
            r1 = -19
            r0 = 1
            if (r3 >= r1) goto L38
        L37:
            r0 = 0
        L38:
            java.lang.String r2 = "Loader:DashMediaSource"
            if (r0 == 0) goto L7b
            X.06s r1 = new X.06s
            r1.<init>(r2, r3)
        L41:
            java.util.concurrent.ExecutorService r2 = java.util.concurrent.Executors.newSingleThreadExecutor(r1)
            X.C12060fs.A0L(r2)
            r1 = 2
            X.2fv r0 = new X.2fv
            r0.<init>(r1)
            X.0Ji r1 = new X.0Ji
            r1.<init>(r0, r2)
            X.0KV r0 = new X.0KV
            r0.<init>(r1)
            r7.A0C = r0
            r0 = 0
            android.os.Handler r0 = androidx.media3.common.util.Util.A0J(r0)
            r7.A08 = r0
            long r3 = r5.A0H
            r1 = 0
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 <= 0) goto L6d
            boolean r0 = r7.A0J
            if (r0 == 0) goto L76
        L6d:
            boolean r0 = r5.A13
            if (r0 != 0) goto L76
            java.lang.String r0 = "prepare_source_internal"
            A05(r7, r0)
        L76:
            X.0Iy r0 = r7.A0E
            if (r0 == 0) goto L21
            goto L1a
        L7b:
            r0 = 2
            X.1cs r1 = new X.1cs
            r1.<init>(r2, r0)
            goto L41
        L82:
            A06(r7, r6)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0JB.A0C(X.0CB):void");
    }

    @Override // X.InterfaceC05550Ne
    public final C0MI A3Q(C0PM c0pm, C01E c01e, long j) {
        int iA0B = AnonymousClass001.A0B(c0pm.A04) - this.A00;
        this.A0E.A0R.get(iA0B);
        C05700Nu c05700Nu = new C05700Nu(c0pm, super.A04.A02, 0);
        C05720Nw c05720Nw = new C05720Nw(c0pm, super.A03.A02, 0);
        int i = this.A00 + iA0B;
        C04470Iy c04470Iy = this.A0E;
        C0JF c0jf = this.A0f;
        C0DR c0dr = this.A0g;
        C0CB c0cb = this.A0N;
        C0QL c0ql = this.A0Z;
        InterfaceC04590Jk interfaceC04590Jk = this.A0Q;
        long j2 = this.A02;
        InterfaceC04860Kl interfaceC04860Kl = this.A0b;
        C0KF c0kf = this.A0a;
        InterfaceC04240Hy interfaceC04240Hy = this.A0i;
        C0VL c0vl = super.A00;
        C0PR.A01(c0vl);
        C0JE c0je = new C0JE(c0cb, c0vl, c05720Nw, c0ql, c0kf, c05700Nu, c01e, interfaceC04590Jk, interfaceC04860Kl, this.A0S, c0jf, c0dr, interfaceC04240Hy, c04470Iy, i, iA0B, j2, this.A0j);
        this.A0X.put(c0je.A07, c0je);
        return c0je;
    }

    @Override // X.InterfaceC05550Ne
    public final C0LI A8I() {
        return this.A0O;
    }

    @Override // X.InterfaceC05550Ne
    public final void ACd() {
        this.A0b.ACb();
    }

    @Override // X.InterfaceC05550Ne
    public final void AK7(C0MI c0mi) {
        C0JE c0je = (C0JE) c0mi;
        C0JG c0jg = c0je.A0K;
        c0jg.A03 = true;
        c0jg.A04.removeCallbacksAndMessages(null);
        for (C0JD<InterfaceC04220Hw> c0jd : c0je.A04) {
            c0jd.A0B(c0je);
        }
        c0je.A01 = null;
        this.A0X.remove(c0je.A07);
    }
}
