package X;

import java.security.GeneralSecurityException;
import java.security.InvalidAlgorithmParameterException;

/* renamed from: X.2ZZ, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2ZZ {
    public static C49222Xp A00(C49602Zn c49602Zn, C2Y1 c2y1, Integer num, Integer num2) throws GeneralSecurityException {
        if (num == null) {
            throw new GeneralSecurityException("key size is not set");
        }
        if (num2 == null) {
            throw new GeneralSecurityException("tag size is not set");
        }
        if (c49602Zn == null) {
            throw new GeneralSecurityException("hash type is not set");
        }
        if (c2y1 == null) {
            throw new GeneralSecurityException("variant is not set");
        }
        int iIntValue = num.intValue();
        if (iIntValue < 16) {
            throw new InvalidAlgorithmParameterException(String.format("Invalid key size in bytes %d; must be at least 16 bytes", num));
        }
        int iIntValue2 = num2.intValue();
        if (iIntValue2 < 10) {
            throw new GeneralSecurityException(String.format("Invalid tag size in bytes %d; must be at least 10 bytes", Integer.valueOf(iIntValue2)));
        }
        if (c49602Zn == C49602Zn.A01) {
            if (iIntValue2 > 20) {
                throw new GeneralSecurityException(String.format("Invalid tag size in bytes %d; can be at most 20 bytes for SHA1", Integer.valueOf(iIntValue2)));
            }
        } else if (c49602Zn == C49602Zn.A02) {
            if (iIntValue2 > 28) {
                throw new GeneralSecurityException(String.format("Invalid tag size in bytes %d; can be at most 28 bytes for SHA224", Integer.valueOf(iIntValue2)));
            }
        } else if (c49602Zn == C49602Zn.A03) {
            if (iIntValue2 > 32) {
                throw new GeneralSecurityException(String.format("Invalid tag size in bytes %d; can be at most 32 bytes for SHA256", Integer.valueOf(iIntValue2)));
            }
        } else if (c49602Zn == C49602Zn.A04) {
            if (iIntValue2 > 48) {
                throw new GeneralSecurityException(String.format("Invalid tag size in bytes %d; can be at most 48 bytes for SHA384", Integer.valueOf(iIntValue2)));
            }
        } else {
            if (c49602Zn != C49602Zn.A05) {
                throw new GeneralSecurityException("unknown hash type; must be SHA256, SHA384 or SHA512");
            }
            if (iIntValue2 > 64) {
                throw new GeneralSecurityException(String.format("Invalid tag size in bytes %d; can be at most 64 bytes for SHA512", Integer.valueOf(iIntValue2)));
            }
        }
        return new C49222Xp(c49602Zn, c2y1, iIntValue, iIntValue2);
    }
}
