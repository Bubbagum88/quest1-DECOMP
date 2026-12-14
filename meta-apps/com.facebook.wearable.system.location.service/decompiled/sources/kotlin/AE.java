package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum AE {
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
    public static final Map<Integer, AE> intToSource = new HashMap();
    public int source;

    static {
        for (AE ae : values()) {
            intToSource.put(Integer.valueOf(ae.source), ae);
        }
    }

    public static AE fromInt(int i) {
        Map<Integer, AE> map = intToSource;
        Integer valueOf = Integer.valueOf(i);
        AE ae = map.get(valueOf);
        if (ae != null) {
            return ae;
        }
        C0132Jh.A05(TAG, "Could not convert source from int '%s'", valueOf);
        return UNKNOWN;
    }

    public String getSourceAsString() {
        return String.valueOf(this.source);
    }

    AE(int i) {
        this.source = i;
    }

    public int getSource() {
        return this.source;
    }
}
