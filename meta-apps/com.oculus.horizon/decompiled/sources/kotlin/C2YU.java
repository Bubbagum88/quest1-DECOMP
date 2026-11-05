package kotlin;

import java.io.IOException;
import java.io.OutputStream;

/* renamed from: X.2YU, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2YU implements C2YX {
    public int memoizedHashCode = 0;

    public static C11442Tt A01() {
        return new C11442Tt();
    }

    public static C2YV A02(OutputStream outputStream) {
        return new C2YV(new byte[4096], outputStream);
    }

    public static float A00(C2YT c2yt) {
        return Float.intBitsToFloat(C2YT.A00(c2yt));
    }

    @Override // kotlin.C2YX
    public final byte[] A8c() {
        try {
            int iA3Y = A3Y();
            byte[] bArr = new byte[iA3Y];
            C2YV c2yv = new C2YV(iA3Y, bArr);
            A9G(c2yv);
            if (c2yv.A03 != null) {
                throw new UnsupportedOperationException("spaceLeft() can only be called on CodedOutputStreams that are writing to a flat array.");
            }
            if (c2yv.A02 - c2yv.A00 == 0) {
                return bArr;
            }
            throw AnonymousClass000.A0J("Did not write as much data as expected.");
        } catch (IOException e) {
            throw new RuntimeException("Serializing to a byte array threw an IOException (should never happen).", e);
        }
    }
}
