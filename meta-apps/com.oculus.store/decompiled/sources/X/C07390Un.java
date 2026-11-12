package X;

import android.util.SparseArray;
import android.util.SparseBooleanArray;
import java.util.Map;

/* renamed from: X.0Un, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07390Un extends C07420Uq {
    public static final C07390Un A0I;

    @Deprecated
    public static final C07390Un A0J;
    public final SparseArray A00;
    public final SparseBooleanArray A01;
    public final boolean A02;
    public final boolean A03;
    public final boolean A04;
    public final boolean A05;
    public final boolean A06;
    public final boolean A07;
    public final boolean A08;
    public final boolean A09;
    public final boolean A0A;
    public final boolean A0B;
    public final boolean A0C;
    public final boolean A0D;
    public final boolean A0E;
    public final boolean A0F;
    public final boolean A0G;
    public final boolean A0H;

    static {
        C07390Un c07390Un = new C07390Un(new C07370Ul());
        A0I = c07390Un;
        A0J = c07390Un;
    }

    public C07390Un(C07370Ul c07370Ul) {
        super(c07370Ul);
        this.A0G = c07370Ul.A0E;
        this.A0A = c07370Ul.A08;
        this.A0B = c07370Ul.A09;
        this.A09 = c07370Ul.A07;
        this.A0D = c07370Ul.A0B;
        this.A04 = c07370Ul.A02;
        this.A05 = c07370Ul.A03;
        this.A02 = c07370Ul.A00;
        this.A03 = c07370Ul.A01;
        this.A06 = c07370Ul.A04;
        this.A0C = c07370Ul.A0A;
        this.A0F = c07370Ul.A0D;
        this.A0H = c07370Ul.A0F;
        this.A08 = c07370Ul.A06;
        this.A07 = c07370Ul.A05;
        this.A00 = c07370Ul.A0G;
        this.A01 = c07370Ul.A0H;
        this.A0E = c07370Ul.A0C;
    }

    @Override // X.C07420Uq
    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C07390Un c07390Un = (C07390Un) obj;
                if (super.equals(c07390Un) && this.A0G == c07390Un.A0G && this.A0A == c07390Un.A0A && this.A0B == c07390Un.A0B && this.A09 == c07390Un.A09 && this.A0D == c07390Un.A0D && this.A04 == c07390Un.A04 && this.A05 == c07390Un.A05 && this.A02 == c07390Un.A02 && this.A03 == c07390Un.A03 && this.A06 == c07390Un.A06 && this.A0C == c07390Un.A0C && this.A0F == c07390Un.A0F && this.A0H == c07390Un.A0H && this.A08 == c07390Un.A08 && this.A07 == c07390Un.A07) {
                    SparseBooleanArray sparseBooleanArray = this.A01;
                    SparseBooleanArray sparseBooleanArray2 = c07390Un.A01;
                    int size = sparseBooleanArray.size();
                    if (sparseBooleanArray2.size() == size) {
                        int i = 0;
                        while (true) {
                            if (i >= size) {
                                SparseArray sparseArray = this.A00;
                                SparseArray sparseArray2 = c07390Un.A00;
                                int size2 = sparseArray.size();
                                if (sparseArray2.size() == size2) {
                                    for (int i2 = 0; i2 < size2; i2++) {
                                        int iIndexOfKey = sparseArray2.indexOfKey(sparseArray.keyAt(i2));
                                        if (iIndexOfKey >= 0) {
                                            Map map = (Map) sparseArray.valueAt(i2);
                                            Map map2 = (Map) sparseArray2.valueAt(iIndexOfKey);
                                            if (map2.size() == map.size()) {
                                                for (Map.Entry entry : map.entrySet()) {
                                                    Object key = entry.getKey();
                                                    if (!map2.containsKey(key) || !AbstractC006402v.A00(entry.getValue(), map2.get(key))) {
                                                        return false;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (sparseBooleanArray2.indexOfKey(sparseBooleanArray.keyAt(i)) < 0) {
                                    break;
                                }
                                i++;
                            }
                        }
                    }
                }
            }
            return false;
        }
        return true;
    }

    @Override // X.C07420Uq
    public final int hashCode() {
        return ((((((((((((((((((((((((((((((super.hashCode() + 31) * 31) + (this.A0G ? 1 : 0)) * 31) + (this.A0A ? 1 : 0)) * 31) + (this.A0B ? 1 : 0)) * 31) + (this.A09 ? 1 : 0)) * 31) + (this.A0D ? 1 : 0)) * 31) + (this.A04 ? 1 : 0)) * 31) + (this.A05 ? 1 : 0)) * 31) + (this.A02 ? 1 : 0)) * 31) + (this.A03 ? 1 : 0)) * 31) + (this.A06 ? 1 : 0)) * 31) + (this.A0C ? 1 : 0)) * 31) + (this.A0F ? 1 : 0)) * 31) + (this.A0H ? 1 : 0)) * 31) + (this.A08 ? 1 : 0)) * 31) + (this.A07 ? 1 : 0);
    }
}
