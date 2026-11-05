package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface BlockUserMutationResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public interface UserBlock {
        @Nullable
        String getUserId();
    }

    @Nullable
    UserBlock getUserBlock();
}
