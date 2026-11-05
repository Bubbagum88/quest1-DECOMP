package kotlin;

import android.text.TextUtils;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import java.util.List;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.2BV, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2BV {
    public static final String A08 = C20A.A01("WorkContinuationImpl");
    public boolean A00;
    public InterfaceC10602Ci A01;
    public final C2BI A02;
    public final Integer A03;
    public final String A04;
    public final List<String> A05;
    public final List<? extends AnonymousClass293> A06;
    public final List<String> A07;

    @NonNull
    public final void A00() {
        if (!this.A00) {
            C2BS c2bs = new C2BS(this);
            C2CR.A00(c2bs, this.A02.A06);
            this.A01 = c2bs.A00;
        } else {
            C20A c20aA00 = C20A.A00();
            String str = A08;
            Object[] objArrA08 = AnonymousClass001.A08();
            objArrA08[0] = TextUtils.join(", ", this.A05);
            c20aA00.A05(str, String.format("Already enqueued work ids (%s)", objArrA08), new Throwable[0]);
        }
    }

    public C2BV() {
    }

    public C2BV(@NonNull C2BI c2bi, @Nullable Integer num, @NonNull String str, @NonNull List list) {
        this.A02 = c2bi;
        this.A04 = str;
        this.A03 = num;
        this.A06 = list;
        this.A05 = C08530qc.A0p(list);
        this.A07 = AnonymousClass000.A0j();
        for (int i = 0; i < list.size(); i++) {
            String string = ((AnonymousClass293) list.get(i)).A02.toString();
            this.A05.add(string);
            this.A07.add(string);
        }
    }
}
