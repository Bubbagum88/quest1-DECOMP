package kotlin;

import java.io.IOException;
import java.math.BigDecimal;
import java.math.BigInteger;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicLong;

/* renamed from: X.0Hk, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0Hk extends C0qR {
    public int A01;
    public C19q A02;
    public C0qM A00 = new C0qM(null, 0);
    public boolean A03 = A0h(C19i.WRITE_NUMBERS_AS_STRINGS);

    public abstract void A0g(String str) throws IOException, C0qS;

    @Override // kotlin.C0qR, java.io.Flushable
    public abstract void flush() throws IOException;

    @Override // kotlin.C0qR
    public final C0qR A0D() {
        if (super.A00 == null) {
            super.A00 = new C0qJ();
        }
        return this;
    }

    @Override // kotlin.C0qR
    public final void A0G(Object obj) throws IOException, C19n {
        boolean z;
        long j;
        int i;
        short byteValue;
        if (obj == null) {
            A0K();
            return;
        }
        C19q c19q = this.A02;
        if (c19q != null) {
            c19q.A04(this, obj);
            return;
        }
        if (obj instanceof String) {
            A0Z((String) obj);
            return;
        }
        if (!(obj instanceof Number)) {
            if (obj instanceof byte[]) {
                byte[] bArr = (byte[]) obj;
                A0S(C19e.A01, bArr, 0, bArr.length);
                return;
            }
            if (obj instanceof Boolean) {
                z = AnonymousClass001.A1Y(obj);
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
                    A0O(number.doubleValue());
                    return;
                }
                if (number instanceof Float) {
                    A0P(number.floatValue());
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
            A0R(j);
            return;
        }
        i = number.intValue();
        A0Q(i);
        return;
        throw AnonymousClass001.A0N(C03K.A0C("No ObjectCodec defined for the generator, can only serialize simple wrapper types (type passed ", AnonymousClass001.A0U(obj), ")"));
    }

    @Override // kotlin.C0qR
    public final void A0H(String str) throws IOException, C0qS {
        A0g("write raw value");
        A0Y(str);
    }

    public final boolean A0h(C19i c19i) {
        return AnonymousClass001.A1O(c19i.getMask() & this.A01);
    }

    public C0Hk(C19q c19q, int i) {
        this.A01 = i;
        this.A02 = c19q;
    }

    @Override // kotlin.C0qR
    public final C19q A0F() {
        return this.A02;
    }

    @Override // kotlin.C0qR, java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
    }

    @Override // kotlin.C0qR
    public final C0qR A0E(C19q c19q) {
        this.A02 = c19q;
        return this;
    }
}
