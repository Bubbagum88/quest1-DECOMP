package kotlin;

import java.io.Closeable;
import java.io.IOException;
import java.nio.charset.Charset;

/* renamed from: X.0fN, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0fN implements Closeable {
    public abstract long A00();

    public abstract C0fC A02();

    public abstract C0AW A03();

    public final String A01() throws IOException {
        Charset charsetForName;
        Charset charset;
        C0AW c0awA03 = A03();
        try {
            C0fC c0fCA02 = A02();
            if (c0fCA02 != null) {
                charsetForName = C0fT.A04;
                charset = charsetForName;
                String str = c0fCA02.A00;
                if (str != null) {
                    charsetForName = Charset.forName(str);
                }
            } else {
                charsetForName = C0fT.A04;
                charset = charsetForName;
            }
            if (c0awA03.A6i(C0fT.A0D, 0L)) {
                c0awA03.A7z(r1.A07());
                charsetForName = charset;
            } else {
                if (c0awA03.A6i(C0fT.A09, 0L)) {
                    c0awA03.A7z(r1.A07());
                    charsetForName = C0fT.A00;
                } else {
                    if (c0awA03.A6i(C0fT.A0A, 0L)) {
                        c0awA03.A7z(r1.A07());
                        charsetForName = C0fT.A01;
                    } else {
                        if (c0awA03.A6i(C0fT.A0B, 0L)) {
                            c0awA03.A7z(r1.A07());
                            charsetForName = C0fT.A02;
                        } else {
                            if (c0awA03.A6i(C0fT.A0C, 0L)) {
                                c0awA03.A7z(r1.A07());
                                charsetForName = C0fT.A03;
                            }
                        }
                    }
                }
            }
            return c0awA03.A6v(charsetForName);
        } finally {
            C0fT.A05(c0awA03);
        }
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        C0fT.A05(A03());
    }
}
