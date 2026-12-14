package kotlin;

import com.google.crypto.tink.shaded.protobuf.UnknownFieldSchema;
import java.io.IOException;

/* renamed from: X.89, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass89 extends UnknownFieldSchema<JT, JT> {
    /* JADX WARN: Incorrect types in method signature: (TB;Lcom/google/crypto/tink/shaded/protobuf/Reader;)Z */
    public final boolean A00(C8d c8d, Object obj) throws IOException {
        int i = c8d.A02;
        int i2 = i >>> 3;
        int i3 = i & 7;
        if (i3 == 0) {
            C8d.A06(c8d, 0);
            ((JT) obj).A01(i2 << 3, Long.valueOf(C00768e.A06((C00768e) c8d.A03)));
            return true;
        }
        if (i3 == 1) {
            C8d.A06(c8d, 1);
            ((JT) obj).A01((i2 << 3) | 1, Long.valueOf(C00768e.A05((C00768e) c8d.A03)));
            return true;
        }
        if (i3 == 2) {
            ((JT) obj).A01((i2 << 3) | 2, c8d.A08());
            return true;
        }
        if (i3 != 3) {
            if (i3 == 4) {
                return false;
            }
            if (i3 != 5) {
                throw new C8R();
            }
            C8d.A06(c8d, 5);
            ((JT) obj).A01((i2 << 3) | 5, Integer.valueOf(C00768e.A01((C00768e) c8d.A03)));
            return true;
        }
        JT jt = new JT();
        int i4 = i2 << 3;
        int i5 = i4 | 4;
        do {
            int i6 = c8d.A01;
            if (i6 == 0) {
                i6 = c8d.A03.A08();
                c8d.A02 = i6;
                if (i6 == 0) {
                    break;
                }
            } else {
                c8d.A02 = i6;
                c8d.A01 = 0;
            }
            if (i6 == c8d.A00 || (i6 >>> 3) == Integer.MAX_VALUE) {
                break;
            }
        } while (A00(c8d, jt));
        if (i5 != c8d.A02) {
            throw LB.A01("Protocol message end-group tag did not match expected tag.");
        }
        jt.A02 = false;
        ((JT) obj).A01(i4 | 3, jt);
        return true;
    }

    public AnonymousClass89(int i) {
    }

    public AnonymousClass89() {
    }
}
