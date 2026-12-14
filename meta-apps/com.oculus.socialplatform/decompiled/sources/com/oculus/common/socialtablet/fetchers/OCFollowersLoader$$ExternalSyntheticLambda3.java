package com.oculus.common.socialtablet.fetchers;

import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import java.util.function.Function;

/* loaded from: classes2.dex */
public final /* synthetic */ class OCFollowersLoader$$ExternalSyntheticLambda3 implements Function {
    public static final /* synthetic */ OCFollowersLoader$$ExternalSyntheticLambda3 INSTANCE = new OCFollowersLoader$$ExternalSyntheticLambda3();

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((OculusUser.ProfilePhoto) obj).getUri();
    }
}
