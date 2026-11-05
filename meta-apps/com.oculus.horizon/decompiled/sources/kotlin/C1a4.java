package kotlin;

/* renamed from: X.1a4, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1a4 {
    NormalClosure(1000),
    GoingAway(1001),
    ProtocolError(1002),
    UnsupportedData(1003),
    NoStatusRcvd(1005),
    AbnormalClosure(1006),
    InvalidFramePayloadData(1007),
    PolicyViolation(1008),
    MessageTooBig(1009),
    MandatoryExt(1010),
    InternalServerError(1011),
    TLSHandshake(1015);

    public final int code;

    C1a4(int i) {
        this.code = i;
    }

    public static C1a4 find(int i) {
        for (C1a4 c1a4 : values()) {
            if (c1a4.getValue() == i) {
                return c1a4;
            }
        }
        return null;
    }

    public int getValue() {
        return this.code;
    }
}
