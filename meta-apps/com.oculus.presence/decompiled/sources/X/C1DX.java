package X;

import com.oculus.library.database.contract.LibraryDBContract;
import java.math.BigInteger;

/* renamed from: X.1DX, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1DX extends C1DU {
    public final BigInteger A00;
    public static final BigInteger A03 = BigInteger.valueOf(LibraryDBContract.VERSION_NOT_INSTALLED);
    public static final BigInteger A01 = BigInteger.valueOf(2147483647L);
    public static final BigInteger A04 = BigInteger.valueOf(Long.MIN_VALUE);
    public static final BigInteger A02 = BigInteger.valueOf(Long.MAX_VALUE);

    @Override // X.C0eG
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || obj.getClass() != getClass()) {
            return false;
        }
        return ((C1DX) obj).A00.equals(this.A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public C1DX(BigInteger bigInteger) {
        this.A00 = bigInteger;
    }
}
