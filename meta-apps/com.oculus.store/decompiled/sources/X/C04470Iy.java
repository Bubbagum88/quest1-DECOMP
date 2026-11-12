package X;

import android.net.Uri;
import android.util.Pair;
import androidx.media3.common.StreamKey;
import androidx.media3.common.util.Util;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;

/* renamed from: X.0Iy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04470Iy implements C0L0<C04470Iy> {
    public long A00;
    public String A01;
    public String A02;
    public final int A03;
    public final long A04;
    public final long A05;
    public final long A06;
    public final long A07;
    public final long A08;
    public final long A09;
    public final long A0A;
    public final long A0B;
    public final long A0C;
    public final long A0D;
    public final long A0E;
    public final long A0F;
    public final Uri A0G;
    public final C0J9 A0H;
    public final C04630Jo A0I;
    public final C0K2 A0J;
    public final String A0K;
    public final String A0L;
    public final String A0M;
    public final String A0N;
    public final String A0O;
    public final String A0P;
    public final String A0Q;
    public final List<C0I4> A0R;
    public final boolean A0S;
    public final boolean A0T;
    public final boolean A0U;
    public final boolean A0V;
    public final boolean A0W;
    public final boolean A0X;
    public final boolean A0Y;

    /* JADX WARN: Incorrect types in method signature: (JJJZJJJJLX/0J9;LX/0K2;LX/0Jo;Landroid/net/Uri;Ljava/util/List<LX/0I4;>;JJJJJZZZLjava/lang/String;IZZLjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;ZJ)V */
    public C04470Iy(Uri uri, C0J9 c0j9, C04630Jo c04630Jo, C0K2 c0k2, String str, String str2, String str3, String str4, String str5, String str6, String str7, List list, int i, long j, long j2, long j3, long j4, long j5, long j6, long j7, long j8, long j9, long j10, long j11, long j12, long j13, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, boolean z7) {
        this.A05 = j;
        this.A07 = j2;
        this.A0A = j3;
        this.A0S = z;
        this.A0B = j4;
        this.A0F = j5;
        this.A0E = j6;
        this.A0D = j7;
        this.A0H = c0j9;
        this.A0J = c0k2;
        this.A0G = uri;
        this.A0I = c04630Jo;
        this.A0R = list;
        this.A04 = j8;
        this.A08 = j9;
        this.A06 = j10;
        this.A09 = j11;
        this.A0C = j12;
        this.A0V = z2;
        this.A0T = z3;
        this.A0X = z4;
        this.A0W = z5;
        this.A0Y = z6;
        this.A0Q = str;
        this.A03 = i;
        this.A0L = str2;
        this.A0O = str3;
        this.A0K = str4;
        this.A0N = str5;
        this.A0M = str6;
        this.A0P = str7;
        this.A0U = z7;
        this.A00 = j13;
    }

    public static int A00(C04470Iy c04470Iy) {
        return c04470Iy.A0R.size();
    }

    public static long A01(C04470Iy c04470Iy, int i) {
        return Util.A0D(c04470Iy.A03(i));
    }

    public final double A02() {
        C0I4 c0i4;
        int iA04;
        List<C0I4> list = this.A0R;
        if (list.size() != 0 && (iA04 = (c0i4 = (C0I4) AnonymousClass001.A0b(list)).A04(1)) != -1) {
            double d = C0I4.A00(c0i4, iA04).A00;
            if (d > 0.0d) {
                return d;
            }
        }
        return 0.0d;
    }

    public final long A03(int i) {
        long j;
        List<C0I4> list = this.A0R;
        if (i == list.size() - 1) {
            j = this.A07;
            if (j == -9223372036854775807L) {
                return -9223372036854775807L;
            }
        } else {
            j = list.get(i + 1).A00;
        }
        return j - list.get(i).A00;
    }

    public final Pair<Integer, Integer> A04() {
        C0I4 c0i4;
        int iA04;
        List<C0I4> list = this.A0R;
        if (list.size() == 0 || (iA04 = (c0i4 = (C0I4) AnonymousClass001.A0b(list)).A04(1)) == -1) {
            return null;
        }
        C0J8 c0j8A00 = C0I4.A00(c0i4, iA04);
        return AnonymousClass002.A0a(Integer.valueOf(c0j8A00.A04), c0j8A00.A03);
    }

    public final Pair<Float, Float> A05() {
        C0I4 c0i4;
        int iA04;
        List<C0I4> list = this.A0R;
        if (list.size() == 0 || (iA04 = (c0i4 = (C0I4) AnonymousClass001.A0b(list)).A04(1)) == -1) {
            return null;
        }
        C0J8 c0j8A00 = C0I4.A00(c0i4, iA04);
        return new Pair<>(Float.valueOf(c0j8A00.A02), Float.valueOf(c0j8A00.A01));
    }

    public final Pair<Integer, Integer> A06() {
        C0I4 c0i4;
        int iA04;
        List<C0I4> list = this.A0R;
        if (list.size() == 0 || (iA04 = (c0i4 = (C0I4) AnonymousClass001.A0b(list)).A04(2)) == -1) {
            return null;
        }
        C0J8 c0j8A00 = C0I4.A00(c0i4, iA04);
        return AnonymousClass002.A0a(Integer.valueOf(c0j8A00.A04), c0j8A00.A03);
    }

    public final Pair<String, String> A07() {
        C0I4 c0i4;
        int iA04;
        List<C0I4> list = this.A0R;
        if (list.isEmpty() || (iA04 = (c0i4 = (C0I4) AnonymousClass001.A0b(list)).A04(2)) == -1) {
            return null;
        }
        C0J8 c0j8A00 = C0I4.A00(c0i4, iA04);
        return new Pair<>(c0j8A00.A08, c0j8A00.A07);
    }

    public final Pair<Float, Float> A08() {
        C0I4 c0i4;
        int iA04;
        List<C0I4> list = this.A0R;
        if (list.size() == 0 || (iA04 = (c0i4 = (C0I4) AnonymousClass001.A0b(list)).A04(2)) == -1) {
            return null;
        }
        C0J8 c0j8A00 = C0I4.A00(c0i4, iA04);
        return new Pair<>(Float.valueOf(c0j8A00.A02), Float.valueOf(c0j8A00.A01));
    }

    public final Pair<String, String> A09() {
        C0I4 c0i4;
        int iA04;
        List<C0I4> list = this.A0R;
        if (list.size() == 0 || (iA04 = (c0i4 = (C0I4) AnonymousClass001.A0b(list)).A04(2)) == -1) {
            return null;
        }
        C0J8 c0j8A00 = C0I4.A00(c0i4, iA04);
        return new Pair<>(c0j8A00.A0A, c0j8A00.A0B);
    }

    public final String A0A() {
        C0I4 c0i4;
        int iA04;
        String str;
        List<C0I4> list = this.A0R;
        if (list.size() == 0 || (iA04 = (c0i4 = (C0I4) AnonymousClass001.A0b(list)).A04(2)) == -1 || (str = C0I4.A00(c0i4, iA04).A09) == null || str.isEmpty()) {
            return null;
        }
        return str;
    }

    public final boolean A0B() {
        List<C0I4> list = this.A0R;
        if (list.size() != 0) {
            Iterator<C0J8> it = list.get(0).A03.iterator();
            int i = 0;
            while (it.hasNext()) {
                if (AnonymousClass001.A0Q(it).A06 == 1) {
                    i++;
                }
            }
            if (i > 1) {
                return true;
            }
        }
        return false;
    }

    public final boolean A0C() {
        C0I4 c0i4;
        int iA04;
        List<C0I4> list = this.A0R;
        if (list.size() != 0 && (iA04 = (c0i4 = list.get(0)).A04(1)) != -1) {
            C0J8 c0j8A00 = C0I4.A00(c0i4, iA04);
            if (c0j8A00.A0G && c0j8A00.A0H) {
                Iterator itA02 = C0J8.A02(c0j8A00);
                while (itA02.hasNext()) {
                    if (!"mp4a.40.42".equals(AnonymousClass001.A0S(itA02).A04.A0W)) {
                    }
                }
                return true;
            }
        }
        return false;
    }

    @Override // X.C0L0
    public final /* bridge */ /* synthetic */ C04470Iy A32(List list) {
        int i;
        LinkedList linkedList = new LinkedList(list);
        Collections.sort(linkedList);
        linkedList.add(new StreamKey());
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        long j = 0;
        int i2 = 0;
        while (true) {
            if (i2 >= A00(this)) {
                break;
            }
            if (((StreamKey) linkedList.peek()).A01 != i2) {
                long jA03 = A03(i2);
                if (jA03 != -9223372036854775807L) {
                    j += jA03;
                }
            } else {
                C0I4 c0i4 = this.A0R.get(i2);
                List<C0J8> list2 = c0i4.A03;
                StreamKey streamKey = (StreamKey) linkedList.poll();
                int i3 = streamKey.A01;
                ArrayList arrayListA0t2 = AnonymousClass000.A0t();
                do {
                    int i4 = streamKey.A00;
                    C0J8 c0j8A0R = AnonymousClass001.A0R(list2, i4);
                    List<AbstractC04250Hz> list3 = c0j8A0R.A0E;
                    ArrayList arrayListA0t3 = AnonymousClass000.A0t();
                    do {
                        arrayListA0t3.add(list3.get(streamKey.A02));
                        streamKey = (StreamKey) linkedList.poll();
                        i = streamKey.A01;
                        if (i != i3) {
                            break;
                        }
                    } while (streamKey.A00 == i4);
                    arrayListA0t2.add(C0J8.A01(c0j8A0R, arrayListA0t3, c0j8A0R.A05, c0j8A0R.A06));
                } while (i == i3);
                linkedList.addFirst(streamKey);
                arrayListA0t.add(new C0I4(null, c0i4.A02, arrayListA0t2, c0i4.A04, c0i4.A00 - j));
            }
            i2++;
        }
        long j2 = this.A07;
        long j3 = j2 != -9223372036854775807L ? j2 - j : -9223372036854775807L;
        long j4 = this.A05;
        long j5 = this.A0A;
        boolean z = this.A0S;
        long j6 = this.A0B;
        long j7 = this.A0F;
        long j8 = this.A0E;
        long j9 = this.A0D;
        C0J9 c0j9 = this.A0H;
        C0K2 c0k2 = this.A0J;
        C04630Jo c04630Jo = this.A0I;
        Uri uri = this.A0G;
        long j10 = this.A04;
        long j11 = this.A08;
        long j12 = this.A06;
        long j13 = this.A09;
        long j14 = this.A0C;
        boolean z2 = this.A0V;
        boolean z3 = this.A0T;
        boolean z4 = this.A0X;
        return new C04470Iy(uri, c0j9, c04630Jo, c0k2, this.A0Q, this.A0L, this.A0O, this.A0K, this.A0N, this.A0M, this.A0P, arrayListA0t, this.A03, j4, j3, j5, j6, j7, j8, j9, j10, j11, j12, j13, j14, this.A00, z, z2, z3, z4, this.A0W, this.A0Y, this.A0U);
    }
}
