package kotlin;

import androidx.recyclerview.widget.RecyclerView;
import com.oculus.library.database.contract.LibraryDBContract;
import java.math.BigDecimal;

/* renamed from: X.1pH, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1pH extends C1p9 {
    public final BigDecimal A00;
    public static final C1pH A01 = new C1pH(BigDecimal.ZERO);
    public static final BigDecimal A04 = BigDecimal.valueOf(LibraryDBContract.VERSION_NOT_INSTALLED);
    public static final BigDecimal A02 = BigDecimal.valueOf(2147483647L);
    public static final BigDecimal A05 = BigDecimal.valueOf(Long.MIN_VALUE);
    public static final BigDecimal A03 = BigDecimal.valueOf(RecyclerView.FOREVER_NS);

    @Override // kotlin.C0qB
    public final boolean equals(Object obj) {
        if (obj != this) {
            return obj != null && obj.getClass() == getClass() && ((C1pH) obj).A00.compareTo(this.A00) == 0;
        }
        return true;
    }

    public final int hashCode() {
        return Double.valueOf(this.A00.doubleValue()).hashCode();
    }

    public C1pH(BigDecimal bigDecimal) {
        this.A00 = bigDecimal;
    }
}
