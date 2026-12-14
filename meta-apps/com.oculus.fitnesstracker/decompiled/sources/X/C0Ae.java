package X;

import java.io.Closeable;
import java.math.BigDecimal;
import java.math.BigInteger;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicLong;

/* renamed from: X.0Ae, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0Ae extends C0MM {
    public int A01;
    public AbstractC05100bv A02;
    public C02380Lr A00 = new C02380Lr(null, 0);
    public boolean A03 = A0h(EnumC05170c2.WRITE_NUMBERS_AS_STRINGS);

    public abstract void A0g(String str);

    @Override // X.C0MM, java.io.Flushable
    public abstract void flush();

    @Override // X.C0MM
    public final C0MM A0E() {
        if (super.A00 == null) {
            super.A00 = new C0LZ();
        }
        return this;
    }

    @Override // X.C0MM
    public final void A0U(Object obj) {
        boolean z;
        long j;
        int i;
        short byteValue;
        if (obj == null) {
            A0I();
            return;
        }
        AbstractC05100bv abstractC05100bv = this.A02;
        if (abstractC05100bv == null) {
            if (obj instanceof String) {
                A0Z((String) obj);
                return;
            }
            if (!(obj instanceof Number)) {
                if (obj instanceof byte[]) {
                    byte[] bArr = (byte[]) obj;
                    A0Q(C05190c4.A01, bArr, 0, bArr.length);
                    return;
                }
                if (obj instanceof Boolean) {
                    z = AnonymousClass000.A1V(obj);
                } else if (obj instanceof AtomicBoolean) {
                    z = ((AtomicBoolean) obj).get();
                }
                A0d(z);
                return;
            }
            Number number = (Number) obj;
            if (!(number instanceof Integer)) {
                if (!(number instanceof Long)) {
                    if (number instanceof Double) {
                        A0M(number.doubleValue());
                        return;
                    }
                    if (number instanceof Float) {
                        A0N(number.floatValue());
                        return;
                    }
                    if (number instanceof Short) {
                        byteValue = number.shortValue();
                    } else if (number instanceof Byte) {
                        byteValue = number.byteValue();
                    } else if (number instanceof BigInteger) {
                        A0b((BigInteger) number);
                        return;
                    } else if (number instanceof BigDecimal) {
                        A0a((BigDecimal) number);
                        return;
                    } else if (number instanceof AtomicInteger) {
                        i = ((AtomicInteger) number).get();
                    } else if (number instanceof AtomicLong) {
                        j = ((AtomicLong) number).get();
                    }
                    A0c(byteValue);
                    return;
                }
                j = number.longValue();
                A0P(j);
                return;
            }
            i = number.intValue();
            A0O(i);
            return;
            throw AnonymousClass000.A0G(C000200j.A0H("No ObjectCodec defined for the generator, can only serialize simple wrapper types (type passed ", AnonymousClass000.A0K(obj), ")"));
        }
        C02280Kr c02280Kr = (C02280Kr) abstractC05100bv;
        C06P c06p = c02280Kr._serializationConfig;
        if (c06p.A0B(EnumC02220Kg.INDENT_OUTPUT)) {
            A0E();
        }
        if (!c06p.A0B(EnumC02220Kg.CLOSE_CLOSEABLE) || !(obj instanceof Closeable)) {
            new C05J(c06p, c02280Kr._serializerProvider, c02280Kr._serializerFactory).A0G(this, obj);
            if (c06p.A0B(EnumC02220Kg.FLUSH_AFTER_WRITE_VALUE)) {
                flush();
                return;
            }
            return;
        }
        Closeable closeable = (Closeable) obj;
        try {
            new C05J(c06p, c02280Kr._serializerProvider, c02280Kr._serializerFactory).A0G(this, obj);
            if (c06p.A0B(EnumC02220Kg.FLUSH_AFTER_WRITE_VALUE)) {
                flush();
            }
            try {
                closeable.close();
            } catch (Throwable th) {
                throw th;
            }
        } finally {
        }
    }

    @Override // X.C0MM
    public final void A0Y(String str) {
        A0g("write raw value");
        A0X(str);
    }

    public final boolean A0h(EnumC05170c2 enumC05170c2) {
        return AnonymousClass000.A1P(enumC05170c2.getMask() & this.A01);
    }

    @Override // X.C0MM, java.io.Closeable, java.lang.AutoCloseable
    public void close() {
    }

    public C0Ae(AbstractC05100bv abstractC05100bv, int i) {
        this.A01 = i;
        this.A02 = abstractC05100bv;
    }

    @Override // X.C0MM
    public final C0MM A0F(AbstractC05100bv abstractC05100bv) {
        this.A02 = abstractC05100bv;
        return this;
    }
}
