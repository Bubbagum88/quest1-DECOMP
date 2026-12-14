package X;

import java.util.Map;

/* renamed from: X.1We, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1We {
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

    public static final Map A00 = AnonymousClass001.A11();
    public int source;

    static {
        for (C1We c1We : values()) {
            A00.put(Integer.valueOf(c1We.source), c1We);
        }
    }

    public static C1We A00(int i) {
        Map map = A00;
        Integer valueOf = Integer.valueOf(i);
        C1We c1We = (C1We) map.get(valueOf);
        if (c1We != null) {
            return c1We;
        }
        C0Ki.A0B("MobileConfigValueSource", "Could not convert source from int '%s'", valueOf);
        return UNKNOWN;
    }

    C1We(int i) {
        this.source = i;
    }
}
