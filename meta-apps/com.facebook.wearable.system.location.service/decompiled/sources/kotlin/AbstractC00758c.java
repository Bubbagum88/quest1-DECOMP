package kotlin;

import java.io.IOException;
import java.util.logging.Logger;

/* renamed from: X.8c, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC00758c extends Lo {
    public static final Logger A01 = AnonymousClass00.A0H(AbstractC00758c.class);
    public static final boolean A02 = JL.A05;
    public C00748b A00;

    public static int A03(int i) {
        if ((i & (-128)) == 0) {
            return 1;
        }
        if ((i & (-16384)) == 0) {
            return 2;
        }
        if (((-2097152) & i) == 0) {
            return 3;
        }
        return (i & (-268435456)) == 0 ? 4 : 5;
    }

    public static int A04(long j) {
        if (((-128) & j) == 0) {
            return 1;
        }
        if (j < 0) {
            return 10;
        }
        int i = 2;
        if (((-34359738368L) & j) != 0) {
            i = 6;
            j >>>= 28;
        }
        if (((-2097152) & j) != 0) {
            i += 2;
            j >>>= 14;
        }
        return (j & (-16384)) != 0 ? i + 1 : i;
    }

    public abstract void A05(int i) throws IOException;

    public abstract void A06(int i) throws IOException;

    public abstract void A07(long j) throws IOException;

    public abstract void A08(long j) throws IOException;
}
