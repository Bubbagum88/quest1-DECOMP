package com.facebook.common.j;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes.dex */
public enum a {
    YES,
    NO,
    UNSET;

    public static a a(Boolean bool) {
        return bool != null ? bool.booleanValue() ? YES : NO : UNSET;
    }
}
