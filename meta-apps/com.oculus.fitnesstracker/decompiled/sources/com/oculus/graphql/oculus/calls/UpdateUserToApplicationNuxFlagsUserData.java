package com.oculus.graphql.oculus.calls;

import X.AbstractC03320Rl;
import X.C06910gm;
import com.oculus.userserver.api.user.OculusUserBundler;

/* loaded from: classes2.dex */
public final class UpdateUserToApplicationNuxFlagsUserData extends AbstractC03320Rl {
    public UpdateUserToApplicationNuxFlagsUserData setAppId(String str) {
        put("app_id", str);
        return this;
    }

    public UpdateUserToApplicationNuxFlagsUserData setSetShowDemarcationNux(Boolean bool) {
        put("set_show_demarcation_nux", bool);
        return this;
    }

    public UpdateUserToApplicationNuxFlagsUserData setUserId(String str) {
        put(OculusUserBundler.KEY_USER_ID, str);
        return this;
    }

    public UpdateUserToApplicationNuxFlagsUserData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }
}
