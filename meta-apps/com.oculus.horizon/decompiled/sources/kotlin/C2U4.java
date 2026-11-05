package kotlin;

import com.oculus.library.database.contract.LibraryDBContract;
import java.math.BigInteger;

/* renamed from: X.2U4, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2U4 extends C2U6 {
    public final BigInteger A00;
    public static final BigInteger A03 = BigInteger.valueOf(LibraryDBContract.VERSION_NOT_INSTALLED);
    public static final BigInteger A01 = BigInteger.valueOf(2147483647L);
    public static final BigInteger A04 = BigInteger.valueOf(Long.MIN_VALUE);
    public static final BigInteger A02 = BigInteger.valueOf(Long.MAX_VALUE);

    @Override // kotlin.C2TS
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || obj.getClass() != getClass()) {
            return false;
        }
        return ((C2U4) obj).A00.equals(this.A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public C2U4(BigInteger bigInteger) {
        this.A00 = bigInteger;
    }
}
