package kotlin;

import java.io.IOException;
import java.util.HashMap;

/* renamed from: X.2Vm, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Vm {
    public final HashMap<String, Integer> A00;
    public final C2YJ[] A01;
    public final C11462Tv[] A02;
    public final String[] A03;

    public C2Vm(HashMap map, C2YJ[] c2yjArr) {
        this.A01 = c2yjArr;
        this.A00 = map;
        this.A03 = null;
        this.A02 = null;
    }

    public final void A01(C0OW c0ow, C2V8 c2v8, Object obj) throws IOException {
        StringBuilder sbA0f;
        String str;
        C2YJ[] c2yjArr = this.A01;
        int length = c2yjArr.length;
        for (int i = 0; i < length; i++) {
            String strA42 = this.A03[i];
            C11462Tv c11462Tv = this.A02[i];
            if (strA42 != null) {
                if (c11462Tv == null) {
                    C2YJ c2yj = c2yjArr[i];
                    C2Vn c2Vn = c2yj.A00;
                    sbA0f = AnonymousClass000.A0f("Missing property '");
                    sbA0f.append(c2Vn._propName);
                    sbA0f.append("' for external type id '");
                    str = c2yj.A02;
                    throw C2Mu.A01(AnonymousClass000.A0U(str, sbA0f));
                }
                A00(c0ow, c2v8, this, obj, strA42, i);
            } else if (c11462Tv != null) {
                EnumC05350hH enumC05350hH = C11412Tn.A03[((int) c11462Tv.A01.A00) & 15];
                if (enumC05350hH == null || !enumC05350hH.isScalarValue()) {
                    A00(c0ow, c2v8, this, obj, strA42, i);
                } else {
                    C0OW c0owA03 = c11462Tv.A03(c0ow);
                    c0owA03.A0e();
                    C2Vn c2Vn2 = c2yjArr[i].A00;
                    Object objA00 = C2VD.A00(c0owA03, c2Vn2._type);
                    if (objA00 != null) {
                        c2Vn2.A08(obj, objA00);
                    } else {
                        C2YJ c2yj2 = c2yjArr[i];
                        C2WC c2wc = ((C2W4) c2yj2.A01)._defaultImpl;
                        if (c2wc == null || c2wc._class == null) {
                            sbA0f = AnonymousClass000.A0f("Missing external type id property '");
                            sbA0f.append(c2yj2.A02);
                            str = "'";
                            throw C2Mu.A01(AnonymousClass000.A0U(str, sbA0f));
                        }
                        C2W4 c2w4 = (C2W4) c2yjArr[i].A01;
                        C2WC c2wc2 = c2w4._defaultImpl;
                        Class<?> cls = c2wc2 == null ? null : c2wc2._class;
                        strA42 = null;
                        if (cls != null) {
                            strA42 = c2w4._idResolver.A42(null, cls);
                        }
                        A00(c0ow, c2v8, this, obj, strA42, i);
                    }
                }
            } else {
                continue;
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x0033 A[PHI: r1 r2
      0x0033: PHI (r1v3 X.2Tv[]) = (r1v2 X.2Tv[]), (r1v4 X.2Tv[]) binds: [B:16:0x0050, B:10:0x0031] A[DONT_GENERATE, DONT_INLINE]
      0x0033: PHI (r2v1 java.lang.String[]) = (r2v0 java.lang.String[]), (r2v2 java.lang.String[]) binds: [B:16:0x0050, B:10:0x0031] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A02(kotlin.C0OW r11, kotlin.C2V8 r12, java.lang.Object r13, java.lang.String r14) throws java.io.IOException {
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
            X.2YJ[] r0 = r10.A01
            r0 = r0[r9]
            java.lang.String r0 = r0.A02
            boolean r0 = r14.equals(r0)
            r3 = 1
            r4 = r11
            r7 = r13
            if (r0 == 0) goto L3f
            java.lang.String[] r2 = r10.A03
            java.lang.String r0 = r11.A0h()
            r2[r9] = r0
            r11.A0V()
            if (r13 == 0) goto L3e
            X.2Tv[] r1 = r10.A02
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
            X.2Tv r0 = kotlin.C08520qb.A0P(r11)
            r0.A08(r11)
            X.2Tv[] r1 = r10.A02
            r1[r9] = r0
            if (r13 == 0) goto L3e
            java.lang.String[] r2 = r10.A03
            r0 = r2[r9]
            if (r0 == 0) goto L3e
            goto L33
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2Vm.A02(X.0OW, X.2V8, java.lang.Object, java.lang.String):boolean");
    }

    public static final void A00(C0OW c0ow, C2V8 c2v8, C2Vm c2Vm, Object obj, String str, int i) throws IOException {
        C11462Tv c11462TvA0P = C08520qb.A0P(c0ow);
        c11462TvA0P.A06();
        c11462TvA0P.A0A(str);
        C0OW c0owA03 = c2Vm.A02[i].A03(c0ow);
        c0owA03.A0e();
        c11462TvA0P.A08(c0owA03);
        c11462TvA0P.A04();
        C0OW c0owA032 = c11462TvA0P.A03(c0ow);
        c0owA032.A0e();
        c2Vm.A01[i].A00.A06(c0owA032, c2v8, obj);
    }

    public C2Vm(C2Vm c2Vm) {
        C2YJ[] c2yjArr = c2Vm.A01;
        this.A01 = c2yjArr;
        this.A00 = c2Vm.A00;
        int length = c2yjArr.length;
        this.A03 = new String[length];
        this.A02 = new C11462Tv[length];
    }
}
