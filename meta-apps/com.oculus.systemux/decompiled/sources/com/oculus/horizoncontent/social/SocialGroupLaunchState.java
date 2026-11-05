package com.oculus.horizoncontent.social;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum SocialGroupLaunchState {
    PROPOSED,
    PREPARING,
    LAUNCHED;

    private static final String TAG = LoggingUtil.tag(SocialGroupLaunchState.class);

    public static SocialGroupLaunchState fromString(@Nullable String str) {
        if (str == null) {
            return PROPOSED;
        }
        if (str.equals("PROPOSED")) {
            return PROPOSED;
        }
        if (str.equals("PREPARING")) {
            return PREPARING;
        }
        return LAUNCHED;
    }
}
