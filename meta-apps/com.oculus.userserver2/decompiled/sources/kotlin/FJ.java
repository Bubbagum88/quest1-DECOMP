package kotlin;

import java.io.Closeable;
import java.io.IOException;
import java.math.BigDecimal;

/* loaded from: classes.dex */
public abstract class FJ implements Closeable, Bj {
    public abstract int A00() throws IOException, FK;

    public abstract EnumC0044Bw A01() throws IOException, FK;

    public abstract Integer A02() throws IOException, FK;

    public abstract Object A03() throws IOException, FK;

    public abstract String A04() throws IOException, FK;

    public abstract BigDecimal A05() throws IOException, FK;

    public final boolean A06() {
        return ((C8t) this).A00 == EnumC0044Bw.START_ARRAY;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public abstract void close() throws IOException;

    public FJ(int i) {
    }

    public FJ() {
    }
}
