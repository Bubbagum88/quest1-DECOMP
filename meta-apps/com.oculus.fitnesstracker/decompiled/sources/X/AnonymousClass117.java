package X;

import java.io.IOException;
import java.io.OutputStream;

/* renamed from: X.117, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass117 extends OutputStream {
    public int A00;
    public AbstractC11280sE A01;
    public final C10R A02;

    @Override // java.io.OutputStream
    public final void write(byte[] bArr, int i, int i2) {
        C0U5.A04(bArr, 0);
        if (i < 0 || i2 < 0 || i + i2 > bArr.length) {
            StringBuilder A0h = AnonymousClass000.A0h("length=");
            A0h.append(bArr.length);
            A0h.append("; regionStart=");
            A0h.append(i);
            throw new ArrayIndexOutOfBoundsException(AnonymousClass000.A0Q("; regionLength=", A0h, i2));
        }
        if (!AbstractC11280sE.A03(this.A01)) {
            throw new C11B();
        }
        int i3 = this.A00 + i2;
        if (!AbstractC11280sE.A03(this.A01)) {
            throw new C11B();
        }
        AbstractC11280sE abstractC11280sE = this.A01;
        if (abstractC11280sE != null) {
            if (i3 > ((C10Z) abstractC11280sE.A05()).getSize()) {
                C10R c10r = this.A02;
                Object obj = c10r.get(i3);
                C0U5.A01(obj);
                C10Z c10z = (C10Z) obj;
                AbstractC11280sE abstractC11280sE2 = this.A01;
                if (abstractC11280sE2 != null) {
                    ((C10Z) abstractC11280sE2.A05()).copy(0, c10z, 0, this.A00);
                    AbstractC11280sE abstractC11280sE3 = this.A01;
                    C0U5.A03(abstractC11280sE3);
                    abstractC11280sE3.close();
                    this.A01 = AbstractC11280sE.A01(c10r, c10z);
                }
            }
            AbstractC11280sE abstractC11280sE4 = this.A01;
            if (abstractC11280sE4 != null) {
                ((C10Z) abstractC11280sE4.A05()).write(this.A00, bArr, i, i2);
                this.A00 += i2;
                return;
            }
        }
        throw AnonymousClass000.A0G("Required value was null.");
    }

    public final C138810g A00() {
        if (!AbstractC11280sE.A03(this.A01)) {
            throw new C11B();
        }
        AbstractC11280sE abstractC11280sE = this.A01;
        if (abstractC11280sE != null) {
            return new C138810g(abstractC11280sE, this.A00);
        }
        throw AnonymousClass000.A0G("Required value was null.");
    }

    @Override // java.io.OutputStream, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        AbstractC11280sE.A02(this.A01);
        this.A01 = null;
        this.A00 = -1;
        try {
            super.close();
        } catch (IOException e) {
            C0GC.A00(e);
            throw null;
        }
    }

    public AnonymousClass117(C10R c10r, int i) {
        if (i <= 0) {
            throw AnonymousClass000.A0G("Check failed.");
        }
        this.A02 = c10r;
        this.A00 = 0;
        this.A01 = AbstractC11280sE.A01(c10r, c10r.get(i));
    }

    public AnonymousClass117() {
    }

    @Override // java.io.OutputStream
    public final void write(int i) {
        write(new byte[]{(byte) i});
    }
}
