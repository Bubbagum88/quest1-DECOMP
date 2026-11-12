package kotlin;

import java.io.IOException;
import java.util.HashMap;

/* renamed from: X.0Qo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01970Qo {
    public final HashMap<String, Integer> A00;
    public final C0Kr[] A01;
    public final C0C0[] A02;
    public final String[] A03;

    public final void A01(Object obj, C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        StringBuilder sbA0Y;
        String str;
        C0Kr[] c0KrArr = this.A01;
        int length = c0KrArr.length;
        for (int i = 0; i < length; i++) {
            String strA3n = this.A03[i];
            C0C0 c0c0 = this.A02[i];
            if (strA3n != null) {
                if (c0c0 == null) {
                    C0Kr c0Kr = c0KrArr[i];
                    AbstractC01040Ec abstractC01040Ec = c0Kr.A00;
                    sbA0Y = AnonymousClass000.A0Y("Missing property '");
                    sbA0Y.append(abstractC01040Ec._propName);
                    sbA0Y.append("' for external type id '");
                    str = c0Kr.A02;
                    throw C04H.A00(abstractC02470Tm, AnonymousClass000.A0Q(str, sbA0Y));
                }
                A00(c0Tv, abstractC02470Tm, this, obj, strA3n, i);
            } else if (c0c0 != null) {
                EnumC04600kS enumC04600kS = C04660km.A03[((int) c0c0.A01.A00) & 15];
                if (enumC04600kS == null || !enumC04600kS.isScalarValue()) {
                    A00(c0Tv, abstractC02470Tm, this, obj, strA3n, i);
                } else {
                    C0Tv c0TvA03 = c0c0.A03(c0Tv);
                    c0TvA03.A0V();
                    AbstractC01040Ec abstractC01040Ec2 = c0KrArr[i].A00;
                    Object objA02 = C0DG.A02(c0TvA03, abstractC01040Ec2._type);
                    if (objA02 != null) {
                        abstractC01040Ec2.A0A(obj, objA02);
                    } else {
                        C0Kr c0Kr2 = c0KrArr[i];
                        AbstractC02450Tk abstractC02450Tk = ((C0T6) c0Kr2.A01)._defaultImpl;
                        if (abstractC02450Tk == null || abstractC02450Tk._class == null) {
                            sbA0Y = AnonymousClass000.A0Y("Missing external type id property '");
                            sbA0Y.append(c0Kr2.A02);
                            str = "'";
                            throw C04H.A00(abstractC02470Tm, AnonymousClass000.A0Q(str, sbA0Y));
                        }
                        C0T6 c0t6 = (C0T6) c0KrArr[i].A01;
                        AbstractC02450Tk abstractC02450Tk2 = c0t6._defaultImpl;
                        Class<?> cls = abstractC02450Tk2 == null ? null : abstractC02450Tk2._class;
                        strA3n = null;
                        if (cls != null) {
                            strA3n = c0t6._idResolver.A3n(null, cls);
                        }
                        A00(c0Tv, abstractC02470Tm, this, obj, strA3n, i);
                    }
                }
            } else {
                continue;
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x0033 A[PHI: r1 r2
  0x0033: PHI (r1v3 X.0C0[]) = (r1v2 X.0C0[]), (r1v4 X.0C0[]) binds: [B:16:0x0050, B:10:0x0031] A[DONT_GENERATE, DONT_INLINE]
  0x0033: PHI (r2v1 java.lang.String[]) = (r2v0 java.lang.String[]), (r2v2 java.lang.String[]) binds: [B:16:0x0050, B:10:0x0031] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A02(kotlin.C0Tv r11, kotlin.AbstractC02470Tm r12, java.lang.Object r13, java.lang.String r14) throws java.io.IOException {
        /*
            r10 = this;
            r6 = r10
            java.util.HashMap<java.lang.String, java.lang.Integer> r0 = r10.A00
            java.lang.Object r1 = r0.get(r14)
            java.lang.Integer r1 = (java.lang.Integer) r1
            r0 = 0
            if (r1 != 0) goto Ld
            return r0
        Ld:
            int r9 = r1.intValue()
            X.0Kr[] r0 = r10.A01
            r0 = r0[r9]
            java.lang.String r0 = r0.A02
            boolean r0 = r14.equals(r0)
            r3 = 1
            r4 = r11
            r7 = r13
            if (r0 == 0) goto L3f
            java.lang.String[] r2 = r10.A03
            java.lang.String r0 = r11.A0e()
            r2[r9] = r0
            r11.A0T()
            if (r13 == 0) goto L3e
            X.0C0[] r1 = r10.A02
            r0 = r1[r9]
            if (r0 == 0) goto L3e
        L33:
            r8 = r2[r9]
            r0 = 0
            r2[r9] = r0
            r5 = r12
            A00(r4, r5, r6, r7, r8, r9)
            r1[r9] = r0
        L3e:
            return r3
        L3f:
            X.0C0 r0 = kotlin.C0Tv.A0B(r11)
            r0.A08(r11)
            X.0C0[] r1 = r10.A02
            r1[r9] = r0
            if (r13 == 0) goto L3e
            java.lang.String[] r2 = r10.A03
            r0 = r2[r9]
            if (r0 == 0) goto L3e
            goto L33
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C01970Qo.A02(X.0Tv, X.0Tm, java.lang.Object, java.lang.String):boolean");
    }

    public C01970Qo(C01970Qo c01970Qo) {
        C0Kr[] c0KrArr = c01970Qo.A01;
        this.A01 = c0KrArr;
        this.A00 = c01970Qo.A00;
        int length = c0KrArr.length;
        this.A03 = new String[length];
        this.A02 = new C0C0[length];
    }

    public static final void A00(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, C01970Qo c01970Qo, Object obj, String str, int i) throws IOException {
        C0C0 c0c0A0B = C0Tv.A0B(c0Tv);
        c0c0A0B.A06();
        c0c0A0B.A0A(str);
        C0Tv c0TvA03 = c01970Qo.A02[i].A03(c0Tv);
        c0TvA03.A0V();
        c0c0A0B.A08(c0TvA03);
        c0c0A0B.A04();
        C0Tv c0TvA032 = c0c0A0B.A03(c0Tv);
        c0TvA032.A0V();
        c01970Qo.A01[i].A00.A09(obj, c0TvA032, abstractC02470Tm);
    }

    public C01970Qo(HashMap map, C0Kr[] c0KrArr) {
        this.A01 = c0KrArr;
        this.A00 = map;
        this.A03 = null;
        this.A02 = null;
    }
}
