package com.oculus.graphql.facebook.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.enums.GraphQLFriendshipStatus;
import com.oculus.graphql.facebook.people.FBFriendsRequestDeleteCoreMutationResponse;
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
public final class FBFriendsRequestDeleteCoreMutationResponseImpl extends AbstractC02510am implements FBFriendsRequestDeleteCoreMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class FriendRequestDelete extends AbstractC02510am implements FBFriendsRequestDeleteCoreMutationResponse.FriendRequestDelete {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class FriendRequester extends AbstractC02510am implements FBFriendsRequestDeleteCoreMutationResponse.FriendRequestDelete.FriendRequester {
            @DoNotStrip
            public FriendRequester(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.facebook.people.FBFriendsRequestDeleteCoreMutationResponse.FriendRequestDelete.FriendRequester
            @Nullable
            public GraphQLFriendshipStatus getFriendshipStatus() {
                return C17194Xx.A0H(this);
            }

            @Override // com.oculus.graphql.facebook.people.FBFriendsRequestDeleteCoreMutationResponse.FriendRequestDelete.FriendRequester
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @Override // com.oculus.graphql.facebook.people.FBFriendsRequestDeleteCoreMutationResponse.FriendRequestDelete
        @Nullable
        public FBFriendsRequestDeleteCoreMutationResponse.FriendRequestDelete.FriendRequester getFriendRequester() {
            return (FBFriendsRequestDeleteCoreMutationResponse.FriendRequestDelete.FriendRequester) getTree(UserMutationParams.PARAM_FRIEND_REQUESTER, FriendRequester.class);
        }

        @DoNotStrip
        public FriendRequestDelete(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.facebook.people.FBFriendsRequestDeleteCoreMutationResponse
    @Nullable
    public FBFriendsRequestDeleteCoreMutationResponse.FriendRequestDelete getFriendRequestDelete() {
        return (FBFriendsRequestDeleteCoreMutationResponse.FriendRequestDelete) getTree("friend_request_delete", FriendRequestDelete.class);
    }

    @DoNotStrip
    public FBFriendsRequestDeleteCoreMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
