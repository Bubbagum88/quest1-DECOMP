package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Ph, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC01830Ph {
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
    public static final Map<Integer, EnumC01830Ph> intToSource = AnonymousClass000.A0e();
    public int source;

    static {
        for (EnumC01830Ph enumC01830Ph : values()) {
            intToSource.put(Integer.valueOf(enumC01830Ph.source), enumC01830Ph);
        }
    }

    public static EnumC01830Ph fromInt(int i) {
        Map<Integer, EnumC01830Ph> map = intToSource;
        Integer numValueOf = Integer.valueOf(i);
        EnumC01830Ph enumC01830Ph = map.get(numValueOf);
        if (enumC01830Ph != null) {
            return enumC01830Ph;
        }
        C0LP.A0T(TAG, "Could not convert source from int '%s'", AnonymousClass000.A1M(numValueOf));
        return UNKNOWN;
    }

    public String getSourceAsString() {
        return String.valueOf(this.source);
    }

    EnumC01830Ph(int i) {
        this.source = i;
    }

    public int getSource() {
        return this.source;
    }
}
