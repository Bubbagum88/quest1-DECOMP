package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0q2, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0q2 {
    RSA2048_PKCS15(0),
    RSA2048_PSS(1),
    ECDSAP256(2),
    ED25519_EXPERIMENTAL(239);

    public int value;

    public byte getEncoded() {
        return (byte) this.value;
    }

    C0q2(int i) {
        this.value = i;
    }

    public int getValue() {
        return this.value;
    }
}
