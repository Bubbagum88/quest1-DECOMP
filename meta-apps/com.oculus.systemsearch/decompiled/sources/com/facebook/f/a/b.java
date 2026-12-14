package com.facebook.f.a;

import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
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
    CLIENT__OVERRIDE(9);

    private static final Map m = new HashMap();
    public int l;

    static {
        for (b bVar : values()) {
            m.put(Integer.valueOf(bVar.l), bVar);
        }
    }

    b(int i) {
        this.l = i;
    }

    public static b a(int i) {
        b bVar = (b) m.get(Integer.valueOf(i));
        if (bVar != null) {
            return bVar;
        }
        com.facebook.c.a.b.b("MobileConfigValueSource", "Could not convert source from int '%s'", Integer.valueOf(i));
        return UNKNOWN;
    }
}
