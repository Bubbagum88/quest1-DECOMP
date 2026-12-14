package com.oculus.legacygraphql.methods.api.request;

import com.google.common.collect.ImmutableMap;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Gd;
import kotlin.C1Ge;

@Immutable
/* loaded from: classes2.dex */
public class AchievementsParams {
    public static final String PARAM_APPLICATION_ID = "application_id";
    public static final String PARAM_USER_ID = "user_id";
    public final String mApplicationId;
    public final String mUserId;

    public AchievementsParams(String str, String str2) {
        this.mUserId = str;
        this.mApplicationId = str2;
    }

    public String toString() {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put("user_id", this.mUserId);
        return C1Ge.A0j(C1Gd.A0P(A0O, "application_id", this.mApplicationId));
    }
}
