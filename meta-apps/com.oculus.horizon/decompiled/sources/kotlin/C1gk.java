package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1gk, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1gk {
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
    public static final Map<Integer, C1gk> intToSource = AnonymousClass000.A0l();
    public int source;

    static {
        for (C1gk c1gk : values()) {
            C08530qc.A1L(c1gk, intToSource, c1gk.source);
        }
    }

    public static C1gk fromInt(int i) {
        Map<Integer, C1gk> map = intToSource;
        Integer numValueOf = Integer.valueOf(i);
        C1gk c1gk = map.get(numValueOf);
        if (c1gk != null) {
            return c1gk;
        }
        C0Qr.A0Q(TAG, "Could not convert source from int '%s'", AnonymousClass000.A1a(numValueOf));
        return UNKNOWN;
    }

    public String getSourceAsString() {
        return String.valueOf(this.source);
    }

    C1gk(int i) {
        this.source = i;
    }

    public int getSource() {
        return this.source;
    }
}
