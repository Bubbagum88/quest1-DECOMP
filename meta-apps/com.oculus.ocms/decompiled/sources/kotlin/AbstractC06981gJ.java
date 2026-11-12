package kotlin;

import com.facebook.acra.util.HttpRequestMultipart;
import java.io.Closeable;
import java.io.IOException;
import java.nio.charset.Charset;

/* renamed from: X.1gJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC06981gJ implements Closeable {
    public final long A00() {
        if (!(this instanceof C06391dp)) {
            return ((C1FE) this).A00;
        }
        String strA00 = ((C06391dp) this).A00.A00("Content-Length");
        if (strA00 == null) {
            return -1L;
        }
        try {
            return Long.parseLong(strA00);
        } catch (NumberFormatException unused) {
            return -1L;
        }
    }

    public final C05311Uv A02() {
        if (!(this instanceof C06391dp)) {
            return ((C1FE) this).A01;
        }
        String strA00 = ((C06391dp) this).A00.A00(HttpRequestMultipart.CONTENT_TYPE);
        if (strA00 != null) {
            return C05311Uv.A00(strA00);
        }
        return null;
    }

    public final C0Gn A03() {
        return this instanceof C06391dp ? ((C06391dp) this).A01 : ((C1FE) this).A02;
    }

    public final String A01() throws IOException {
        Charset charsetForName;
        Charset charset;
        C0Gn c0GnA03 = A03();
        try {
            C05311Uv c05311UvA02 = A02();
            if (c05311UvA02 != null) {
                charsetForName = C06571fP.A04;
                charset = charsetForName;
                String str = c05311UvA02.A00;
                if (str != null) {
                    charsetForName = Charset.forName(str);
                }
            } else {
                charsetForName = C06571fP.A04;
                charset = charsetForName;
            }
            if (c0GnA03.A5J(C06571fP.A0D, 0L)) {
                c0GnA03.A6O(r1.A07());
                charsetForName = charset;
            } else {
                if (c0GnA03.A5J(C06571fP.A09, 0L)) {
                    c0GnA03.A6O(r1.A07());
                    charsetForName = C06571fP.A00;
                } else {
                    if (c0GnA03.A5J(C06571fP.A0A, 0L)) {
                        c0GnA03.A6O(r1.A07());
                        charsetForName = C06571fP.A01;
                    } else {
                        if (c0GnA03.A5J(C06571fP.A0B, 0L)) {
                            c0GnA03.A6O(r1.A07());
                            charsetForName = C06571fP.A02;
                        } else {
                            if (c0GnA03.A5J(C06571fP.A0C, 0L)) {
                                c0GnA03.A6O(r1.A07());
                                charsetForName = C06571fP.A03;
                            }
                        }
                    }
                }
            }
            return c0GnA03.A5W(charsetForName);
        } finally {
            C06571fP.A05(c0GnA03);
        }
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        C06571fP.A05(A03());
    }
}
