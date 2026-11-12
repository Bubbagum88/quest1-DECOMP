package X;

import com.facebook.common.dextricks.StringTreeSet;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

/* renamed from: X.1UQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1UQ {
    public Map<Integer, Integer> A04;
    public Map<Integer, C1UT> A05;
    public Map<Integer, List<Integer>> A06;
    public Map<Integer, Integer> A07;
    public C12220gI A02 = new C12220gI();
    public int[] A0A = null;
    public boolean A09 = false;
    public C1US A01 = new C1US();
    public Map<Integer, Map<Integer, String>> A08 = new HashMap();
    public final StringBuilder A0B = new StringBuilder();
    public C12220gI A03 = null;
    public C1UT A00 = null;

    public final void A00() {
        String str;
        String str2;
        C12220gI c12220gI = this.A03;
        if (c12220gI != null) {
            C12220gI c12220gI2 = this.A02;
            String str3 = c12220gI2.A00;
            if (!str3.isEmpty() && this.A06 != null && this.A05 != null) {
                c12220gI2.A00 = AbstractC12210gH.A02(str3, c12220gI.A00);
                this.A03.A02.putAll(c12220gI2.A02);
                C12220gI c12220gI3 = this.A03;
                c12220gI2.A02 = c12220gI3.A02;
                c12220gI3.A01 = new ArrayList(this.A01.A04);
                int i = 0;
                int i2 = 0;
                while (i < this.A01.A01) {
                    if (this.A06.containsKey(Integer.valueOf(i))) {
                        List<Integer> list = this.A06.get(Integer.valueOf(i));
                        int i3 = 0;
                        while (true) {
                            if ((i2 >= c12220gI2.A01.size() || c12220gI2.A01.get(i2).A02 != i) && i3 >= list.size()) {
                                break;
                            }
                            int i4 = (i2 >= c12220gI2.A01.size() || c12220gI2.A01.get(i2).A02 != i) ? Integer.MAX_VALUE : c12220gI2.A01.get(i2).A04;
                            if (i3 >= list.size() || i4 <= (list.get(i3).intValue() & 4095)) {
                                this.A03.A01.add(c12220gI2.A01.get(i2));
                                i2++;
                            } else {
                                this.A03.A01.add(this.A05.get(list.get(i3)));
                                i3++;
                            }
                        }
                    } else {
                        while (i2 < c12220gI2.A01.size() && c12220gI2.A01.get(i2).A02 == i) {
                            this.A03.A01.add(c12220gI2.A01.get(i2));
                            i2++;
                        }
                    }
                    i++;
                }
                c12220gI2.A01 = this.A03.A01;
                return;
            }
            str = "Failed to load base params_map v4 while adding added_params_map";
        } else if (this.A0A != null) {
            C12220gI c12220gI4 = this.A02;
            c12220gI4.A00 = this.A01.A07;
            int i5 = -1;
            int i6 = 0;
            int i7 = 0;
            int i8 = 0;
            while (true) {
                int[] iArr = this.A0A;
                if (i6 >= iArr.length) {
                    return;
                }
                int i9 = iArr[i6 + 1];
                int i10 = i9 >>> 12;
                int i11 = i9 & 4095;
                int i12 = (iArr[i6] >> 9) & StringTreeSet.OFFSET_BASE_ENCODING;
                int i13 = (i12 & 2) >> 1;
                if (i10 != i7) {
                    i5++;
                    i7 = i10;
                    i8 = 2;
                    if (i13 > 0) {
                        i8 = 1;
                    }
                }
                int i14 = (iArr[i6] & 14336) >> 11;
                if ((i12 & 32) == 0 || this.A09) {
                    Map<Integer, Map<Integer, String>> map = this.A08;
                    Integer numValueOf = Integer.valueOf(i10);
                    String str4 = "";
                    if (map.containsKey(numValueOf)) {
                        Map<Integer, String> map2 = this.A08.get(numValueOf);
                        map2.getClass();
                        str2 = map2.get(-2);
                        str2.getClass();
                    } else {
                        str2 = "";
                    }
                    if (this.A08.containsKey(numValueOf)) {
                        Map<Integer, String> map3 = this.A08.get(numValueOf);
                        map3.getClass();
                        Integer numValueOf2 = Integer.valueOf(i11);
                        if (map3.containsKey(numValueOf2)) {
                            str4 = this.A08.get(numValueOf).get(numValueOf2);
                            str4.getClass();
                        }
                    }
                    c12220gI4.A01.add(new C1UT(str2, str4, i11, i5, i14, i8, i10));
                }
                i6 += 2;
            }
        } else {
            str = "Failed to load base params_map v4";
        }
        C18D.A00("ParamsMapParser", str);
    }
}
