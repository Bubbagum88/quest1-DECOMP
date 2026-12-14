package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import com.oculus.messenger.service.MessengerService;
import javax.annotation.Nullable;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class UpdateUserToApplicationNuxFlagsUserData extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = MessengerService.InitParamKeys.APP_ID)
    public UpdateUserToApplicationNuxFlagsUserData setAppId(String str) {
        put(MessengerService.InitParamKeys.APP_ID, str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public UpdateUserToApplicationNuxFlagsUserData setClientMutationId(String str) {
        GraphQlCallInput.A01(str, this);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "set_show_demarcation_nux")
    public UpdateUserToApplicationNuxFlagsUserData setSetShowDemarcationNux(@Nullable Boolean bool) {
        put("set_show_demarcation_nux", bool);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "user_id")
    public UpdateUserToApplicationNuxFlagsUserData setUserId(String str) {
        put("user_id", str);
        return this;
    }
}
