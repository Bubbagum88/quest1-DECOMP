package kotlin;

import java.io.Closeable;
import java.io.IOException;
import java.math.BigDecimal;

/* renamed from: X.Af, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC0116Af implements Closeable, Jp {
    public abstract int A00() throws IOException, Ag;

    public abstract AbstractC0116Af A01() throws IOException, Ag;

    public abstract Jd A02() throws IOException, Ag;

    public abstract Integer A03() throws IOException, Ag;

    public abstract Object A04() throws IOException, Ag;

    public final String A05() throws IOException, Ag {
        C5s c5s = (C5s) this;
        Jd jd = c5s.A00;
        if (jd == Jd.VALUE_STRING || !(jd == null || jd == Jd.VALUE_NULL || !jd.isScalarValue())) {
            return c5s.A06();
        }
        return null;
    }

    public abstract String A06() throws IOException, Ag;

    public abstract BigDecimal A07() throws IOException, Ag;

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public abstract void close() throws IOException;

    public final boolean A08() {
        return ((C5s) this).A00 == Jd.START_ARRAY;
    }

    public AbstractC0116Af(int i) {
    }

    public AbstractC0116Af() {
    }
}
