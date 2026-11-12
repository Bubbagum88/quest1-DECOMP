package kotlin;

import java.io.Closeable;
import java.io.IOException;
import java.io.Writer;
import java.math.BigDecimal;
import java.math.BigInteger;

/* renamed from: X.0Tv, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0Tv implements Closeable, InterfaceC02370Ta {
    public int A00;

    public C0Tv(int i) {
        this.A00 = 0;
    }

    public abstract double A0F() throws IOException;

    public abstract double A0G(double d) throws IOException;

    public abstract float A0H() throws IOException;

    public int A0I() throws IOException {
        return A0M(0);
    }

    public abstract int A0J() throws IOException;

    public abstract int A0K() throws IOException;

    public abstract int A0L() throws IOException;

    public abstract int A0M(int i) throws IOException;

    public int A0N(Writer writer) throws IOException {
        return -1;
    }

    public abstract long A0P() throws IOException;

    public abstract long A0Q(long j) throws IOException;

    public abstract C0k6 A0R();

    public abstract C0k6 A0S();

    public abstract C0Tv A0T() throws IOException;

    public abstract EnumC04600kS A0U();

    public abstract EnumC04600kS A0V() throws IOException;

    public abstract EnumC04600kS A0W() throws IOException;

    public abstract AbstractC04610kX A0X();

    public abstract Integer A0Y() throws IOException;

    public abstract Number A0Z() throws IOException;

    public Object A0a() {
        return null;
    }

    public abstract Object A0b() throws IOException;

    public String A0c() throws IOException {
        return A0f(null);
    }

    public abstract String A0d() throws IOException;

    public abstract String A0e() throws IOException;

    public abstract String A0f(String str) throws IOException;

    public abstract BigDecimal A0g() throws IOException;

    public abstract BigInteger A0h() throws IOException;

    public boolean A0j() throws IOException {
        return A0n(false);
    }

    public abstract boolean A0k();

    public abstract boolean A0l();

    public abstract boolean A0n(boolean z) throws IOException;

    public abstract byte[] A0o(C04340jD c04340jD) throws IOException;

    public abstract char[] A0p() throws IOException;

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public abstract void close() throws IOException;

    public double A0E() throws IOException {
        return A0G(0.0d);
    }

    public long A0O() throws IOException {
        return A0Q(0L);
    }

    public boolean A0m(C0kI c0kI) {
        return AnonymousClass000.A1A(c0kI.getMask() & this.A00);
    }

    public static C0C0 A0B(C0Tv c0Tv) {
        return new C0C0(c0Tv.A0X());
    }

    public static String A0C(C0Tv c0Tv) {
        return c0Tv.A0e().trim();
    }

    public byte A0D() throws IOException {
        int iA0J = A0J();
        if (iA0J >= -128 && iA0J <= 255) {
            return (byte) iA0J;
        }
        throw new C0Tw(A0R(), AnonymousClass008.A0C("Numeric value (", A0e(), ") out of range of Java byte"));
    }

    public short A0i() throws IOException {
        int iA0J = A0J();
        if (iA0J >= -32768 && iA0J <= 32767) {
            return (short) iA0J;
        }
        throw new C0Tw(A0R(), AnonymousClass008.A0C("Numeric value (", A0e(), ") out of range of Java short"));
    }

    public C0Tv() {
    }
}
