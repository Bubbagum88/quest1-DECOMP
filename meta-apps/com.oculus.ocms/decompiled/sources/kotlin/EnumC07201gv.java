package kotlin;

/* renamed from: X.1gv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC07201gv {
    NO_ERROR(0),
    PROTOCOL_ERROR(1),
    INTERNAL_ERROR(2),
    FLOW_CONTROL_ERROR(3),
    REFUSED_STREAM(7),
    CANCEL(8);

    public final int httpCode;

    EnumC07201gv(int i) {
        this.httpCode = i;
    }

    public static EnumC07201gv fromHttp2(int i) {
        for (EnumC07201gv enumC07201gv : values()) {
            if (enumC07201gv.httpCode == i) {
                return enumC07201gv;
            }
        }
        return null;
    }
}
