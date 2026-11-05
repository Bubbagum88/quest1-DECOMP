package kotlin;

/* renamed from: X.1a2, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1a2 {
    Continuation(0),
    Text(1),
    Binary(2),
    Close(8),
    Ping(9),
    Pong(10);

    public final byte code;

    public boolean isControlFrame() {
        return this == Close || this == Ping || this == Pong;
    }

    C1a2(int i) {
        this.code = (byte) i;
    }

    public static C1a2 find(byte b) {
        for (C1a2 c1a2 : values()) {
            if (c1a2.getValue() == b) {
                return c1a2;
            }
        }
        return null;
    }

    public byte getValue() {
        return this.code;
    }
}
