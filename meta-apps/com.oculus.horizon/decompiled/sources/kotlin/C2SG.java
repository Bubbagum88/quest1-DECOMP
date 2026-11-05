package kotlin;

import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;

/* renamed from: X.2SG, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2SG {
    public MessageDigest A00;
    public MessageDigest A01 = null;

    public final MessageDigest A00() throws C2SS {
        try {
            return (MessageDigest) this.A00.clone();
        } catch (CloneNotSupportedException e) {
            throw C2SS.A02(e);
        }
    }

    public final void A01(byte[] bArr) throws C2SS {
        if (bArr == null) {
            throw C2SS.A00("Cannot add null transcript.", (byte) 80);
        }
        try {
            MessageDigest messageDigest = this.A00;
            this.A01 = (MessageDigest) messageDigest.clone();
            messageDigest.update(bArr);
        } catch (CloneNotSupportedException e) {
            throw C2SS.A02(e);
        }
    }

    public final byte[] A02() throws C2SS {
        try {
            return ((MessageDigest) this.A00.clone()).digest();
        } catch (CloneNotSupportedException e) {
            throw C2SS.A02(e);
        }
    }

    public final byte[] A03() throws C2SS {
        try {
            return ((MessageDigest) this.A01.clone()).digest();
        } catch (CloneNotSupportedException e) {
            throw C2SS.A02(e);
        }
    }

    public C2SG(String str) throws C2SS {
        try {
            this.A00 = MessageDigest.getInstance(str);
        } catch (NoSuchAlgorithmException e) {
            throw C2SS.A02(e);
        }
    }
}
