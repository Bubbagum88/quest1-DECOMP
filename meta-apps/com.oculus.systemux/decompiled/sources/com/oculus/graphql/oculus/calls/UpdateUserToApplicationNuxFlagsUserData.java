package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlMutationCallInput;
import com.facebook.redex.annotations.MethodMeta;
import com.oculus.cloudstoragehelper.CloudStorageHelper;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class UpdateUserToApplicationNuxFlagsUserData extends GraphQlMutationCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public UpdateUserToApplicationNuxFlagsUserData setClientMutationId(String str) {
        put("client_mutation_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "user_id")
    public UpdateUserToApplicationNuxFlagsUserData setUserId(String str) {
        put("user_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "set_show_demarcation_nux")
    public UpdateUserToApplicationNuxFlagsUserData setSetShowDemarcationNux(@Nullable Boolean bool) {
        put("set_show_demarcation_nux", bool);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = CloudStorageHelper.EXTRA_KEY_APP_ID)
    public UpdateUserToApplicationNuxFlagsUserData setAppId(String str) {
        put(CloudStorageHelper.EXTRA_KEY_APP_ID, str);
        return this;
    }
}
