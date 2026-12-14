package X;

import java.io.Closeable;
import java.io.Flushable;
import java.math.BigDecimal;
import java.math.BigInteger;

/* renamed from: X.0MM, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0MM implements Closeable, InterfaceC05050bq, Flushable {
    public InterfaceC05090bu A00;

    public abstract C0MM A0E();

    public abstract C0MM A0F(AbstractC05100bv abstractC05100bv);

    public abstract void A0G();

    public abstract void A0H();

    public abstract void A0I();

    public abstract void A0J();

    public abstract void A0K();

    public abstract void A0L(char c);

    public abstract void A0M(double d);

    public abstract void A0N(float f);

    public abstract void A0O(int i);

    public abstract void A0P(long j);

    public abstract void A0Q(C0c5 c0c5, byte[] bArr, int i, int i2);

    public abstract void A0R(InterfaceC05080bt interfaceC05080bt);

    public abstract void A0S(InterfaceC05080bt interfaceC05080bt);

    public abstract void A0T(InterfaceC05080bt interfaceC05080bt);

    public abstract void A0U(Object obj);

    public abstract void A0V(String str);

    public abstract void A0W(String str);

    public abstract void A0X(String str);

    public abstract void A0Y(String str);

    public abstract void A0Z(String str);

    public abstract void A0a(BigDecimal bigDecimal);

    public abstract void A0b(BigInteger bigInteger);

    public abstract void A0c(short s);

    public abstract void A0d(boolean z);

    public abstract void A0e(char[] cArr, int i, int i2);

    public abstract void A0f(char[] cArr, int i, int i2);

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public abstract void close();

    public abstract void flush();

    public static C02380Lr A0D(C02380Lr c02380Lr, C02380Lr c02380Lr2, int i) {
        if (c02380Lr == null) {
            C02380Lr c02380Lr3 = new C02380Lr(c02380Lr2, i);
            c02380Lr2.A00 = c02380Lr3;
            return c02380Lr3;
        }
        ((AbstractC05120bx) c02380Lr).A01 = i;
        ((AbstractC05120bx) c02380Lr).A00 = -1;
        c02380Lr.A01 = null;
        return c02380Lr;
    }
}
