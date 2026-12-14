package com.oculus.graphql.facebook.calls;

import X.AbstractC03320Rl;
import X.C06910gm;
import X.C06920gn;
import java.util.List;

/* loaded from: classes2.dex */
public final class FriendRequestSendData extends AbstractC03320Rl {
    public FriendRequestSendData setAttributionIdV2(String str) {
        put("attribution_id_v2", str);
        return this;
    }

    public FriendRequestSendData setExtraData(FriendingExtraAttributionData friendingExtraAttributionData) {
        put("extra_data", friendingExtraAttributionData);
        return this;
    }

    public FriendRequestSendData setFriendRequesteeIds(List list) {
        put("friend_requestee_ids", list);
        return this;
    }

    public FriendRequestSendData setLocation(String str) {
        put("location", str);
        return this;
    }

    public FriendRequestSendData setNonce(SensitiveString sensitiveString) {
        put("nonce", sensitiveString);
        return this;
    }

    public FriendRequestSendData setOrigin(String str) {
        put("origin", str);
        return this;
    }

    public FriendRequestSendData setPeopleYouMayKnowLocation(String str) {
        put("people_you_may_know_location", str);
        return this;
    }

    public FriendRequestSendData setRefs(List list) {
        put("refs", list);
        return this;
    }

    public FriendRequestSendData setShouldStage(Boolean bool) {
        put("should_stage", bool);
        return this;
    }

    public FriendRequestSendData setSource(String str) {
        put("source", str);
        return this;
    }

    public FriendRequestSendData setStageDuration(Integer num) {
        put("stage_duration", num);
        return this;
    }

    public FriendRequestSendData setWarnAckForIds(List list) {
        put("warn_ack_for_ids", list);
        return this;
    }

    @Override // X.AbstractC03320Rl
    @Deprecated
    public /* bridge */ /* synthetic */ AbstractC03320Rl setActorId(String str) {
        C06920gn.A0p(str, this);
        return this;
    }

    public FriendRequestSendData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }

    @Override // X.AbstractC03320Rl
    @Deprecated
    public FriendRequestSendData setActorId(String str) {
        C06920gn.A0p(str, this);
        return this;
    }
}
