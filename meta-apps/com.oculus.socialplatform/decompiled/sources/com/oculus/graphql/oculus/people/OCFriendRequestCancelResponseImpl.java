package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.people.OCFriendRequestCancelResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import kotlin.C1Ge;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OCFriendRequestCancelResponseImpl extends AbstractC02510am implements OCFriendRequestCancelResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class FriendRequestCancel extends AbstractC02510am implements OCFriendRequestCancelResponse.FriendRequestCancel {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class CanceledFriendRequestee extends AbstractC02510am implements OCFriendRequestCancelResponse.FriendRequestCancel.CanceledFriendRequestee {
            @DoNotStrip
            public CanceledFriendRequestee(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.people.OCFriendRequestCancelResponse.FriendRequestCancel.CanceledFriendRequestee
            @Nullable
            public GraphQLUserFriendStatusEnum getFriendStatus() {
                return C1Ge.A0O(this);
            }

            @Override // com.oculus.graphql.oculus.people.OCFriendRequestCancelResponse.FriendRequestCancel.CanceledFriendRequestee
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @Override // com.oculus.graphql.oculus.people.OCFriendRequestCancelResponse.FriendRequestCancel
        @Nullable
        public OCFriendRequestCancelResponse.FriendRequestCancel.CanceledFriendRequestee getCanceledFriendRequestee() {
            return (OCFriendRequestCancelResponse.FriendRequestCancel.CanceledFriendRequestee) getTree("canceled_friend_requestee", CanceledFriendRequestee.class);
        }

        @DoNotStrip
        public FriendRequestCancel(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.people.OCFriendRequestCancelResponse
    @Nullable
    public OCFriendRequestCancelResponse.FriendRequestCancel getFriendRequestCancel() {
        return (OCFriendRequestCancelResponse.FriendRequestCancel) getTree("friend_request_cancel", FriendRequestCancel.class);
    }

    @DoNotStrip
    public OCFriendRequestCancelResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
