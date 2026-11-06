package X;

import java.io.Closeable;
import java.io.IOException;
import java.io.InputStreamReader;
import java.io.Reader;
import java.nio.charset.Charset;
import java.nio.charset.StandardCharsets;

/* renamed from: X.1K6, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1K6 implements Closeable {
    public Reader A00;

    public long A00() {
        if (this instanceof C1KV) {
            return ((C1KV) this).A00;
        }
        try {
            String str = ((C1NX) this).A00;
            if (str != null) {
                return Long.parseLong(str);
            }
            return -1L;
        } catch (NumberFormatException unused) {
            return -1L;
        }
    }

    public final Reader A01() {
        Reader reader = this.A00;
        if (reader != null) {
            return reader;
        }
        final InterfaceC26221Mt interfaceC26221MtA04 = A04();
        C12470gv c12470gvA03 = A03();
        final Charset charsetForName = StandardCharsets.UTF_8;
        if (c12470gvA03 != null) {
            try {
                String str = c12470gvA03.A00;
                if (str != null) {
                    charsetForName = Charset.forName(str);
                }
            } catch (IllegalArgumentException unused) {
            }
        }
        Reader reader2 = new Reader(charsetForName, interfaceC26221MtA04) { // from class: X.1K9
            public Reader A00;
            public boolean A01;
            public final Charset A02;
            public final InterfaceC26221Mt A03;

            {
                this.A03 = interfaceC26221MtA04;
                this.A02 = charsetForName;
            }

            @Override // java.io.Reader, java.io.Closeable, java.lang.AutoCloseable
            public final void close() throws IOException {
                this.A01 = true;
                Reader reader3 = this.A00;
                if (reader3 != null) {
                    reader3.close();
                } else {
                    this.A03.close();
                }
            }

            @Override // java.io.Reader
            public final int read(char[] cArr, int i, int i2) throws IOException {
                if (this.A01) {
                    throw new IOException("Stream closed");
                }
                Reader inputStreamReader = this.A00;
                if (inputStreamReader == null) {
                    InterfaceC26221Mt interfaceC26221Mt = this.A03;
                    inputStreamReader = new InputStreamReader(interfaceC26221Mt.AB9(), AbstractC25731Ku.A07(this.A02, interfaceC26221Mt));
                    this.A00 = inputStreamReader;
                }
                return inputStreamReader.read(cArr, i, i2);
            }
        };
        this.A00 = reader2;
        return reader2;
    }

    public final String A02() throws Throwable {
        Charset charsetForName;
        InterfaceC26221Mt interfaceC26221MtA04 = A04();
        try {
            C12470gv c12470gvA03 = A03();
            if (c12470gvA03 != null) {
                charsetForName = StandardCharsets.UTF_8;
                try {
                    String str = c12470gvA03.A00;
                    if (str != null) {
                        charsetForName = Charset.forName(str);
                    }
                } catch (IllegalArgumentException unused) {
                }
            } else {
                charsetForName = StandardCharsets.UTF_8;
            }
            String strAJk = interfaceC26221MtA04.AJk(AbstractC25731Ku.A07(charsetForName, interfaceC26221MtA04));
            AbstractC15870na.A00(interfaceC26221MtA04, null);
            return strAJk;
        } catch (Throwable th) {
            try {
                throw th;
            } catch (Throwable th2) {
                if (interfaceC26221MtA04 != null) {
                    AbstractC15870na.A00(interfaceC26221MtA04, th);
                }
                throw th2;
            }
        }
    }

    public C12470gv A03() {
        if (this instanceof C1KV) {
            return ((C1KV) this).A01;
        }
        String str = ((C1NX) this).A01;
        if (str == null) {
            return null;
        }
        try {
            return C12470gv.A00(str);
        } catch (IllegalArgumentException unused) {
            return null;
        }
    }

    public InterfaceC26221Mt A04() {
        return this instanceof C1KV ? ((C1KV) this).A02 : ((C1NX) this).A03;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        AbstractC25731Ku.A0B(A04());
    }
}
