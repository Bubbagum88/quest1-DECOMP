package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlMutationCallInput;
import com.facebook.redex.annotations.MethodMeta;
import com.oculus.common.dragdrop.DragEvent;
import java.util.List;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class FriendRequestSendData extends GraphQlMutationCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public FriendRequestSendData setClientMutationId(String str) {
        put("client_mutation_id", str);
        return this;
    }

    @Override // com.facebook.graphql.calls.GraphQlMutationCallInput
    @MethodMeta(constantTypes = "S", constantValues = "actor_id")
    @Deprecated
    public FriendRequestSendData setActorId(String str) {
        put("actor_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "friend_requestee_ids")
    public FriendRequestSendData setFriendRequesteeIds(List<String> list) {
        put("friend_requestee_ids", list);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "source")
    public FriendRequestSendData setSource(@FriendRequestHowFoundValue String str) {
        put("source", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "warn_ack_for_ids")
    public FriendRequestSendData setWarnAckForIds(@Nullable List<String> list) {
        put("warn_ack_for_ids", list);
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

    @MethodMeta(constantTypes = "S", constantValues = DragEvent.DRAG_EVENT_LOCATION_KEY)
    public FriendRequestSendData setLocation(@FriendingLocation @Nullable String str) {
        put(DragEvent.DRAG_EVENT_LOCATION_KEY, str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "should_stage")
    public FriendRequestSendData setShouldStage(@Nullable Boolean bool) {
        put("should_stage", bool);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "stage_duration")
    public FriendRequestSendData setStageDuration(@Nullable Integer num) {
        put("stage_duration", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "origin")
    public FriendRequestSendData setOrigin(@FriendingOrigin @Nullable String str) {
        put("origin", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "extra_data")
    public FriendRequestSendData setExtraData(@Nullable FriendingExtraAttributionData friendingExtraAttributionData) {
        put("extra_data", friendingExtraAttributionData);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "attribution_id_v2")
    public FriendRequestSendData setAttributionIdV2(@Nullable String str) {
        put("attribution_id_v2", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "nonce")
    public FriendRequestSendData setNonce(@Nullable SensitiveString sensitiveString) {
        put("nonce", sensitiveString);
        return this;
    }
}
