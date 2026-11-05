package com.oculus.graphql.oculus.settings;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.enums.GraphQLXRDeletePersonalMapDataResult;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface DeletePersonalMapDataMutationResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public interface XrDeletePersonalMapDataMutation {
        @Nullable
        GraphQLXRDeletePersonalMapDataResult getResult();
    }

    @Nullable
    XrDeletePersonalMapDataMutation getXrDeletePersonalMapDataMutation();
}
