package com.oculus.common.follow.actions;

import com.oculus.common.follow.models.OculusUserOptimisticUtility;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import java.util.function.Function;

/* loaded from: classes.dex */
public final /* synthetic */ class AcceptFollowRequestAction$$ExternalSyntheticLambda1 implements Function {
    public static final /* synthetic */ AcceptFollowRequestAction$$ExternalSyntheticLambda1 INSTANCE = new AcceptFollowRequestAction$$ExternalSyntheticLambda1();

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return OculusUserOptimisticUtility.toOptimistic((OculusUser) obj);
    }
}
