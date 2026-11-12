package org.tukaani.xz;

import X.AbstractC38601rs;
import X.C38531rl;
import X.C38691s3;
import X.C38701s4;
import X.C38711s5;
import X.C38721s6;
import X.C38731s7;
import X.C38741s8;
import X.InterfaceC38521rj;
import java.io.InputStream;

/* loaded from: classes.dex */
public final class BCJDecoder extends AbstractC38601rs implements InterfaceC38521rj {
    public final int A00;
    public final long A01;

    static {
        try {
            Class.forName("org.tukaani.xz.BCJDecoder");
        } catch (ClassNotFoundException e) {
            throw new NoClassDefFoundError().initCause(e);
        }
    }

    public BCJDecoder(byte[] bArr, long j) throws C38531rl {
        this.A01 = j;
        int length = bArr.length;
        int i = 0;
        if (length != 0) {
            if (length != 4) {
                throw new C38531rl("Unsupported BCJ filter properties");
            }
            int i2 = 0;
            do {
                i2 |= (bArr[i] & 255) << (i * 8);
                i++;
            } while (i < 4);
            this.A00 = i2;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.InterfaceC38521rj
    public final InputStream A7f(InputStream inputStream) {
        C38711s5 c38711s5;
        long j = this.A01;
        if (j == 4) {
            int i = this.A00;
            C38691s3 c38691s3 = new C38691s3();
            c38691s3.A01 = 0;
            c38691s3.A00 = i + 5;
            c38711s5 = c38691s3;
        } else if (j == 5) {
            int i2 = this.A00;
            C38721s6 c38721s6 = new C38721s6();
            c38721s6.A00 = i2;
            c38711s5 = c38721s6;
        } else if (j == 6) {
            int i3 = this.A00;
            C38701s4 c38701s4 = new C38701s4();
            c38701s4.A00 = i3;
            c38711s5 = c38701s4;
        } else if (j == 7) {
            int i4 = this.A00;
            C38741s8 c38741s8 = new C38741s8();
            c38741s8.A00 = i4 + 8;
            c38711s5 = c38741s8;
        } else if (j == 8) {
            int i5 = this.A00;
            C38731s7 c38731s7 = new C38731s7();
            c38731s7.A00 = i5 + 4;
            c38711s5 = c38731s7;
        } else if (j == 9) {
            int i6 = this.A00;
            C38711s5 c38711s52 = new C38711s5();
            c38711s52.A00 = i6;
            c38711s5 = c38711s52;
        } else {
            c38711s5 = null;
        }
        return new SimpleInputStream(inputStream, c38711s5);
    }

    @Override // X.InterfaceC38521rj
    public final int A8K() {
        SimpleInputStream simpleInputStream = SimpleInputStream.$redex_init_class;
        return 5;
    }
}
