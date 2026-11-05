package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0gA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04920gA extends C0Qb {
    public final ArrayList<Object> A00 = AnonymousClass000.A0k(16);

    public static void A01(@Nullable C04920gA c04920gA, Object obj) {
        if (!c04920gA.A04) {
            throw AnonymousClass000.A0J("Expected object to be mutable");
        }
        c04920gA.A00.add(obj);
    }

    @Override // kotlin.C0Qb
    public final void A06() {
        this.A00.clear();
    }

    @Override // kotlin.C0Qb
    public final void A07() {
        this.A01.A00.A01(this);
    }

    @Override // kotlin.C0Qb
    public final void A08() {
        ArrayList<Object> arrayList = this.A00;
        int size = arrayList.size();
        for (int i = 0; i < size; i++) {
            Object obj = arrayList.get(i);
            if (obj instanceof C0Qb) {
                ((C0Qb) obj).A04();
            }
        }
    }

    @Override // kotlin.C0Qb
    public final void A09(int i) {
        ArrayList<Object> arrayList = this.A00;
        int size = arrayList.size() - i;
        while (true) {
            int i2 = size - 1;
            if (size <= 0) {
                arrayList.trimToSize();
                return;
            } else {
                AnonymousClass000.A19(arrayList);
                size = i2;
            }
        }
    }

    public final void A0A(C0Qb c0Qb) {
        if (!this.A04) {
            throw AnonymousClass000.A0J("Expected object to be mutable");
        }
        c0Qb.A03();
        A01(this, c0Qb);
        c0Qb.A03();
        c0Qb.A00 = this;
    }
}
