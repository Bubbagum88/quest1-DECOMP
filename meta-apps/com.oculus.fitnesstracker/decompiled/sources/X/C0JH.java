package X;

import java.util.Map;

/* renamed from: X.0JH, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0JH {
    UNKNOWN(-1),
    SERVER(0),
    OVERRIDE(1),
    DEFAULT__SERVER_RETURNED_NULL(2),
    DEFAULT__ACCESSED_BEFORE_MC_INIT(3),
    DEFAULT__NO_DATA_ON_DISK(4),
    DEFAULT__ACCESSED_AFTER_MC_DISPOSE(5),
    DEFAULT__MISSING_SERVER_VALUE(6),
    DEFAULT__INVALID_CONFIG_PARAM_NAME(7),
    DEFAULT__SERVICE_NOT_FOUND(8),
    MCS_CLIENT_OVERRIDE(9),
    DEFAULT__MISMATCH_UNIT_TYPE(10),
    DEFAULT__MISMATCH_PARAM_TYPE(11),
    DEFAULT__SERVER_RETURNED_NULL_EMPTY_UNIT_ID(12);

    public static final String TAG = "MobileConfigValueSource";
    public static final Map intToSource = AnonymousClass000.A0j();
    public int source;

    static {
        for (C0JH c0jh : values()) {
            intToSource.put(Integer.valueOf(c0jh.source), c0jh);
        }
    }

    public static C0JH fromInt(int i) {
        Map map = intToSource;
        Integer valueOf = Integer.valueOf(i);
        C0JH c0jh = (C0JH) map.get(valueOf);
        if (c0jh != null) {
            return c0jh;
        }
        C0H2.A08(TAG, "Could not convert source from int '%s'", valueOf);
        return UNKNOWN;
    }

    public int getSource() {
        return this.source;
    }

    public String getSourceAsString() {
        return String.valueOf(this.source);
    }

    C0JH(int i) {
        this.source = i;
    }
}
