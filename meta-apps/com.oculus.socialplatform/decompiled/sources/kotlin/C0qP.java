package kotlin;

import java.io.Closeable;
import java.io.IOException;
import java.io.Writer;
import java.math.BigDecimal;
import java.math.BigInteger;

/* renamed from: X.0qP, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0qP implements Closeable, C19v {
    public int A00;

    public C0qP(int i) {
        this.A00 = 0;
    }

    public abstract double A0E() throws IOException, C0qQ;

    public abstract double A0F(double d) throws IOException, C0qQ;

    public abstract float A0G() throws IOException, C0qQ;

    public int A0H() throws IOException, C0qQ {
        return A0L(0);
    }

    public abstract int A0I() throws IOException, C0qQ;

    public abstract int A0J() throws IOException, C0qQ;

    public abstract int A0K() throws IOException, C0qQ;

    public abstract int A0L(int i) throws IOException, C0qQ;

    public int A0M(Writer writer) throws IOException {
        return -1;
    }

    public abstract long A0O() throws IOException, C0qQ;

    public abstract long A0P(long j) throws IOException, C0qQ;

    public abstract C19j A0Q();

    public abstract C19j A0R();

    public abstract C0qP A0S() throws IOException, C0qQ;

    public abstract C19p A0T();

    public abstract C19p A0U() throws IOException, C0qQ;

    public abstract C19p A0V() throws IOException, C0qQ;

    public abstract C19q A0W();

    public abstract Integer A0X() throws IOException, C0qQ;

    public abstract Number A0Y() throws IOException, C0qQ;

    public Object A0Z() {
        return null;
    }

    public abstract Object A0a() throws IOException, C0qQ;

    public String A0b() throws IOException, C0qQ {
        return A0f(null);
    }

    public abstract String A0d() throws IOException, C0qQ;

    public abstract String A0e() throws IOException, C0qQ;

    public abstract String A0f(String str) throws IOException, C0qQ;

    public abstract BigDecimal A0g() throws IOException, C0qQ;

    public abstract BigInteger A0h() throws IOException, C0qQ;

    public abstract void A0j();

    public abstract void A0k(C19q c19q);

    public boolean A0l() throws IOException, C0qQ {
        return A0q(false);
    }

    public abstract boolean A0n();

    public abstract boolean A0o();

    public abstract boolean A0q(boolean z) throws IOException, C0qQ;

    public abstract byte[] A0r(C19d c19d) throws IOException, C0qQ;

    public abstract char[] A0s() throws IOException, C0qQ;

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public abstract void close() throws IOException;

    public double A0D() throws IOException, C0qQ {
        return A0F(0.0d);
    }

    public long A0N() throws IOException, C0qQ {
        return A0P(0L);
    }

    public boolean A0p(C19l c19l) {
        return AnonymousClass001.A1O(c19l.getMask() & this.A00);
    }

    public static String A0B(C0qP c0qP) {
        return c0qP.A0e().trim();
    }

    public byte A0C() throws IOException, C0qQ {
        int A0I = A0I();
        if (A0I >= -128 && A0I <= 255) {
            return (byte) A0I;
        }
        throw new C0qQ(A0Q(), C03K.A0C("Numeric value (", A0e(), ") out of range of Java byte"));
    }

    public String A0c() throws IOException, C0qQ {
        if (A0U() == C19p.VALUE_STRING) {
            return A0e();
        }
        return null;
    }

    public short A0i() throws IOException, C0qQ {
        int A0I = A0I();
        if (A0I >= -32768 && A0I <= 32767) {
            return (short) A0I;
        }
        throw new C0qQ(A0Q(), C03K.A0C("Numeric value (", A0e(), ") out of range of Java short"));
    }

    public final boolean A0m() {
        return AnonymousClass001.A1Z(A0T(), C19p.START_ARRAY);
    }

    public C0qP() {
    }
}
