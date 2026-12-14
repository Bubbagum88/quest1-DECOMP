package X;

import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

/* renamed from: X.1Kj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C03131Kj {
    public static final C03141Kk A02;
    public InputStream A00;
    public OutputStream A01;

    public final void A00(byte[] bArr, int i) {
        int i2 = 0;
        while (i2 < i) {
            int i3 = i - i2;
            InputStream inputStream = this.A00;
            if (inputStream == null) {
                throw new C03121Ki(1, "Cannot read from null inputStream");
            }
            try {
                int read = inputStream.read(bArr, i2, i3);
                if (read < 0) {
                    throw new C03121Ki(4);
                }
                if (read <= 0) {
                    throw new C03121Ki(C00170Hu.A0C("Cannot read. Remote side has closed. Tried to read ", " bytes, but only got ", " bytes.", i, i2));
                }
                i2 += read;
            } catch (IOException e) {
                throw new C03121Ki(e);
            }
        }
    }

    public final void A01(byte[] bArr, int i) {
        OutputStream outputStream = this.A01;
        if (outputStream == null) {
            throw new C03121Ki(1, "Cannot write to null outputStream");
        }
        try {
            outputStream.write(bArr, 0, i);
        } catch (IOException e) {
            throw new C03121Ki(e);
        }
    }

    static {
        C1Ku c1Ku;
        C1Ku c1Ku2;
        try {
            final Object A0l = AnonymousClass002.A0l(C03131Kj.class.getName(), null, C03141Kk.A02);
            Class<?> cls = A0l.getClass();
            final Method declaredMethod = cls.getDeclaredMethod("error", String.class);
            final Method declaredMethod2 = cls.getDeclaredMethod("warn", String.class);
            c1Ku = new C1Ku() { // from class: X.1Ko
            };
            c1Ku2 = new C1Ku() { // from class: X.1Kn
            };
        } catch (ExceptionInInitializerError | IllegalAccessException | IllegalArgumentException | NoSuchMethodException | NullPointerException | InvocationTargetException unused) {
            c1Ku = new C1Ku() { // from class: X.1Kq
            };
            c1Ku2 = new C1Ku() { // from class: X.1Kp
            };
        }
        A02 = new C03141Kk(c1Ku, c1Ku2);
    }

    public C03131Kj(InputStream inputStream) {
        this.A00 = null;
        this.A01 = null;
        this.A00 = inputStream;
    }

    public C03131Kj(OutputStream outputStream) {
        this.A00 = null;
        this.A01 = null;
        this.A01 = outputStream;
    }

    public C03131Kj(int i) {
    }

    public C03131Kj() {
        this.A00 = null;
        this.A01 = null;
    }
}
