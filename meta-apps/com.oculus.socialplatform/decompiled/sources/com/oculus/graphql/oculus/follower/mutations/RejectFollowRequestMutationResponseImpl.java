package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.fragments.OculusUserImpl;
import com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RejectFollowRequestMutationResponseImpl extends AbstractC02510am implements RejectFollowRequestMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class XocFollowRequestReject extends AbstractC02510am implements RejectFollowRequestMutationResponse.XocFollowRequestReject {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class RejectedFollowRequester extends AbstractC02510am implements RejectFollowRequestMutationResponse.XocFollowRequestReject.RejectedFollowRequester {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class InlineUser extends AbstractC02510am implements RejectFollowRequestMutationResponse.XocFollowRequestReject.RejectedFollowRequester.InlineUser {
                @Override // com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutationResponse.XocFollowRequestReject.RejectedFollowRequester.InlineUser
                public OculusUser asOculusUser() {
                    return new OculusUserImpl(this.mRawModel);
                }

                @DoNotStrip
                public InlineUser(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @DoNotStrip
            public RejectedFollowRequester(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutationResponse.XocFollowRequestReject.RejectedFollowRequester
            @Nullable
            public RejectFollowRequestMutationResponse.XocFollowRequestReject.RejectedFollowRequester.InlineUser asInlineUser() {
                if (C1Gc.A05(this) != 2645995) {
                    return null;
                }
                return new InlineUser(this.mRawModel);
            }
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutationResponse.XocFollowRequestReject
        @Nullable
        public RejectFollowRequestMutationResponse.XocFollowRequestReject.RejectedFollowRequester getRejectedFollowRequester() {
            return (RejectFollowRequestMutationResponse.XocFollowRequestReject.RejectedFollowRequester) getTree("rejected_follow_requester", RejectedFollowRequester.class);
        }

        @DoNotStrip
        public XocFollowRequestReject(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutationResponse
    @Nullable
    public RejectFollowRequestMutationResponse.XocFollowRequestReject getXocFollowRequestReject() {
        return (RejectFollowRequestMutationResponse.XocFollowRequestReject) getTree("xoc_follow_request_reject", XocFollowRequestReject.class);
    }

    @DoNotStrip
    public RejectFollowRequestMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
