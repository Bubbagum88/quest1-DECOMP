package X;

import com.oculus.library.database.contract.LibraryDBContract;
import java.math.BigDecimal;

/* renamed from: X.1DZ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1DZ extends C1DU {
    public final BigDecimal A00;
    public static final C1DZ A01 = new C1DZ(BigDecimal.ZERO);
    public static final BigDecimal A04 = BigDecimal.valueOf(LibraryDBContract.VERSION_NOT_INSTALLED);
    public static final BigDecimal A02 = BigDecimal.valueOf(2147483647L);
    public static final BigDecimal A05 = BigDecimal.valueOf(Long.MIN_VALUE);
    public static final BigDecimal A03 = BigDecimal.valueOf(Long.MAX_VALUE);

    @Override // X.C0eG
    public final boolean equals(Object obj) {
        if (obj != this) {
            return obj != null && obj.getClass() == getClass() && ((C1DZ) obj).A00.compareTo(this.A00) == 0;
        }
        return true;
    }

    public final int hashCode() {
        return Double.valueOf(this.A00.doubleValue()).hashCode();
    }

    public C1DZ(BigDecimal bigDecimal) {
        this.A00 = bigDecimal;
    }
}
