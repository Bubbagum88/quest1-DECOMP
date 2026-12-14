package com.facebook.mobileconfig.factory;

import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum MobileConfigValueSource {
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

    public static final Map<Integer, MobileConfigValueSource> intToSource = new HashMap();
    public int source;

    static {
        for (MobileConfigValueSource mobileConfigValueSource : values()) {
            intToSource.put(Integer.valueOf(mobileConfigValueSource.source), mobileConfigValueSource);
        }
    }

    MobileConfigValueSource(int i) {
        this.source = i;
    }

    public static MobileConfigValueSource fromInt(int i) {
        Map<Integer, MobileConfigValueSource> map = intToSource;
        Integer valueOf = Integer.valueOf(i);
        MobileConfigValueSource mobileConfigValueSource = map.get(valueOf);
        if (mobileConfigValueSource != null) {
            return mobileConfigValueSource;
        }
        BLog.e("MobileConfigValueSource", "Could not convert source from int '%s'", valueOf);
        return UNKNOWN;
    }

    public int getSource() {
        return this.source;
    }

    public String getSourceAsString() {
        return String.valueOf(this.source);
    }
}
