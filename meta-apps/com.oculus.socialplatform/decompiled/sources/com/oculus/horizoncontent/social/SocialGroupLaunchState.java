package com.oculus.horizoncontent.social;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum SocialGroupLaunchState {
    PROPOSED,
    PREPARING,
    LAUNCHED;

    public static final String TAG = LoggingUtil.tag(SocialGroupLaunchState.class);

    public static SocialGroupLaunchState fromString(String str) {
        return (str == null || str.equals("PROPOSED")) ? PROPOSED : str.equals("PREPARING") ? PREPARING : LAUNCHED;
    }
}
