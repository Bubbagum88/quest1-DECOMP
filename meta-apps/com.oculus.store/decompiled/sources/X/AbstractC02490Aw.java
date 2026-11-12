package X;

import android.net.Uri;
import java.util.Map;

/* renamed from: X.0Aw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC02490Aw {
    public static final C0CP A00;

    static {
        C0CP c0cp = C0CP.$redex_init_class;
        A00 = new C0CP(Uri.parse("www.facebook.com"), null, 0L, -1L);
    }

    public static C0CP A00(C0CP c0cp, boolean z) {
        if (!(c0cp.A07 instanceof C02480Av)) {
            return c0cp;
        }
        C02480Av c02480AvA00 = C02480Av.A00(c0cp);
        if (c02480AvA00.A0Y == z) {
            return c0cp;
        }
        String str = c02480AvA00.A0Q;
        long j = c02480AvA00.A0F;
        boolean z2 = c02480AvA00.A0Z;
        int i = c02480AvA00.A0D;
        int i2 = c02480AvA00.A0C;
        int i3 = c02480AvA00.A06;
        int i4 = c02480AvA00.A0E;
        boolean z3 = c02480AvA00.A0b;
        boolean z4 = c02480AvA00.A0X;
        int i5 = c02480AvA00.A0A;
        long j2 = c02480AvA00.A0H;
        C02740Bw c02740Bw = c02480AvA00.A0N;
        boolean z5 = c02480AvA00.A0a;
        int i6 = c02480AvA00.A0B;
        long j3 = c02480AvA00.A0I;
        long j4 = c02480AvA00.A0K;
        long j5 = c02480AvA00.A0G;
        int i7 = c02480AvA00.A07;
        Map<String, String> map = c02480AvA00.A0V;
        int i8 = c02480AvA00.A09;
        String str2 = c02480AvA00.A0O;
        C0CG c0cg = c02480AvA00.A0M;
        int i9 = c02480AvA00.A08;
        boolean z6 = c02480AvA00.A0W;
        String str3 = c02480AvA00.A0T;
        String str4 = c02480AvA00.A0P;
        String str5 = c02480AvA00.A0U;
        String str6 = c02480AvA00.A0S;
        long j6 = c02480AvA00.A0L;
        long j7 = c02480AvA00.A0J;
        String str7 = c02480AvA00.A0R;
        C0C9 c0c9 = c02480AvA00.A00;
        Long l = c02480AvA00.A01;
        Long l2 = c02480AvA00.A02;
        boolean z7 = c02480AvA00.A03;
        boolean z8 = c02480AvA00.A05;
        C0BF c0bf = new C0BF(c0cp);
        C02480Av c02480Av = new C02480Av(c0cg, c02740Bw, str, str2, str3, str4, str5, str6, str7, map, i, i2, i3, i4, i5, i6, i7, i8, i9, j, j2, j3, j4, j5, j6, j7, z2, z3, z4, z5, z6, z);
        c02480Av.A00 = c0c9;
        c02480Av.A01 = l;
        c02480Av.A02 = l2;
        c02480Av.A03 = z7;
        c02480Av.A05 = z8;
        c0bf.A06 = c02480Av;
        return c0bf.A00();
    }

    public static void A01(C0CP c0cp, String str, String str2) {
        if (str == null || str2 == null || !(c0cp.A07 instanceof C02480Av)) {
            return;
        }
        C02480Av.A00(c0cp).A0V.put(str, str2);
    }
}
