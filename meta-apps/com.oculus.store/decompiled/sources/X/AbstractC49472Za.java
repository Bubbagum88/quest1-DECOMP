package X;

import java.security.GeneralSecurityException;

/* renamed from: X.2Za, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC49472Za {
    public static C2ZN A00(C49612Zo c49612Zo, C49672Zu c49672Zu, Integer num, Integer num2, Integer num3, Integer num4) throws GeneralSecurityException {
        if (num == null) {
            throw new GeneralSecurityException("AES key size is not set");
        }
        if (num2 == null) {
            throw new GeneralSecurityException("HMAC key size is not set");
        }
        if (num3 == null) {
            throw new GeneralSecurityException("iv size is not set");
        }
        if (num4 == null) {
            throw new GeneralSecurityException("tag size is not set");
        }
        int iIntValue = num4.intValue();
        if (c49612Zo == C49612Zo.A01) {
            if (iIntValue > 20) {
                throw new GeneralSecurityException(String.format("Invalid tag size in bytes %d; can be at most 20 bytes for SHA1", Integer.valueOf(iIntValue)));
            }
        } else if (c49612Zo == C49612Zo.A02) {
            if (iIntValue > 28) {
                throw new GeneralSecurityException(String.format("Invalid tag size in bytes %d; can be at most 28 bytes for SHA224", Integer.valueOf(iIntValue)));
            }
        } else if (c49612Zo == C49612Zo.A03) {
            if (iIntValue > 32) {
                throw new GeneralSecurityException(String.format("Invalid tag size in bytes %d; can be at most 32 bytes for SHA256", Integer.valueOf(iIntValue)));
            }
        } else if (c49612Zo == C49612Zo.A04) {
            if (iIntValue > 48) {
                throw new GeneralSecurityException(String.format("Invalid tag size in bytes %d; can be at most 48 bytes for SHA384", Integer.valueOf(iIntValue)));
            }
        } else {
            if (c49612Zo != C49612Zo.A05) {
                throw new GeneralSecurityException("unknown hash type; must be SHA1, SHA224, SHA256, SHA384 or SHA512");
            }
            if (iIntValue > 64) {
                throw new GeneralSecurityException(String.format("Invalid tag size in bytes %d; can be at most 64 bytes for SHA512", Integer.valueOf(iIntValue)));
            }
        }
        return new C2ZN(c49612Zo, c49672Zu, num.intValue(), num2.intValue(), num3.intValue(), iIntValue);
    }
}
