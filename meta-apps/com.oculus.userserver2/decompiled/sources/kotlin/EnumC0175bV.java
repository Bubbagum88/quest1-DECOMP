package kotlin;

/* renamed from: X.bV, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC0175bV {
    NO_ERROR(0),
    PROTOCOL_ERROR(1),
    INTERNAL_ERROR(2),
    FLOW_CONTROL_ERROR(3),
    REFUSED_STREAM(7),
    CANCEL(8);

    public final int httpCode;

    EnumC0175bV(int i) {
        this.httpCode = i;
    }

    public static EnumC0175bV fromHttp2(int i) {
        for (EnumC0175bV enumC0175bV : values()) {
            if (enumC0175bV.httpCode == i) {
                return enumC0175bV;
            }
        }
        return null;
    }
}
