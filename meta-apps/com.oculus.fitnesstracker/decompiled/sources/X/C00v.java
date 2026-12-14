package X;

import androidx.recyclerview.widget.RecyclerView;
import com.oculus.library.database.contract.LibraryDBContract;
import java.math.BigDecimal;

/* renamed from: X.00v, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00v extends AnonymousClass032 {
    public final BigDecimal A00;
    public static final C00v A01 = new C00v(BigDecimal.ZERO);
    public static final BigDecimal A04 = BigDecimal.valueOf(LibraryDBContract.VERSION_NOT_INSTALLED);
    public static final BigDecimal A02 = BigDecimal.valueOf(2147483647L);
    public static final BigDecimal A05 = BigDecimal.valueOf(Long.MIN_VALUE);
    public static final BigDecimal A03 = BigDecimal.valueOf(RecyclerView.FOREVER_NS);

    @Override // X.C0LB
    public final boolean equals(Object obj) {
        if (obj != this) {
            return obj != null && obj.getClass() == getClass() && ((C00v) obj).A00.compareTo(this.A00) == 0;
        }
        return true;
    }

    @Override // X.AnonymousClass032, X.C0LB
    public final String A00() {
        return this.A00.toString();
    }

    @Override // X.AbstractC005708f, X.C0bI
    public final void A7K(C0MM c0mm, AbstractC02170Ka abstractC02170Ka) {
        if (!C0KZ.A05(EnumC02220Kg.WRITE_BIGDECIMAL_AS_PLAIN, abstractC02170Ka) || (c0mm instanceof C08M)) {
            c0mm.A0a(this.A00);
        } else {
            c0mm.A0W(this.A00.toPlainString());
        }
    }

    public final int hashCode() {
        return Double.valueOf(this.A00.doubleValue()).hashCode();
    }

    public C00v(BigDecimal bigDecimal) {
        this.A00 = bigDecimal;
    }
}
