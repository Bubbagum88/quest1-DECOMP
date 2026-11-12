package X;

import java.nio.ByteBuffer;
import java.security.GeneralSecurityException;

/* renamed from: X.2XK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2XK extends C2XS {
    public final C49242Xr A00;
    public final C37961qj A01;
    public final Integer A02;

    public C2XK(C49242Xr parameters, C37961qj outputPrefix, Integer idRequirement) {
        this.A00 = parameters;
        this.A01 = outputPrefix;
        this.A02 = idRequirement;
    }

    public static C2XK A00(C49242Xr parameters, Integer idRequirement) throws GeneralSecurityException {
        byte[] bArrArray;
        C2Y8 c2y8 = parameters.A00;
        if (c2y8 == C2Y8.A02) {
            if (idRequirement == null) {
                throw AnonymousClass000.A0r("For given Variant TINK the value of idRequirement must be non-null");
            }
            ByteBuffer byteBufferAllocate = ByteBuffer.allocate(5);
            byteBufferAllocate.put((byte) 1);
            byteBufferAllocate.putInt(idRequirement.intValue());
            bArrArray = byteBufferAllocate.array();
            if (bArrArray == null) {
                throw AnonymousClass000.A0a("data must be non-null");
            }
        } else {
            if (c2y8 != C2Y8.A01) {
                throw AnonymousClass000.A0r(AnonymousClass003.A0c("Unknown Variant: ", c2y8));
            }
            if (idRequirement != null) {
                throw AnonymousClass000.A0r("For given Variant NO_PREFIX the value of idRequirement must be null");
            }
            bArrArray = new byte[0];
        }
        return new C2XK(parameters, new C37961qj(bArrArray, bArrArray.length), idRequirement);
    }
}
