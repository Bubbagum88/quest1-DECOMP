package X;

import java.io.Closeable;
import java.math.BigDecimal;
import java.math.BigInteger;

/* renamed from: X.0MK, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0MK implements Closeable, InterfaceC05050bq {
    public int A00;

    public C0MK(int i) {
        this.A00 = 0;
    }

    public int A0C() {
        return A0V(0);
    }

    public abstract double A0G();

    public abstract float A0H();

    public abstract int A0I();

    public abstract long A0J();

    public abstract C05160c1 A0K();

    public abstract C05160c1 A0L();

    public abstract AbstractC05100bv A0M();

    public abstract Integer A0N();

    public abstract Number A0O();

    public abstract Object A0P();

    public String A0Q() {
        return A0d(null);
    }

    public abstract BigDecimal A0R();

    public abstract BigInteger A0S();

    public abstract int A0T();

    public abstract int A0U();

    public abstract int A0V(int i);

    public abstract long A0W(long j);

    public abstract C0MK A0X();

    public abstract EnumC05110bw A0Y();

    public abstract EnumC05110bw A0Z();

    public abstract EnumC05110bw A0a();

    public abstract String A0b();

    public abstract String A0c();

    public abstract String A0d(String str);

    public abstract void A0e();

    public abstract boolean A0f();

    public abstract boolean A0g();

    public abstract byte[] A0h(C0c5 c0c5);

    public abstract char[] A0i();

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public abstract void close();

    public long A0D() {
        return A0W(0L);
    }

    public boolean A0F(EnumC05150c0 enumC05150c0) {
        return AnonymousClass000.A1P(enumC05150c0.getMask() & this.A00);
    }

    public byte A0B() {
        int A0I = A0I();
        if (A0I >= -128 && A0I <= 255) {
            return (byte) A0I;
        }
        throw new C0ML(A0K(), C000200j.A0H("Numeric value (", A0c(), ") out of range of Java byte"));
    }

    public short A0E() {
        int A0I = A0I();
        if (A0I >= -32768 && A0I <= 32767) {
            return (short) A0I;
        }
        throw new C0ML(A0K(), C000200j.A0H("Numeric value (", A0c(), ") out of range of Java short"));
    }

    public C0MK() {
    }
}
