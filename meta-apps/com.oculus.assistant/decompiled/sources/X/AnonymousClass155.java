package X;

/* renamed from: X.155, reason: invalid class name */
/* loaded from: classes2.dex */
public enum AnonymousClass155 {
    NO_ERROR(0),
    PROTOCOL_ERROR(1),
    INTERNAL_ERROR(2),
    FLOW_CONTROL_ERROR(3),
    REFUSED_STREAM(7),
    CANCEL(8);

    public final int httpCode;

    AnonymousClass155(int i) {
        this.httpCode = i;
    }

    public static AnonymousClass155 fromHttp2(int i) {
        for (AnonymousClass155 anonymousClass155 : values()) {
            if (anonymousClass155.httpCode == i) {
                return anonymousClass155;
            }
        }
        return null;
    }
}
