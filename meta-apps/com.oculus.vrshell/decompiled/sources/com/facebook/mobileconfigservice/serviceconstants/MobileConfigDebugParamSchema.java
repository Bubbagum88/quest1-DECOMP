package com.facebook.mobileconfigservice.serviceconstants;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MobileConfigDebugParamSchema extends Enum<MobileConfigDebugParamSchema> {
    public static final int CONFIG_PARAM_NAME$7b4a1f6c = 1;
    public static final int TYPE$7b4a1f6c = 2;
    public static final int CACHED_VALUE$7b4a1f6c = 3;
    public static final int VALUE$7b4a1f6c = 4;
    public static final int OVERRIDDEN_VALUE$7b4a1f6c = 5;
    public static final int LOGGING_ID$7b4a1f6c = 6;
    public static final int IS_SESSIONLESS$7b4a1f6c = 7;
    public static final int MC_VALUE_SOURCE$7b4a1f6c = 8;
    private static final /* synthetic */ int[] $VALUES$4fd772ef = {CONFIG_PARAM_NAME$7b4a1f6c, TYPE$7b4a1f6c, CACHED_VALUE$7b4a1f6c, VALUE$7b4a1f6c, OVERRIDDEN_VALUE$7b4a1f6c, LOGGING_ID$7b4a1f6c, IS_SESSIONLESS$7b4a1f6c, MC_VALUE_SOURCE$7b4a1f6c};

    public static int[] values$a6487f2() {
        return (int[]) $VALUES$4fd772ef.clone();
    }

    private MobileConfigDebugParamSchema(String str, int i) {
        super(str, i);
    }
}
