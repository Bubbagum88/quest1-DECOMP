package kotlin;

/* renamed from: X.0q4, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0q4 {
    PROVIDED_TOKEN_BINDING(0),
    REFERRED_TOKEN_BINDING(1);

    public final int value;

    public byte getEncoded() {
        return (byte) this.value;
    }

    C0q4(int i) {
        this.value = i;
    }
}
