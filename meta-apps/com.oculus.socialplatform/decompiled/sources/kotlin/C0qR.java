package kotlin;

import java.io.Closeable;
import java.io.Flushable;
import java.io.IOException;
import java.math.BigDecimal;
import java.math.BigInteger;

/* renamed from: X.0qR, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0qR implements Closeable, C19v, Flushable {
    public InterfaceC070419r A00;

    public abstract C0qR A0D();

    public abstract C0qR A0E(C19q c19q);

    public abstract C19q A0F();

    public abstract void A0G(Object obj) throws IOException, C19n;

    public abstract void A0H(String str) throws IOException, C0qS;

    public abstract void A0I() throws IOException, C0qS;

    public abstract void A0J() throws IOException, C0qS;

    public abstract void A0K() throws IOException, C0qS;

    public abstract void A0L() throws IOException, C0qS;

    public abstract void A0M() throws IOException, C0qS;

    public abstract void A0N(char c) throws IOException, C0qS;

    public abstract void A0O(double d) throws IOException, C0qS;

    public abstract void A0P(float f) throws IOException, C0qS;

    public abstract void A0Q(int i) throws IOException, C0qS;

    public abstract void A0R(long j) throws IOException, C0qS;

    public abstract void A0S(C19d c19d, byte[] bArr, int i, int i2) throws IOException, C0qS;

    public abstract void A0T(InterfaceC070519s interfaceC070519s) throws IOException, C0qS;

    public abstract void A0U(InterfaceC070519s interfaceC070519s) throws IOException, C0qS;

    public abstract void A0V(InterfaceC070519s interfaceC070519s) throws IOException, C0qS;

    public abstract void A0W(String str) throws IOException, C0qS;

    public abstract void A0X(String str) throws IOException, C0qS, UnsupportedOperationException;

    public abstract void A0Y(String str) throws IOException, C0qS;

    public abstract void A0Z(String str) throws IOException, C0qS;

    public abstract void A0a(BigDecimal bigDecimal) throws IOException, C0qS;

    public abstract void A0b(BigInteger bigInteger) throws IOException, C0qS;

    public abstract void A0c(short s) throws IOException, C0qS;

    public abstract void A0d(boolean z) throws IOException, C0qS;

    public abstract void A0e(char[] cArr, int i, int i2) throws IOException, C0qS;

    public abstract void A0f(char[] cArr, int i, int i2) throws IOException, C0qS;

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public abstract void close() throws IOException;

    public abstract void flush() throws IOException;
}
