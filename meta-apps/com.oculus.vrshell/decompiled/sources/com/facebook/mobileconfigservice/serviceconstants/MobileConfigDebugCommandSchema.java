package com.facebook.mobileconfigservice.serviceconstants;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MobileConfigDebugCommandSchema extends Enum<MobileConfigDebugCommandSchema> {
    public static final int COMMAND_NAME$2d0185aa = 1;
    public static final int COMMAND_ARGS$2d0185aa = 2;
    public static final int COMMAND_RESULT$2d0185aa = 3;
    private static final /* synthetic */ int[] $VALUES$5c04e1f1 = {COMMAND_NAME$2d0185aa, COMMAND_ARGS$2d0185aa, COMMAND_RESULT$2d0185aa};

    public static int[] values$5f23e4b0() {
        return (int[]) $VALUES$5c04e1f1.clone();
    }

    private MobileConfigDebugCommandSchema(String str, int i) {
        super(str, i);
    }
}
