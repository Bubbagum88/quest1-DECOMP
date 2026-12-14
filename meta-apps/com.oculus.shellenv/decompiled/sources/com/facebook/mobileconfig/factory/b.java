package com.facebook.mobileconfig.factory;

import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public enum b {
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

    private static final Map p = new HashMap();
    private int o;

    static {
        for (b bVar : values()) {
            p.put(Integer.valueOf(bVar.o), bVar);
        }
    }

    b(int i) {
        this.o = i;
    }

    public static b a(int i) {
        b bVar = (b) p.get(Integer.valueOf(i));
        if (bVar != null) {
            return bVar;
        }
        com.facebook.a.a.b.b("MobileConfigValueSource", "Could not convert source from int '%s'", Integer.valueOf(i));
        return UNKNOWN;
    }
}
