package kotlin;

import com.facebook.acra.util.HttpRequestMultipart;
import java.io.Closeable;

/* loaded from: classes2.dex */
public abstract class ZC implements Closeable {
    public final long A00() {
        if (!(this instanceof Z4)) {
            return ((ZL) this).A00;
        }
        String A00 = ((Z4) this).A00.A00("Content-Length");
        if (A00 == null) {
            return -1L;
        }
        try {
            return Long.parseLong(A00);
        } catch (NumberFormatException unused) {
            return -1L;
        }
    }

    public final Zd A01() {
        if (!(this instanceof Z4)) {
            return ((ZL) this).A01;
        }
        String A00 = ((Z4) this).A00.A00(HttpRequestMultipart.CONTENT_TYPE);
        if (A00 != null) {
            return Zd.A00(A00);
        }
        return null;
    }

    public final ab A02() {
        return this instanceof Z4 ? ((Z4) this).A01 : ((ZL) this).A02;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        Zr.A05(A02());
    }
}
