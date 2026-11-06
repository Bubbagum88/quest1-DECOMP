package X;

import android.util.SparseArray;
import android.util.SparseBooleanArray;
import java.util.HashMap;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0Ul, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07370Ul extends C07410Up {
    public boolean A00;
    public boolean A01;
    public boolean A02;
    public boolean A03;
    public boolean A04;
    public boolean A05;
    public boolean A06;
    public boolean A07;
    public boolean A08;
    public boolean A09;
    public boolean A0A;
    public boolean A0B;
    public boolean A0C;
    public boolean A0D;
    public boolean A0E;
    public boolean A0F;
    public final SparseArray A0G;
    public final SparseBooleanArray A0H;

    public C07370Ul(C07390Un c07390Un) {
        C07410Up.A01(this, c07390Un);
        this.A0E = c07390Un.A0G;
        this.A08 = c07390Un.A0A;
        this.A09 = c07390Un.A0B;
        this.A07 = c07390Un.A09;
        this.A0B = c07390Un.A0D;
        this.A02 = c07390Un.A04;
        this.A03 = c07390Un.A05;
        this.A00 = c07390Un.A02;
        this.A01 = c07390Un.A03;
        this.A04 = c07390Un.A06;
        this.A0A = c07390Un.A0C;
        this.A0D = c07390Un.A0F;
        this.A0F = c07390Un.A0H;
        this.A06 = c07390Un.A08;
        this.A05 = c07390Un.A07;
        this.A0C = c07390Un.A0E;
        SparseArray sparseArray = c07390Un.A00;
        SparseArray sparseArray2 = new SparseArray();
        for (int i = 0; i < sparseArray.size(); i++) {
            sparseArray2.put(sparseArray.keyAt(i), new HashMap((Map) sparseArray.valueAt(i)));
        }
        this.A0G = sparseArray2;
        this.A0H = c07390Un.A01.clone();
    }

    @Override // X.C07410Up
    public final /* bridge */ /* synthetic */ void A02(int i, boolean z) {
        super.A02(i, z);
    }

    @Override // X.C07410Up
    public final /* bridge */ /* synthetic */ void A03(Set set) {
        super.A03(set);
    }

    @Override // X.C07410Up
    public final /* bridge */ /* synthetic */ void A04(boolean z) {
        super.A04(z);
    }

    @Override // X.C07410Up
    public final /* bridge */ /* synthetic */ void A05(String[] strArr) {
        super.A05(strArr);
    }

    @Override // X.C07410Up
    public final /* bridge */ /* synthetic */ void A06(String[] strArr) {
        super.A06(strArr);
    }

    public final void A07(int i, boolean z) {
        SparseBooleanArray sparseBooleanArray = this.A0H;
        if (sparseBooleanArray.get(i) != z) {
            if (z) {
                sparseBooleanArray.put(i, true);
            } else {
                sparseBooleanArray.delete(i);
            }
        }
    }

    public final void A08(String str) {
        A05(str == null ? new String[0] : new String[]{str});
    }

    public C07370Ul() {
        this.A0G = new SparseArray();
        this.A0H = new SparseBooleanArray();
        this.A0E = true;
        this.A08 = false;
        this.A09 = true;
        this.A07 = false;
        this.A0B = true;
        this.A02 = false;
        this.A03 = false;
        this.A00 = false;
        this.A01 = false;
        this.A04 = true;
        this.A0A = true;
        this.A0D = true;
        this.A0F = false;
        this.A06 = true;
        this.A05 = false;
        this.A0C = false;
    }
}
