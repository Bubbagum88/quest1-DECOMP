package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0d7, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC02650d7 {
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
    public static final Map<Integer, EnumC02650d7> intToSource = AnonymousClass001.A0p();
    public int source;

    static {
        for (EnumC02650d7 enumC02650d7 : values()) {
            intToSource.put(Integer.valueOf(enumC02650d7.source), enumC02650d7);
        }
    }

    public static EnumC02650d7 fromInt(int i) {
        Map<Integer, EnumC02650d7> map = intToSource;
        Integer valueOf = Integer.valueOf(i);
        EnumC02650d7 enumC02650d7 = map.get(valueOf);
        if (enumC02650d7 != null) {
            return enumC02650d7;
        }
        C0P1.A0A(TAG, "Could not convert source from int '%s'", valueOf);
        return UNKNOWN;
    }

    public String getSourceAsString() {
        return String.valueOf(this.source);
    }

    EnumC02650d7(int i) {
        this.source = i;
    }

    public int getSource() {
        return this.source;
    }
}
