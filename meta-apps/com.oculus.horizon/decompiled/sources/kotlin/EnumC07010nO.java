package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0nO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC07010nO {
    GET_PREF_BASED_CONFIG(0, true),
    SET_PREF_BASED_CONFIG(1, false),
    GET_APPS_STATISTICS(2, true),
    GET_ANALYTICS_CONFIG(3, true),
    SET_ANALYTICS_CONFIG(4, false),
    GET_FLYTRAP_REPORT(5, true),
    GET_PREF_IDS(6, true),
    SET_PREF_IDS(7, false),
    NOT_EXIST(Integer.MAX_VALUE, false);

    public static final Map<Integer, EnumC07010nO> mLookup = AnonymousClass000.A0l();
    public final boolean mHasReturn;
    public final int mOperationType;

    static {
        for (EnumC07010nO enumC07010nO : values()) {
            mLookup.put(Integer.valueOf(enumC07010nO.mOperationType), enumC07010nO);
        }
    }

    public static EnumC07010nO fromOperationType(int i) {
        EnumC07010nO enumC07010nO = mLookup.get(Integer.valueOf(i));
        return enumC07010nO == null ? NOT_EXIST : enumC07010nO;
    }

    EnumC07010nO(int i, boolean z) {
        this.mOperationType = i;
        this.mHasReturn = z;
    }

    public boolean hasReturn() {
        return this.mHasReturn;
    }

    public int toOperationType() {
        return this.mOperationType;
    }
}
