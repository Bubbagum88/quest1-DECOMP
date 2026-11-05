package kotlin;

import com.oculus.library.database.contract.LibraryDBContract;
import java.math.BigDecimal;

/* renamed from: X.2Ty, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11482Ty extends C2U6 {
    public final BigDecimal A00;
    public static final C11482Ty A01 = new C11482Ty(BigDecimal.ZERO);
    public static final BigDecimal A04 = BigDecimal.valueOf(LibraryDBContract.VERSION_NOT_INSTALLED);
    public static final BigDecimal A02 = BigDecimal.valueOf(2147483647L);
    public static final BigDecimal A05 = BigDecimal.valueOf(Long.MIN_VALUE);
    public static final BigDecimal A03 = BigDecimal.valueOf(Long.MAX_VALUE);

    @Override // kotlin.C2TS
    public final boolean equals(Object obj) {
        if (obj != this) {
            return obj != null && obj.getClass() == getClass() && ((C11482Ty) obj).A00.compareTo(this.A00) == 0;
        }
        return true;
    }

    public final int hashCode() {
        return Double.valueOf(this.A00.doubleValue()).hashCode();
    }

    public C11482Ty(BigDecimal bigDecimal) {
        this.A00 = bigDecimal;
    }
}
