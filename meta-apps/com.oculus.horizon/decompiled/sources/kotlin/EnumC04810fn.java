package kotlin;

/* renamed from: X.0fn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC04810fn {
    NO_ERROR(0),
    PROTOCOL_ERROR(1),
    INTERNAL_ERROR(2),
    FLOW_CONTROL_ERROR(3),
    REFUSED_STREAM(7),
    CANCEL(8);

    public final int httpCode;

    EnumC04810fn(int i) {
        this.httpCode = i;
    }

    public static EnumC04810fn fromHttp2(int i) {
        for (EnumC04810fn enumC04810fn : values()) {
            if (enumC04810fn.httpCode == i) {
                return enumC04810fn;
            }
        }
        return null;
    }
}
