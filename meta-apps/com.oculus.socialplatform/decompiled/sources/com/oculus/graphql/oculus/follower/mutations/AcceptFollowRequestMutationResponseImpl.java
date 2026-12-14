package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.fragments.OculusUserImpl;
import com.oculus.graphql.oculus.follower.mutations.AcceptFollowRequestMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class AcceptFollowRequestMutationResponseImpl extends AbstractC02510am implements AcceptFollowRequestMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class XocFollowRequestAccept extends AbstractC02510am implements AcceptFollowRequestMutationResponse.XocFollowRequestAccept {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class AcceptedFollowRequester extends AbstractC02510am implements AcceptFollowRequestMutationResponse.XocFollowRequestAccept.AcceptedFollowRequester {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class InlineUser extends AbstractC02510am implements AcceptFollowRequestMutationResponse.XocFollowRequestAccept.AcceptedFollowRequester.InlineUser {
                @Override // com.oculus.graphql.oculus.follower.mutations.AcceptFollowRequestMutationResponse.XocFollowRequestAccept.AcceptedFollowRequester.InlineUser
                public OculusUser asOculusUser() {
                    return new OculusUserImpl(this.mRawModel);
                }

                @DoNotStrip
                public InlineUser(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @DoNotStrip
            public AcceptedFollowRequester(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.follower.mutations.AcceptFollowRequestMutationResponse.XocFollowRequestAccept.AcceptedFollowRequester
            @Nullable
            public AcceptFollowRequestMutationResponse.XocFollowRequestAccept.AcceptedFollowRequester.InlineUser asInlineUser() {
                if (C1Gc.A05(this) != 2645995) {
                    return null;
                }
                return new InlineUser(this.mRawModel);
            }
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.AcceptFollowRequestMutationResponse.XocFollowRequestAccept
        @Nullable
        public AcceptFollowRequestMutationResponse.XocFollowRequestAccept.AcceptedFollowRequester getAcceptedFollowRequester() {
            return (AcceptFollowRequestMutationResponse.XocFollowRequestAccept.AcceptedFollowRequester) getTree("accepted_follow_requester", AcceptedFollowRequester.class);
        }

        @DoNotStrip
        public XocFollowRequestAccept(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.follower.mutations.AcceptFollowRequestMutationResponse
    @Nullable
    public AcceptFollowRequestMutationResponse.XocFollowRequestAccept getXocFollowRequestAccept() {
        return (AcceptFollowRequestMutationResponse.XocFollowRequestAccept) getTree("xoc_follow_request_accept", XocFollowRequestAccept.class);
    }

    @DoNotStrip
    public AcceptFollowRequestMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
