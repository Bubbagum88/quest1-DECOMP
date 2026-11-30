package com.facebook.mobileconfigservice.serviceconstants;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MobileConfigOverriddenParamSchema extends Enum<MobileConfigOverriddenParamSchema> {
    public static final int CONFIG_PARAM_NAME$2c5e788d = 1;
    public static final int OVERRIDDEN_VALUE$2c5e788d = 2;
    private static final /* synthetic */ int[] $VALUES$134ed8ee = {CONFIG_PARAM_NAME$2c5e788d, OVERRIDDEN_VALUE$2c5e788d};

    public static int[] values$17182ad() {
        return (int[]) $VALUES$134ed8ee.clone();
    }

    private MobileConfigOverriddenParamSchema(String str, int i) {
        super(str, i);
    }
}
