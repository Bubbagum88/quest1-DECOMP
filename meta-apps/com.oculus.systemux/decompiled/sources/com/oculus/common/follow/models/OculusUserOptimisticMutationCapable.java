package com.oculus.common.follow.models;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface OculusUserOptimisticMutationCapable {
    @Nullable
    GraphQLXOCHorizonProfileFollowStatus getOriginalFollowStatus();

    void setOptimisticFollowStatus(@Nullable GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus);
}
