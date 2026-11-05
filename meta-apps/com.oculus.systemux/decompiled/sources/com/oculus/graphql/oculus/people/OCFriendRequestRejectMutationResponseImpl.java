package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.people.OCFriendRequestRejectMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFriendRequestRejectMutationResponseImpl extends MinimalFragmentModel implements OCFriendRequestRejectMutationResponse {
    @DoNotStrip
    public OCFriendRequestRejectMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.people.OCFriendRequestRejectMutationResponse
    @Nullable
    public OCFriendRequestRejectMutationResponse.FriendRequestReject getFriendRequestReject() {
        return (OCFriendRequestRejectMutationResponse.FriendRequestReject) getTree("friend_request_reject", FriendRequestReject.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class FriendRequestReject extends MinimalFragmentModel implements OCFriendRequestRejectMutationResponse.FriendRequestReject {
        @DoNotStrip
        public FriendRequestReject(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.people.OCFriendRequestRejectMutationResponse.FriendRequestReject
        @Nullable
        public OCFriendRequestRejectMutationResponse.FriendRequestReject.RejectedFriendRequester getRejectedFriendRequester() {
            return (OCFriendRequestRejectMutationResponse.FriendRequestReject.RejectedFriendRequester) getTree("rejected_friend_requester", RejectedFriendRequester.class);
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class RejectedFriendRequester extends MinimalFragmentModel implements OCFriendRequestRejectMutationResponse.FriendRequestReject.RejectedFriendRequester {
            @DoNotStrip
            public RejectedFriendRequester(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.people.OCFriendRequestRejectMutationResponse.FriendRequestReject.RejectedFriendRequester
            @Nullable
            public String getId() {
                return getNullableString("id");
            }

            @Override // com.oculus.graphql.oculus.people.OCFriendRequestRejectMutationResponse.FriendRequestReject.RejectedFriendRequester
            @Nullable
            public GraphQLUserFriendStatusEnum getFriendStatus() {
                return (GraphQLUserFriendStatusEnum) getNullableEnum("friend_status", GraphQLUserFriendStatusEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
            }
        }
    }
}
