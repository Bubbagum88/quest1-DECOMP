package kotlin;

/* renamed from: X.2bQ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC12292bQ {
    Primitive(0),
    Constructed(32);

    public int value;

    public static EnumC12292bQ parseEncoding(byte b) {
        return (b & 32) == 0 ? Primitive : Constructed;
    }

    EnumC12292bQ(int i) {
        this.value = i;
    }

    public int getValue() {
        return this.value;
    }
}
