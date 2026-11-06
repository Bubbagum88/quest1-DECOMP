package X;

import java.io.IOException;
import java.io.InputStream;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.1tu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C39591tu {
    public static final InterfaceC16980pn<C39591tu> A04 = AbstractC36071nI.A00(C1VU.A00, new C16310oR(6));
    public int A00;
    public List<? extends C1uI> A01;
    public boolean A02;
    public final C39541tp A03 = new C39541tp();

    public C39591tu() {
        A01(this);
    }

    public static final C39741uE A00(InputStream inputStream) {
        int i;
        C12060fs.A0P(inputStream, 0);
        try {
            C39591tu value = A04.getValue();
            int i2 = value.A00;
            byte[] bArr = new byte[i2];
            if (i2 < i2) {
                throw new IllegalStateException("Check failed.");
            }
            if (inputStream.markSupported()) {
                try {
                    inputStream.mark(i2);
                    if (i2 < 0) {
                        throw new IndexOutOfBoundsException("len is negative");
                    }
                    i = 0;
                    while (i < i2) {
                        int i3 = inputStream.read(bArr, i, i2 - i);
                        if (i3 == -1) {
                            break;
                        }
                        i += i3;
                    }
                    inputStream.reset();
                } catch (Throwable th) {
                    inputStream.reset();
                    throw th;
                }
            } else {
                if (i2 < 0) {
                    throw new IndexOutOfBoundsException("len is negative");
                }
                i = 0;
                while (i < i2) {
                    int i4 = inputStream.read(bArr, i, i2 - i);
                    if (i4 == -1) {
                        break;
                    }
                    i += i4;
                }
            }
            C39741uE c39741uEA3t = value.A03.A3t(bArr, i);
            if (C12060fs.areEqual(c39741uEA3t, AbstractC39621tz.A01) && !value.A02) {
                c39741uEA3t = C39741uE.A02;
            }
            C39741uE c39741uE = C39741uE.A02;
            if (c39741uEA3t != c39741uE) {
                return c39741uEA3t;
            }
            List<? extends C1uI> list = value.A01;
            if (list != null) {
                Iterator<? extends C1uI> it = list.iterator();
                while (it.hasNext()) {
                    C39741uE c39741uEA3t2 = it.next().A3t(bArr, i);
                    if (c39741uEA3t2 != c39741uE) {
                        return c39741uEA3t2;
                    }
                }
            }
            return c39741uE;
        } catch (IOException e) {
            AbstractC39321tT.A00(e);
            throw C008403u.createAndThrow();
        }
    }

    public static final void A01(C39591tu c39591tu) {
        c39591tu.A00 = c39591tu.A03.A00;
        List<? extends C1uI> list = c39591tu.A01;
        if (list != null) {
            Iterator<? extends C1uI> it = list.iterator();
            while (it.hasNext()) {
                c39591tu.A00 = Math.max(c39591tu.A00, it.next().A7P());
            }
        }
    }
}
