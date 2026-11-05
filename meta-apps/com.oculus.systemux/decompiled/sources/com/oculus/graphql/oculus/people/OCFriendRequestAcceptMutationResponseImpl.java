package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.people.OCFriendRequestAcceptMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFriendRequestAcceptMutationResponseImpl extends MinimalFragmentModel implements OCFriendRequestAcceptMutationResponse {
    @DoNotStrip
    public OCFriendRequestAcceptMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.people.OCFriendRequestAcceptMutationResponse
    @Nullable
    public OCFriendRequestAcceptMutationResponse.FriendRequestAccept getFriendRequestAccept() {
        return (OCFriendRequestAcceptMutationResponse.FriendRequestAccept) getTree("friend_request_accept", FriendRequestAccept.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class FriendRequestAccept extends MinimalFragmentModel implements OCFriendRequestAcceptMutationResponse.FriendRequestAccept {
        @DoNotStrip
        public FriendRequestAccept(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.people.OCFriendRequestAcceptMutationResponse.FriendRequestAccept
        @Nullable
        public OCFriendRequestAcceptMutationResponse.FriendRequestAccept.AcceptedFriendRequester getAcceptedFriendRequester() {
            return (OCFriendRequestAcceptMutationResponse.FriendRequestAccept.AcceptedFriendRequester) getTree("accepted_friend_requester", AcceptedFriendRequester.class);
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class AcceptedFriendRequester extends MinimalFragmentModel implements OCFriendRequestAcceptMutationResponse.FriendRequestAccept.AcceptedFriendRequester {
            @DoNotStrip
            public AcceptedFriendRequester(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.people.OCFriendRequestAcceptMutationResponse.FriendRequestAccept.AcceptedFriendRequester
            @Nullable
            public String getId() {
                return getNullableString("id");
            }

            @Override // com.oculus.graphql.oculus.people.OCFriendRequestAcceptMutationResponse.FriendRequestAccept.AcceptedFriendRequester
            @Nullable
            public GraphQLUserFriendStatusEnum getFriendStatus() {
                return (GraphQLUserFriendStatusEnum) getNullableEnum("friend_status", GraphQLUserFriendStatusEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
            }
        }
    }
}
