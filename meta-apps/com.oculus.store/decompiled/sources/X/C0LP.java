package X;

import java.io.IOException;
import java.util.Arrays;

/* renamed from: X.0LP, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0LP extends AbstractC04510Jc {
    public byte[] A00;
    public volatile boolean A01;

    @Override // X.InterfaceC04790Ke
    public final void A2S() {
        this.A01 = true;
    }

    @Override // X.InterfaceC04790Ke
    public final void ACC() {
        try {
            C04900Kp c04900Kp = this.A07;
            c04900Kp.AIN(this.A06);
            int i = 0;
            int i2 = 0;
            while (i != -1 && !this.A01) {
                byte[] bArrCopyOf = this.A00;
                int length = bArrCopyOf.length;
                if (length < i2 + 16384) {
                    bArrCopyOf = Arrays.copyOf(bArrCopyOf, length + 16384);
                    this.A00 = bArrCopyOf;
                }
                i = c04900Kp.read(bArrCopyOf, i2, 16384);
                if (i == -1) {
                    break;
                } else {
                    i2 += i;
                }
            }
            if (!this.A01) {
                ((C0LY) this).A00 = Arrays.copyOf(this.A00, i2);
            }
            try {
                c04900Kp.close();
            } catch (IOException unused) {
            }
        } catch (Throwable th) {
            try {
                this.A07.close();
            } catch (IOException unused2) {
            }
            throw th;
        }
    }
}
