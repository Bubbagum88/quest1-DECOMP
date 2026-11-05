package kotlin;

import java.io.Closeable;
import java.io.IOException;
import java.math.BigDecimal;
import java.math.BigInteger;

/* renamed from: X.0OW, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0OW implements Closeable, InterfaceC05290hB {
    public int A00;

    public C0OW(int i) {
        this.A00 = 0;
    }

    public int A0C() throws IOException {
        return A0T(0);
    }

    public boolean A0F() throws IOException {
        return A0b(false);
    }

    public abstract double A0I() throws IOException;

    public abstract float A0J() throws IOException;

    public abstract int A0K() throws IOException;

    public abstract long A0L() throws IOException;

    public abstract C05400hN A0M();

    public abstract C05400hN A0N();

    public abstract Integer A0O() throws IOException;

    public abstract Number A0P() throws IOException;

    public abstract Object A0Q() throws IOException;

    public abstract BigDecimal A0R() throws IOException;

    public abstract BigInteger A0S() throws IOException;

    public abstract int A0T(int i) throws IOException;

    public abstract long A0U(long j) throws IOException;

    public abstract C0OW A0V() throws IOException;

    public abstract EnumC05350hH A0W();

    public abstract EnumC05350hH A0X() throws IOException;

    public abstract String A0Y() throws IOException;

    public abstract boolean A0Z();

    public abstract boolean A0a();

    public abstract boolean A0b(boolean z) throws IOException;

    public abstract int A0c() throws IOException;

    public abstract int A0d() throws IOException;

    public abstract EnumC05350hH A0e() throws IOException;

    public abstract AbstractC05340hG A0f();

    public String A0g() throws IOException {
        return A0i(null);
    }

    public abstract String A0h() throws IOException;

    public abstract String A0i(String str) throws IOException;

    public abstract byte[] A0j(C05450hU c05450hU) throws IOException;

    public abstract char[] A0k() throws IOException;

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public abstract void close() throws IOException;

    public long A0D() throws IOException {
        return A0U(0L);
    }

    public boolean A0H(EnumC05380hK enumC05380hK) {
        return AnonymousClass000.A1M(enumC05380hK.getMask() & this.A00);
    }

    public byte A0B() throws IOException {
        int iA0K = A0K();
        if (iA0K >= -128 && iA0K <= 255) {
            return (byte) iA0K;
        }
        throw new C0OZ(A0M(), C003303x.A09("Numeric value (", A0h(), ") out of range of Java byte"));
    }

    public short A0E() throws IOException {
        int iA0K = A0K();
        if (iA0K >= -32768 && iA0K <= 32767) {
            return (short) iA0K;
        }
        throw new C0OZ(A0M(), C003303x.A09("Numeric value (", A0h(), ") out of range of Java short"));
    }

    public final boolean A0G() {
        return AnonymousClass000.A1Y(A0W(), EnumC05350hH.START_ARRAY);
    }

    public C0OW() {
    }
}
