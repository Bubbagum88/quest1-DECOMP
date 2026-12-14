package X;

/* renamed from: X.0pA, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0pA {
    NO_ERROR(0),
    PROTOCOL_ERROR(1),
    INTERNAL_ERROR(2),
    FLOW_CONTROL_ERROR(3),
    REFUSED_STREAM(7),
    CANCEL(8);

    public final int httpCode;

    C0pA(int i) {
        this.httpCode = i;
    }
}
