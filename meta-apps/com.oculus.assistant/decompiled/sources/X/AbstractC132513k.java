package X;

import java.io.Closeable;
import java.nio.charset.Charset;

/* renamed from: X.13k, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC132513k implements Closeable {
    public final long A00() {
        if (!(this instanceof C133913z)) {
            return ((AnonymousClass146) this).A00;
        }
        String A00 = ((C133913z) this).A00.A00("Content-Length");
        if (A00 == null) {
            return -1L;
        }
        try {
            return Long.parseLong(A00);
        } catch (NumberFormatException unused) {
            return -1L;
        }
    }

    public final InterfaceC132413j A02() {
        return this instanceof C133913z ? ((C133913z) this).A01 : ((AnonymousClass146) this).A01;
    }

    public final String A01() {
        Charset charset;
        Charset charset2;
        String A00;
        InterfaceC132413j A02 = A02();
        try {
            C10P A002 = (!(this instanceof C133913z) || (A00 = ((C133913z) this).A00.A00("Content-Type")) == null) ? null : C10P.A00(A00);
            if (A002 != null) {
                charset = C132613l.A04;
                charset2 = charset;
                String str = A002.A00;
                if (str != null) {
                    charset = Charset.forName(str);
                }
            } else {
                charset = C132613l.A04;
                charset2 = charset;
            }
            if (A02.A5N(C132613l.A0D, 0L)) {
                A02.A6L(r1.A06());
                charset = charset2;
            } else {
                if (A02.A5N(C132613l.A09, 0L)) {
                    A02.A6L(r1.A06());
                    charset = C132613l.A00;
                } else {
                    if (A02.A5N(C132613l.A0A, 0L)) {
                        A02.A6L(r1.A06());
                        charset = C132613l.A01;
                    } else {
                        if (A02.A5N(C132613l.A0B, 0L)) {
                            A02.A6L(r1.A06());
                            charset = C132613l.A02;
                        } else {
                            if (A02.A5N(C132613l.A0C, 0L)) {
                                A02.A6L(r1.A06());
                                charset = C132613l.A03;
                            }
                        }
                    }
                }
            }
            return A02.A5X(charset);
        } finally {
            C132613l.A05(A02);
        }
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        C132613l.A05(A02());
    }
}
