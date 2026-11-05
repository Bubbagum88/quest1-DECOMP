package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlMutationCallInput;
import com.facebook.redex.annotations.MethodMeta;
import com.oculus.cloudstoragehelper.CloudStorageHelper;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class XOCTriggerCowatchingInviteData extends GraphQlMutationCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public XOCTriggerCowatchingInviteData setClientMutationId(String str) {
        put("client_mutation_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "recipient_id")
    public XOCTriggerCowatchingInviteData setRecipientId(String str) {
        put("recipient_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "caster_id")
    public XOCTriggerCowatchingInviteData setCasterId(String str) {
        put("caster_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = CloudStorageHelper.EXTRA_KEY_APP_ID)
    public XOCTriggerCowatchingInviteData setAppId(@Nullable String str) {
        put(CloudStorageHelper.EXTRA_KEY_APP_ID, str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "package_name")
    public XOCTriggerCowatchingInviteData setPackageName(@Nullable String str) {
        put("package_name", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "video_title")
    public XOCTriggerCowatchingInviteData setVideoTitle(String str) {
        put("video_title", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "is_new_api")
    public XOCTriggerCowatchingInviteData setIsNewApi(@Nullable Boolean bool) {
        put("is_new_api", bool);
        return this;
    }
}
