package com.facebook.common.util;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes.dex */
public enum TriState {
    YES,
    NO,
    UNSET;

    public static TriState valueOf(@Nullable Boolean bool) {
        if (bool != null) {
            return bool.booleanValue() ? YES : NO;
        }
        return UNSET;
    }
}
