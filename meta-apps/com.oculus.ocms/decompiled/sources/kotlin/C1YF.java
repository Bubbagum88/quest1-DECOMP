package kotlin;

import android.text.TextUtils;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import java.util.List;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1YF, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1YF {
    public static final String A08 = C1WM.A01("WorkContinuationImpl");
    public boolean A00;
    public InterfaceC06501ek A01;
    public final C05481Xx A02;
    public final Integer A03;
    public final String A04;
    public final List<String> A05;
    public final List<? extends C1Z9> A06;
    public final List<String> A07;

    @NonNull
    public final void A00() {
        if (!this.A00) {
            C1YC c1yc = new C1YC(this);
            C05781Zq.A00(c1yc, this.A02.A06);
            this.A01 = c1yc.A00;
        } else {
            C1WM c1wmA00 = C1WM.A00();
            String str = A08;
            Object[] objArrA1R = C04790l0.A1R();
            objArrA1R[0] = TextUtils.join(", ", this.A05);
            C1WM.A03(c1wmA00, "Already enqueued work ids (%s)", str, objArrA1R);
        }
    }

    public C1YF(@NonNull C05481Xx c05481Xx, @Nullable Integer num, @NonNull String str, @NonNull List list) {
        this.A02 = c05481Xx;
        this.A04 = str;
        this.A03 = num;
        this.A06 = list;
        this.A05 = C04780kz.A0z(list);
        this.A07 = AnonymousClass000.A0c();
        for (int i = 0; i < list.size(); i++) {
            String string = ((C1Z9) list.get(i)).A02.toString();
            this.A05.add(string);
            this.A07.add(string);
        }
    }

    public C1YF() {
    }
}
