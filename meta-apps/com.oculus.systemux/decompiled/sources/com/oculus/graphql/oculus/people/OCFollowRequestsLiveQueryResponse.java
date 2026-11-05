package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface OCFollowRequestsLiveQueryResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public interface Me {
        FollowerRequestsReceivedFragment asFollowerRequestsReceivedFragment();
    }

    @Nullable
    Me getMe();
}
