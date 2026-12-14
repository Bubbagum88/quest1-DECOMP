package X;

import java.io.Closeable;
import java.math.BigDecimal;
import java.math.BigInteger;

/* renamed from: X.0eT, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0eT implements Closeable, C0vg {
    public int A00;

    public C0eT(int i) {
        this.A00 = 0;
    }

    public int A0C() {
        return A0W(0);
    }

    public abstract double A0H();

    public abstract float A0I();

    public abstract int A0J();

    public abstract long A0K();

    public abstract C01600vU A0L();

    public abstract C01600vU A0M();

    public abstract C0vb A0N();

    public abstract Integer A0O();

    public abstract Number A0P();

    public abstract Object A0Q();

    public String A0R() {
        return A0e(null);
    }

    public abstract BigDecimal A0S();

    public abstract BigInteger A0T();

    public abstract int A0U();

    public abstract int A0V();

    public abstract int A0W(int i);

    public abstract long A0X(long j);

    public abstract C0eT A0Y();

    public abstract C0va A0Z();

    public abstract C0va A0a();

    public abstract C0va A0b();

    public abstract String A0c();

    public abstract String A0d();

    public abstract String A0e(String str);

    public abstract void A0f();

    public abstract boolean A0g();

    public abstract boolean A0h();

    public abstract byte[] A0i(C0vO c0vO);

    public abstract char[] A0j();

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public abstract void close();

    public long A0D() {
        return A0X(0L);
    }

    public boolean A0G(Integer num) {
        return AnonymousClass000.A1S((1 << num.intValue()) & this.A00);
    }

    public byte A0B() {
        int A0J = A0J();
        if (A0J >= -128 && A0J <= 255) {
            return (byte) A0J;
        }
        throw new C0eU(A0L(), C00170Hu.A0B("Numeric value (", A0d(), ") out of range of Java byte"));
    }

    public short A0E() {
        int A0J = A0J();
        if (A0J >= -32768 && A0J <= 32767) {
            return (short) A0J;
        }
        throw new C0eU(A0L(), C00170Hu.A0B("Numeric value (", A0d(), ") out of range of Java short"));
    }

    public final boolean A0F() {
        return AnonymousClass002.A1W(A0Z(), C0va.START_ARRAY);
    }

    public C0eT() {
    }
}
