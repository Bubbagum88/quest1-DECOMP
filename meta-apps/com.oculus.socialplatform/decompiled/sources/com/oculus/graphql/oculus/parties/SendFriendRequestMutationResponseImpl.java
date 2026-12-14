package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.parties.SendFriendRequestMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Ge;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SendFriendRequestMutationResponseImpl extends AbstractC02510am implements SendFriendRequestMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class FriendRequestSend extends AbstractC02510am implements SendFriendRequestMutationResponse.FriendRequestSend {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class SentFriendRequestee extends AbstractC02510am implements SendFriendRequestMutationResponse.FriendRequestSend.SentFriendRequestee {
            @DoNotStrip
            public SentFriendRequestee(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.SendFriendRequestMutationResponse.FriendRequestSend.SentFriendRequestee
            @Nullable
            public GraphQLUserFriendStatusEnum getFriendStatus() {
                return C1Ge.A0O(this);
            }
        }

        @Override // com.oculus.graphql.oculus.parties.SendFriendRequestMutationResponse.FriendRequestSend
        @Nullable
        public SendFriendRequestMutationResponse.FriendRequestSend.SentFriendRequestee getSentFriendRequestee() {
            return (SendFriendRequestMutationResponse.FriendRequestSend.SentFriendRequestee) getTree("sent_friend_requestee", SentFriendRequestee.class);
        }

        @DoNotStrip
        public FriendRequestSend(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.parties.SendFriendRequestMutationResponse
    @Nullable
    public SendFriendRequestMutationResponse.FriendRequestSend getFriendRequestSend() {
        return (SendFriendRequestMutationResponse.FriendRequestSend) getTree("friend_request_send", FriendRequestSend.class);
    }

    @DoNotStrip
    public SendFriendRequestMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
