package X;

import java.io.IOException;
import java.io.OutputStream;

/* renamed from: X.1uU, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C39891uU extends OutputStream {
    public int A00;
    public AbstractC40081ut<InterfaceC39951ua> A01;
    public final AbstractC39911uW A02;

    public C39891uU(AbstractC39911uW abstractC39911uW, int i) {
        if (i <= 0) {
            throw new IllegalStateException("Check failed.");
        }
        this.A02 = abstractC39911uW;
        this.A00 = 0;
        InterfaceC39951ua interfaceC39951ua = abstractC39911uW.get(i);
        this.A01 = interfaceC39951ua != null ? new C40091uu(AbstractC40081ut.A04, abstractC39911uW, interfaceC39951ua) : null;
    }

    public final C39901uV A00() {
        if (!AbstractC40081ut.A03(this.A01)) {
            throw new C39991ue();
        }
        AbstractC40081ut<InterfaceC39951ua> abstractC40081ut = this.A01;
        if (abstractC40081ut != null) {
            return new C39901uV(abstractC40081ut, this.A00);
        }
        throw new IllegalStateException("Required value was null.");
    }

    @Override // java.io.OutputStream, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        AbstractC40081ut<InterfaceC39951ua> abstractC40081ut = this.A01;
        if (abstractC40081ut != null) {
            abstractC40081ut.close();
        }
        this.A01 = null;
        this.A00 = -1;
    }

    @Override // java.io.OutputStream
    public final void write(int i) throws IOException {
        write(new byte[]{(byte) i});
    }

    public C39891uU() {
    }

    @Override // java.io.OutputStream
    public final void write(byte[] bArr, int i, int i2) {
        C12060fs.A0P(bArr, 0);
        if (i >= 0 && i2 >= 0 && i + i2 <= bArr.length) {
            if (AbstractC40081ut.A03(this.A01)) {
                int i3 = this.A00 + i2;
                if (AbstractC40081ut.A03(this.A01)) {
                    AbstractC40081ut<InterfaceC39951ua> abstractC40081ut = this.A01;
                    if (abstractC40081ut != null) {
                        if (i3 > abstractC40081ut.A06().getSize()) {
                            AbstractC39911uW abstractC39911uW = this.A02;
                            InterfaceC39951ua interfaceC39951ua = abstractC39911uW.get(i3);
                            AbstractC40081ut<InterfaceC39951ua> abstractC40081ut2 = this.A01;
                            if (abstractC40081ut2 != null) {
                                InterfaceC39951ua interfaceC39951uaA06 = abstractC40081ut2.A06();
                                C12060fs.A0O(interfaceC39951ua);
                                interfaceC39951uaA06.copy(0, interfaceC39951ua, 0, this.A00);
                                AbstractC40081ut<InterfaceC39951ua> abstractC40081ut3 = this.A01;
                                C12060fs.A0O(abstractC40081ut3);
                                abstractC40081ut3.close();
                                this.A01 = new C40091uu(AbstractC40081ut.A04, abstractC39911uW, interfaceC39951ua);
                            } else {
                                throw new IllegalStateException("Required value was null.");
                            }
                        }
                        AbstractC40081ut<InterfaceC39951ua> abstractC40081ut4 = this.A01;
                        if (abstractC40081ut4 != null) {
                            abstractC40081ut4.A06().write(this.A00, bArr, i, i2);
                            this.A00 += i2;
                            return;
                        }
                        throw new IllegalStateException("Required value was null.");
                    }
                    throw new IllegalStateException("Required value was null.");
                }
                throw new C39991ue();
            }
            throw new C39991ue();
        }
        throw new ArrayIndexOutOfBoundsException(AbstractC10410d4.A0S("length=", "; regionStart=", "; regionLength=", bArr.length, i, i2));
    }
}
