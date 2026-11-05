package kotlin;

import java.io.EOFException;
import java.io.IOException;

/* renamed from: X.04i, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C004204i {
    public static C09V A00(C002103b c002103b) throws C09H {
        try {
            try {
                c002103b.A0F();
                try {
                    return C003403y.A0F.A02(c002103b);
                } catch (EOFException e) {
                    throw new C01900Hl(e);
                }
            } catch (EOFException unused) {
                return C0K6.A00;
            }
        } catch (C03X e2) {
            throw new C01900Hl(e2);
        } catch (IOException e3) {
            throw new C0KB(e3);
        } catch (NumberFormatException e4) {
            throw new C01900Hl(e4);
        }
    }
}
