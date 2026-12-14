package X;

import android.graphics.Bitmap;
import java.nio.ByteBuffer;

/* renamed from: X.10p, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C139710p {
    public static C0FE A00;

    public static int A00(Bitmap.Config config) {
        switch (C139610o.A00[config.ordinal()]) {
            case 1:
            case 6:
                return 4;
            case 2:
                return 1;
            case 3:
            case 4:
                return 2;
            case 5:
                return 8;
            default:
                throw new UnsupportedOperationException("The provided Bitmap.Config is not supported");
        }
    }

    public static ByteBuffer A01() {
        if (A00 == null) {
            synchronized (C139710p.class) {
                if (A00 == null) {
                    A00 = new C0FE(12);
                }
            }
        }
        return (ByteBuffer) A00.A18();
    }
}
