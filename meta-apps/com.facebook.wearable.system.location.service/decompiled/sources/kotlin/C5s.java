package kotlin;

import java.io.IOException;

/* renamed from: X.5s, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C5s extends AbstractC0116Af {
    public Jd A00;

    public C5s(int i) {
        super(0);
    }

    @Override // kotlin.AbstractC0116Af
    public abstract Jd A02() throws IOException, Ag;

    @Override // kotlin.AbstractC0116Af
    public abstract String A06() throws IOException, Ag;

    @Override // kotlin.AbstractC0116Af, java.io.Closeable, java.lang.AutoCloseable
    public abstract void close() throws IOException;

    @Override // kotlin.AbstractC0116Af
    public final AbstractC0116Af A01() throws IOException, Ag {
        Jd jd = this.A00;
        if (jd != Jd.START_OBJECT && jd != Jd.START_ARRAY) {
            return this;
        }
        int i = 1;
        while (true) {
            Jd A02 = A02();
            if (A02 != null) {
                switch (A02.ordinal()) {
                    case 1:
                    case 3:
                        i++;
                        break;
                    case 2:
                    case 4:
                        i--;
                        if (i != 0) {
                            break;
                        } else {
                            return this;
                        }
                }
            } else {
                throw new RuntimeException("Internal error: this code path should never get executed");
            }
        }
    }

    public C5s() {
    }
}
