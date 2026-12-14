package X;

import java.util.Map;

/* renamed from: X.0xK, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C0xK {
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
    public static final Map intToSource = AnonymousClass000.A0T();
    public int source;

    static {
        for (C0xK c0xK : values()) {
            intToSource.put(Integer.valueOf(c0xK.source), c0xK);
        }
    }

    public static C0xK fromInt(int i) {
        Map map = intToSource;
        Integer valueOf = Integer.valueOf(i);
        C0xK c0xK = (C0xK) map.get(valueOf);
        if (c0xK != null) {
            return c0xK;
        }
        C0LX.A0U(TAG, "Could not convert source from int '%s'", valueOf);
        return UNKNOWN;
    }

    public String getSourceAsString() {
        return String.valueOf(this.source);
    }

    C0xK(int i) {
        this.source = i;
    }

    public int getSource() {
        return this.source;
    }
}
