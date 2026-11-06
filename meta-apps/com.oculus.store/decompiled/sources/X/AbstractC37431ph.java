package X;

import java.util.List;

/* renamed from: X.1ph, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC37431ph {
    public static int A00(C37441pi c37441pi, String str) throws C37551pu {
        if (C37441pi.A00(c37441pi) == 0) {
            throw C37551pu.A01("Language item must be used on array", 102);
        }
        for (int i = 1; i <= c37441pi.A08(); i++) {
            C37441pi c37441piA09 = c37441pi.A09(i);
            List list = c37441piA09.A05;
            if (list != null && list.size() > 0 && "xml:lang".equals(((C37441pi) C37441pi.A04(c37441piA09).get(0)).A02) && str.equals(((C37441pi) C37441pi.A04(c37441piA09).get(0)).A03)) {
                return i;
            }
        }
        return -1;
    }

    /* JADX WARN: Removed duplicated region for block: B:142:0x01b3 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:86:0x015d  */
    /* JADX WARN: Removed duplicated region for block: B:89:0x0162 A[Catch: 1pu -> 0x01ff, TryCatch #1 {1pu -> 0x01ff, blocks: (B:12:0x0027, B:14:0x002d, B:16:0x0037, B:109:0x01c5, B:87:0x015e, B:89:0x0162, B:91:0x0166, B:93:0x0170, B:95:0x017a, B:96:0x018c, B:98:0x0193, B:100:0x019d, B:102:0x01a5, B:105:0x01b3, B:19:0x0042, B:22:0x0052, B:24:0x0062, B:28:0x006b, B:29:0x006f, B:78:0x013b, B:80:0x0143, B:81:0x014f, B:83:0x0155, B:106:0x01b7, B:107:0x01bd, B:108:0x01be, B:114:0x01e3, B:35:0x0081, B:38:0x008a, B:39:0x0096, B:42:0x009e, B:45:0x00ae, B:47:0x00b4, B:49:0x00c0, B:52:0x00c9, B:54:0x00cd, B:113:0x01db, B:57:0x00d3, B:59:0x00e8, B:61:0x00f2, B:63:0x00f6, B:64:0x010b, B:66:0x0111, B:67:0x0119, B:69:0x011f, B:71:0x012b, B:74:0x0134, B:111:0x01c9, B:112:0x01d2), top: B:129:0x0027, inners: #0 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C37441pi A01(X.C37441pi r14, X.C37491pn r15, X.C37511pq r16, boolean r17) {
        /*
            Method dump skipped, instructions count: 527
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC37431ph.A01(X.1pi, X.1pn, X.1pq, boolean):X.1pi");
    }

    public static C37441pi A02(C37441pi c37441pi, String str, String str2, boolean z) {
        C37441pi c37441piA03 = C37441pi.A03(str, C37441pi.A05(c37441pi));
        if (c37441piA03 != null || !z) {
            return c37441piA03;
        }
        C37511pq c37511pq = new C37511pq();
        ((AbstractC37521pr) c37511pq).A00 = Integer.MIN_VALUE | ((AbstractC37521pr) c37511pq).A00;
        C37441pi c37441pi2 = new C37441pi(c37511pq, str, null);
        c37441pi2.A09 = true;
        C37381pc c37381pc = AbstractC37571px.A00;
        String strA02 = c37381pc.A02(str);
        if (strA02 == null) {
            if (str2 == null || str2.length() == 0) {
                throw C37551pu.A01("Unregistered schema namespace URI", 101);
            }
            strA02 = c37381pc.A03(str, str2);
        }
        c37441pi2.A03 = strA02;
        c37441pi.A0D(c37441pi2);
        return c37441pi2;
    }

    public static C37441pi A03(C37441pi c37441pi, String str, boolean z) throws C37551pu {
        if (!AnonymousClass002.A1I(Integer.MIN_VALUE & ((AbstractC37521pr) c37441pi.A0A()).A00) && (256 & ((AbstractC37521pr) c37441pi.A0A()).A00) == 0) {
            if (!c37441pi.A09) {
                throw C37551pu.A01("Named children only allowed for schemas and structs", 102);
            }
            if (C37441pi.A00(c37441pi) != 0) {
                throw C37551pu.A01("Named children not allowed for arrays", 102);
            }
            if (z) {
                C37441pi.A06(c37441pi);
            }
        }
        C37441pi c37441piA03 = C37441pi.A03(str, C37441pi.A05(c37441pi));
        if (c37441piA03 != null || !z) {
            return c37441piA03;
        }
        C37441pi c37441pi2 = new C37441pi(new C37511pq(), str, null);
        c37441pi2.A09 = true;
        c37441pi.A0D(c37441pi2);
        return c37441pi2;
    }

    public static void A04(C37441pi c37441pi) {
        C37441pi c37441pi2 = c37441pi.A00;
        if ((C37441pi.A01(c37441pi) & 32) != 0) {
            c37441pi2.A0H(c37441pi);
        } else {
            c37441pi2.A0G(c37441pi);
        }
        if (c37441pi2.A0I() || (Integer.MIN_VALUE & ((AbstractC37521pr) c37441pi2.A0A()).A00) == 0) {
            return;
        }
        c37441pi2.A00.A0G(c37441pi2);
    }
}
