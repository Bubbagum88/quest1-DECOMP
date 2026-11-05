package kotlin;

import android.text.TextUtils;
import com.facebook.infer.annotation.NullsafeStrict;
import java.util.ArrayList;
import javax.annotation.Nullable;
import javax.annotation.concurrent.NotThreadSafe;

@NullsafeStrict
@NotThreadSafe
/* renamed from: X.0fe, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04750fe extends C0Qb {
    public int A00;
    public final ArrayList<Object> A01 = AnonymousClass000.A0k(32);

    @Override // kotlin.C0Qb
    public final void A08() {
        for (int i = 0; i < this.A00; i++) {
            Object objA0B = A0B(i);
            if (objA0B instanceof C0Qb) {
                ((C0Qb) objA0B).A04();
            }
        }
    }

    private void A02(String str) {
        if (!this.A04) {
            throw AnonymousClass000.A0J("Expected object to be mutable");
        }
        if (TextUtils.isEmpty(str)) {
            throw AnonymousClass000.A0H(AnonymousClass000.A0U(str, AnonymousClass000.A0e("key=")));
        }
    }

    @Override // kotlin.C0Qb
    public final void A06() {
        this.A01.clear();
        this.A00 = 0;
    }

    @Override // kotlin.C0Qb
    public final void A07() {
        super.A01.A01.A01(this);
    }

    @Override // kotlin.C0Qb
    public final void A09(int i) {
        int i2 = this.A00 - i;
        while (true) {
            int i3 = i2 - 1;
            if (i2 <= 0) {
                this.A01.trimToSize();
                return;
            }
            ArrayList<Object> arrayList = this.A01;
            AnonymousClass000.A19(arrayList);
            AnonymousClass000.A19(arrayList);
            i2 = i3;
        }
    }

    public final C04920gA A0A(String str) {
        C0Qc c0Qc = super.A01;
        C04920gA c04920gAA00 = c0Qc.A00.A00();
        if (c04920gAA00 == null) {
            c04920gAA00 = new C04920gA();
        }
        c04920gAA00.A05(c0Qc);
        A0C(c04920gAA00, str);
        return c04920gAA00;
    }

    @Nullable
    public final Object A0B(int i) {
        if (i < 0 || i >= this.A00) {
            throw new ArrayIndexOutOfBoundsException(i);
        }
        return this.A01.get((i << 1) + 1);
    }

    public static void A01(C04750fe c04750fe, @Nullable Object obj, String str) {
        c04750fe.A02(str);
        ArrayList<Object> arrayList = c04750fe.A01;
        arrayList.add(str);
        arrayList.add(obj);
        c04750fe.A00++;
    }

    public final void A0C(C0Qb c0Qb, String str) {
        A02(str);
        c0Qb.A03();
        A01(this, c0Qb, str);
        c0Qb.A03();
        c0Qb.A00 = this;
    }
}
