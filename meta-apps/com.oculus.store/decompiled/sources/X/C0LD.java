package X;

import android.net.Uri;

/* renamed from: X.0LD, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0LD implements InterfaceC010004p {
    /* JADX WARN: Type inference failed for: r1v0, types: [X.0LJ, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r1v3, types: [X.0LJ] */
    /* JADX WARN: Type inference failed for: r1v4, types: [java.lang.Object] */
    public static C0JB A00(C0LI c0li, C0QL c0ql, C0KF c0kf, InterfaceC04590Jk interfaceC04590Jk, C020209a c020209a, C0KQ c0kq, C0HR c0hr, C04120Hm c04120Hm, C0DR c0dr, C04470Iy c04470Iy, boolean z) {
        ?? c0lj;
        C0PR.A03(!c04470Iy.A0S);
        C0LE c0le = new C0LE();
        C0LO c0lo = c0li.A00;
        C0LR c0lr = new C0LR();
        c0lr.A01 = c0lo.A01;
        c0lr.A00 = c0lo.A00;
        c0lr.A04 = c0lo.A04;
        c0lr.A03 = c0lo.A03;
        c0lr.A05 = c0lo.A05;
        c0lr.A02 = c0lo.A02;
        c0le.A02 = c0lr;
        c0le.A0A = c0li.A07;
        c0le.A06 = c0li.A06;
        C09I c09i = c0li.A02;
        C09Y c09y = new C09Y();
        c09y.A04 = c09i.A04;
        c09y.A03 = c09i.A03;
        c09y.A02 = c09i.A02;
        c09y.A01 = c09i.A01;
        c09y.A00 = c09i.A00;
        c0le.A04 = c09y;
        c0le.A05 = c0li.A05;
        C0L3 c0l3 = c0li.A03;
        if (c0l3 != null) {
            c0le.A09 = c0l3.A05;
            c0le.A0B = c0l3.A06;
            c0le.A01 = c0l3.A01;
            c0le.A0C = c0l3.A07;
            c0le.A07 = c0l3.A03;
            c0le.A08 = c0l3.A04;
            C0LG c0lg = c0l3.A02;
            if (c0lg != null) {
                C0LJ c0lj2 = new C0LJ();
                c0lj.A03 = c0lg.A05;
                c0lj.A00 = c0lg.A00;
                c0lj.A02 = c0lg.A03;
                c0lj.A05 = c0lg.A08;
                c0lj.A06 = c0lg.A09;
                c0lj.A04 = c0lg.A07;
                c0lj.A01 = c0lg.A01;
                c0lj.A07 = c0lg.A0A;
                c0lj = c0lj2;
            } else {
                c0lj = new C0LJ();
            }
            c0le.A03 = c0lj;
            c0le.A00 = c0l3.A00;
        }
        c0le.A0B = "application/dash+xml";
        if (c0l3 == null) {
            c0le.A01 = Uri.EMPTY;
        }
        return new C0JB(c0le.A00(), null, c0ql, c0kf, interfaceC04590Jk, null, c020209a, null, c0kq, c0hr, c04120Hm, c0dr, c04470Iy, -1L, z);
    }
}
