package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.fragments.OculusUserImpl;
import com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class CancelFollowRequestMutationResponseImpl extends AbstractC02510am implements CancelFollowRequestMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class XocFollowRequestCancel extends AbstractC02510am implements CancelFollowRequestMutationResponse.XocFollowRequestCancel {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class CanceledFollowRequestee extends AbstractC02510am implements CancelFollowRequestMutationResponse.XocFollowRequestCancel.CanceledFollowRequestee {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class InlineUser extends AbstractC02510am implements CancelFollowRequestMutationResponse.XocFollowRequestCancel.CanceledFollowRequestee.InlineUser {
                @Override // com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutationResponse.XocFollowRequestCancel.CanceledFollowRequestee.InlineUser
                public OculusUser asOculusUser() {
                    return new OculusUserImpl(this.mRawModel);
                }

                @DoNotStrip
                public InlineUser(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @DoNotStrip
            public CanceledFollowRequestee(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutationResponse.XocFollowRequestCancel.CanceledFollowRequestee
            @Nullable
            public CancelFollowRequestMutationResponse.XocFollowRequestCancel.CanceledFollowRequestee.InlineUser asInlineUser() {
                if (C1Gc.A05(this) != 2645995) {
                    return null;
                }
                return new InlineUser(this.mRawModel);
            }
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutationResponse.XocFollowRequestCancel
        @Nullable
        public CancelFollowRequestMutationResponse.XocFollowRequestCancel.CanceledFollowRequestee getCanceledFollowRequestee() {
            return (CancelFollowRequestMutationResponse.XocFollowRequestCancel.CanceledFollowRequestee) getTree("canceled_follow_requestee", CanceledFollowRequestee.class);
        }

        @DoNotStrip
        public XocFollowRequestCancel(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutationResponse
    @Nullable
    public CancelFollowRequestMutationResponse.XocFollowRequestCancel getXocFollowRequestCancel() {
        return (CancelFollowRequestMutationResponse.XocFollowRequestCancel) getTree("xoc_follow_request_cancel", XocFollowRequestCancel.class);
    }

    @DoNotStrip
    public CancelFollowRequestMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
