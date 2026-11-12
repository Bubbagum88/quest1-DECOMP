package kotlin;

import com.oculus.library.database.contract.LibraryDBContract;
import java.math.BigDecimal;

/* renamed from: X.03Q, reason: invalid class name */
/* loaded from: classes.dex */
public final class C03Q extends C05H {
    public final BigDecimal A00;
    public static final C03Q A01 = new C03Q(BigDecimal.ZERO);
    public static final BigDecimal A04 = BigDecimal.valueOf(LibraryDBContract.VERSION_NOT_INSTALLED);
    public static final BigDecimal A02 = BigDecimal.valueOf(2147483647L);
    public static final BigDecimal A05 = BigDecimal.valueOf(Long.MIN_VALUE);
    public static final BigDecimal A03 = BigDecimal.valueOf(Long.MAX_VALUE);

    @Override // kotlin.AbstractC02430Th
    public final boolean equals(Object obj) {
        if (obj != this) {
            return obj != null && obj.getClass() == getClass() && ((C03Q) obj).A00.compareTo(this.A00) == 0;
        }
        return true;
    }

    @Override // kotlin.C05H, kotlin.AbstractC02430Th
    public final String A00() {
        return this.A00.toString();
    }

    public final int hashCode() {
        return Double.valueOf(this.A00.doubleValue()).hashCode();
    }

    public C03Q(BigDecimal bigDecimal) {
        this.A00 = bigDecimal;
    }
}
