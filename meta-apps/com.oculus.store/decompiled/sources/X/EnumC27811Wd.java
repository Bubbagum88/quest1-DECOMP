package X;

import java.util.HashMap;
import java.util.Map;

/* renamed from: X.1Wd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC27811Wd {
    V1(0, 5, false),
    V2(1, 6, true);

    public static final Map<String, EnumC27811Wd> A00 = new HashMap();
    public final String mCode;
    public final int mExpectedNumFields;
    public final int mValueIndex;
    public final Integer mValuePropagationMechanismIndex;

    static {
        for (EnumC27811Wd enumC27811Wd : values()) {
            A00.put(enumC27811Wd.mCode, enumC27811Wd);
        }
    }

    EnumC27811Wd(int i, int i2, boolean z) {
        this.mCode = str;
        this.mExpectedNumFields = i2;
        this.mValueIndex = i2 - 1;
        this.mValuePropagationMechanismIndex = z ? 4 : null;
    }
}
