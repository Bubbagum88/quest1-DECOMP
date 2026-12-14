package com.oculus.graphql.facebook.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.enums.GraphQLFriendshipStatus;
import com.oculus.graphql.facebook.people.FBFriendsRequestAcceptCoreMutationResponse;
import com.oculus.legacygraphql.methods.api.request.UserMutationParams;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C17194Xx;
import kotlin.C1Gc;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class FBFriendsRequestAcceptCoreMutationResponseImpl extends AbstractC02510am implements FBFriendsRequestAcceptCoreMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class FriendRequestAccept extends AbstractC02510am implements FBFriendsRequestAcceptCoreMutationResponse.FriendRequestAccept {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class FriendRequester extends AbstractC02510am implements FBFriendsRequestAcceptCoreMutationResponse.FriendRequestAccept.FriendRequester {
            @DoNotStrip
            public FriendRequester(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.facebook.people.FBFriendsRequestAcceptCoreMutationResponse.FriendRequestAccept.FriendRequester
            @Nullable
            public GraphQLFriendshipStatus getFriendshipStatus() {
                return C17194Xx.A0H(this);
            }

            @Override // com.oculus.graphql.facebook.people.FBFriendsRequestAcceptCoreMutationResponse.FriendRequestAccept.FriendRequester
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @Override // com.oculus.graphql.facebook.people.FBFriendsRequestAcceptCoreMutationResponse.FriendRequestAccept
        @Nullable
        public FBFriendsRequestAcceptCoreMutationResponse.FriendRequestAccept.FriendRequester getFriendRequester() {
            return (FBFriendsRequestAcceptCoreMutationResponse.FriendRequestAccept.FriendRequester) getTree(UserMutationParams.PARAM_FRIEND_REQUESTER, FriendRequester.class);
        }

        @DoNotStrip
        public FriendRequestAccept(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.facebook.people.FBFriendsRequestAcceptCoreMutationResponse
    @Nullable
    public FBFriendsRequestAcceptCoreMutationResponse.FriendRequestAccept getFriendRequestAccept() {
        return (FBFriendsRequestAcceptCoreMutationResponse.FriendRequestAccept) getTree("friend_request_accept", FriendRequestAccept.class);
    }

    @DoNotStrip
    public FBFriendsRequestAcceptCoreMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
