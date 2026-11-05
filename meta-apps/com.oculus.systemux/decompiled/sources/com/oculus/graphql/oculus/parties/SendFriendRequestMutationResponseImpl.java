package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.parties.SendFriendRequestMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SendFriendRequestMutationResponseImpl extends MinimalFragmentModel implements SendFriendRequestMutationResponse {
    @DoNotStrip
    public SendFriendRequestMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.parties.SendFriendRequestMutationResponse
    @Nullable
    public SendFriendRequestMutationResponse.FriendRequestSend getFriendRequestSend() {
        return (SendFriendRequestMutationResponse.FriendRequestSend) getTree("friend_request_send", FriendRequestSend.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class FriendRequestSend extends MinimalFragmentModel implements SendFriendRequestMutationResponse.FriendRequestSend {
        @DoNotStrip
        public FriendRequestSend(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.parties.SendFriendRequestMutationResponse.FriendRequestSend
        @Nullable
        public SendFriendRequestMutationResponse.FriendRequestSend.SentFriendRequestee getSentFriendRequestee() {
            return (SendFriendRequestMutationResponse.FriendRequestSend.SentFriendRequestee) getTree("sent_friend_requestee", SentFriendRequestee.class);
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class SentFriendRequestee extends MinimalFragmentModel implements SendFriendRequestMutationResponse.FriendRequestSend.SentFriendRequestee {
            @DoNotStrip
            public SentFriendRequestee(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.SendFriendRequestMutationResponse.FriendRequestSend.SentFriendRequestee
            @Nullable
            public GraphQLUserFriendStatusEnum getFriendStatus() {
                return (GraphQLUserFriendStatusEnum) getNullableEnum("friend_status", GraphQLUserFriendStatusEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
            }
        }
    }
}
