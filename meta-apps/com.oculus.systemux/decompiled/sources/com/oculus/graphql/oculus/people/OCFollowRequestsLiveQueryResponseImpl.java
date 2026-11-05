package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.people.OCFollowRequestsLiveQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFollowRequestsLiveQueryResponseImpl extends MinimalFragmentModel implements OCFollowRequestsLiveQueryResponse {
    @DoNotStrip
    public OCFollowRequestsLiveQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.people.OCFollowRequestsLiveQueryResponse
    @Nullable
    public OCFollowRequestsLiveQueryResponse.Me getMe() {
        return (OCFollowRequestsLiveQueryResponse.Me) getTree("me", Me.class);
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class Me extends MinimalFragmentModel implements OCFollowRequestsLiveQueryResponse.Me {
        @DoNotStrip
        public Me(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.people.OCFollowRequestsLiveQueryResponse.Me
        public FollowerRequestsReceivedFragment asFollowerRequestsReceivedFragment() {
            return new FollowerRequestsReceivedFragmentImpl(this.mRawModel);
        }
    }
}
