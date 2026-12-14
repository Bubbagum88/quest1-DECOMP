package X;

import java.io.IOException;
import java.io.InputStream;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.11c, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C11c {
    public static C11c A03;
    public int A00;
    public List A01;
    public final C141011i A02 = new C141011i();

    public static C146513s A00(InputStream inputStream) {
        C11c c11c;
        int i;
        try {
            synchronized (C11c.class) {
                try {
                    c11c = A03;
                    if (c11c == null) {
                        c11c = new C11c();
                        A03 = c11c;
                    }
                } catch (Throwable th) {
                    throw th;
                }
            }
            int i2 = c11c.A00;
            byte[] bArr = new byte[i2];
            C06910gm.A1T(i2 >= i2);
            if (inputStream.markSupported()) {
                try {
                    inputStream.mark(i2);
                    if (i2 < 0) {
                        throw new IndexOutOfBoundsException("len is negative");
                    }
                    i = 0;
                    while (i < i2) {
                        int read = inputStream.read(bArr, i, i2 - i);
                        if (read == -1) {
                            break;
                        }
                        i += read;
                    }
                    inputStream.reset();
                } catch (Throwable th2) {
                    inputStream.reset();
                    throw th2;
                }
            } else {
                if (i2 < 0) {
                    throw new IndexOutOfBoundsException("len is negative");
                }
                i = 0;
                while (i < i2) {
                    int read2 = inputStream.read(bArr, i, i2 - i);
                    if (read2 == -1) {
                        break;
                    }
                    i += read2;
                }
            }
            C146513s A26 = c11c.A02.A26(bArr, i);
            if (A26 != null && A26 != C146513s.A01) {
                return A26;
            }
            List list = c11c.A01;
            if (list != null) {
                Iterator it = list.iterator();
                while (it.hasNext()) {
                    C146513s A262 = ((InterfaceC142011v) it.next()).A26(bArr, i);
                    if (A262 != null && A262 != C146513s.A01) {
                        return A262;
                    }
                }
            }
            return C146513s.A01;
        } catch (IOException e) {
            C0GC.A00(e);
            throw null;
        }
    }

    public static void A01(C11c c11c) {
        c11c.A00 = c11c.A02.A00;
        List list = c11c.A01;
        if (list != null) {
            Iterator it = list.iterator();
            while (it.hasNext()) {
                c11c.A00 = Math.max(c11c.A00, ((InterfaceC142011v) it.next()).A2z());
            }
        }
    }

    public C11c() {
        A01(this);
    }
}
