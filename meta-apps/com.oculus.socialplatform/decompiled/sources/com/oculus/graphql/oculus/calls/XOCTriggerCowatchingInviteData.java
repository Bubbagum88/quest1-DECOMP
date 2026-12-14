package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import com.oculus.messenger.service.MessengerService;
import javax.annotation.Nullable;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class XOCTriggerCowatchingInviteData extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = MessengerService.InitParamKeys.APP_ID)
    public XOCTriggerCowatchingInviteData setAppId(@Nullable String str) {
        put(MessengerService.InitParamKeys.APP_ID, str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "caster_id")
    public XOCTriggerCowatchingInviteData setCasterId(String str) {
        put("caster_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "is_new_api")
    public XOCTriggerCowatchingInviteData setIsNewApi(@Nullable Boolean bool) {
        put("is_new_api", bool);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public XOCTriggerCowatchingInviteData setClientMutationId(String str) {
        GraphQlCallInput.A01(str, this);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "package_name")
    public XOCTriggerCowatchingInviteData setPackageName(@Nullable String str) {
        put("package_name", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "recipient_id")
    public XOCTriggerCowatchingInviteData setRecipientId(String str) {
        put("recipient_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "video_title")
    public XOCTriggerCowatchingInviteData setVideoTitle(String str) {
        put("video_title", str);
        return this;
    }
}
