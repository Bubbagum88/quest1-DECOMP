package X;

import androidx.recyclerview.widget.RecyclerView;
import java.math.BigDecimal;

/* renamed from: X.16u, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C16u extends C17T {
    public final BigDecimal A00;
    public static final C16u A01 = new C16u(BigDecimal.ZERO);
    public static final BigDecimal A04 = BigDecimal.valueOf(-2147483648L);
    public static final BigDecimal A02 = BigDecimal.valueOf(2147483647L);
    public static final BigDecimal A05 = BigDecimal.valueOf(Long.MIN_VALUE);
    public static final BigDecimal A03 = BigDecimal.valueOf(RecyclerView.FOREVER_NS);

    @Override // X.C17n
    public final boolean equals(Object obj) {
        if (obj != this) {
            return obj != null && obj.getClass() == getClass() && ((C16u) obj).A00.compareTo(this.A00) == 0;
        }
        return true;
    }

    public final int hashCode() {
        return Double.valueOf(this.A00.doubleValue()).hashCode();
    }

    public C16u(BigDecimal bigDecimal) {
        this.A00 = bigDecimal;
    }
}
