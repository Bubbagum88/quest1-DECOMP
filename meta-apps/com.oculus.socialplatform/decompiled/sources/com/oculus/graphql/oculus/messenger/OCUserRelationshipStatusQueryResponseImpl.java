package com.oculus.graphql.oculus.messenger;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.messenger.OCUserRelationshipStatusQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Ge;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCUserRelationshipStatusQueryResponseImpl extends AbstractC02510am implements OCUserRelationshipStatusQueryResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class UserById extends AbstractC02510am implements OCUserRelationshipStatusQueryResponse.UserById {
        @Override // com.oculus.graphql.oculus.messenger.OCUserRelationshipStatusQueryResponse.UserById
        public boolean hasIsBlockedByViewer() {
            return hasFieldValue("is_blocked_by_viewer");
        }

        @DoNotStrip
        public UserById(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.messenger.OCUserRelationshipStatusQueryResponse.UserById
        @Nullable
        public GraphQLXOCHorizonProfileFollowStatus getFollowStatus() {
            return C1Ge.A0P(this);
        }

        @Override // com.oculus.graphql.oculus.messenger.OCUserRelationshipStatusQueryResponse.UserById
        @Nullable
        public GraphQLUserFriendStatusEnum getFriendStatus() {
            return C1Ge.A0O(this);
        }

        @Override // com.oculus.graphql.oculus.messenger.OCUserRelationshipStatusQueryResponse.UserById
        public boolean getIsBlockedByViewer() {
            return C1Ge.A1X(this);
        }
    }

    @Override // com.oculus.graphql.oculus.messenger.OCUserRelationshipStatusQueryResponse
    @Nullable
    public OCUserRelationshipStatusQueryResponse.UserById getUserById() {
        return (OCUserRelationshipStatusQueryResponse.UserById) getTree("user_by_id", UserById.class);
    }

    @DoNotStrip
    public OCUserRelationshipStatusQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
