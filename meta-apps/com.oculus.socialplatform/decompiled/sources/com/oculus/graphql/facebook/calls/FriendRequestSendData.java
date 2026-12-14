package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import java.util.List;
import javax.annotation.Nullable;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class FriendRequestSendData extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = "attribution_id_v2")
    public FriendRequestSendData setAttributionIdV2(@Nullable String str) {
        put("attribution_id_v2", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "extra_data")
    public FriendRequestSendData setExtraData(@Nullable FriendingExtraAttributionData friendingExtraAttributionData) {
        put("extra_data", friendingExtraAttributionData);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "friend_requestee_ids")
    public FriendRequestSendData setFriendRequesteeIds(List<String> list) {
        put("friend_requestee_ids", list);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "location")
    public FriendRequestSendData setLocation(@FriendingLocation @Nullable String str) {
        put("location", str);
        return this;
    }

    @Override // kotlin.C2VD
    @MethodMeta(constantTypes = "S", constantValues = "actor_id")
    @Deprecated
    public /* bridge */ /* synthetic */ C2VD setActorId(String str) {
        GraphQlCallInput.A00(str, this);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public FriendRequestSendData setClientMutationId(String str) {
        GraphQlCallInput.A01(str, this);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "nonce")
    public FriendRequestSendData setNonce(@Nullable SensitiveString sensitiveString) {
        put("nonce", sensitiveString);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "origin")
    public FriendRequestSendData setOrigin(@FriendingOrigin @Nullable String str) {
        put("origin", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "people_you_may_know_location")
    public FriendRequestSendData setPeopleYouMayKnowLocation(@Nullable String str) {
        put("people_you_may_know_location", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "refs")
    public FriendRequestSendData setRefs(@Nullable List<String> list) {
        put("refs", list);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "should_stage")
    public FriendRequestSendData setShouldStage(@Nullable Boolean bool) {
        put("should_stage", bool);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "source")
    public FriendRequestSendData setSource(@FriendRequestHowFoundValue String str) {
        put("source", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "stage_duration")
    public FriendRequestSendData setStageDuration(@Nullable Integer num) {
        put("stage_duration", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "warn_ack_for_ids")
    public FriendRequestSendData setWarnAckForIds(@Nullable List<String> list) {
        put("warn_ack_for_ids", list);
        return this;
    }

    @Override // kotlin.C2VD
    @MethodMeta(constantTypes = "S", constantValues = "actor_id")
    @Deprecated
    public FriendRequestSendData setActorId(String str) {
        GraphQlCallInput.A00(str, this);
        return this;
    }
}
