package com.oculus.common.socialtablet.fetchers;

import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import java.util.function.Function;

/* loaded from: classes3.dex */
public final /* synthetic */ class OCFollowersLoader$$ExternalSyntheticLambda4 implements Function {
    public static final /* synthetic */ OCFollowersLoader$$ExternalSyntheticLambda4 INSTANCE = new OCFollowersLoader$$ExternalSyntheticLambda4();

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((OculusUser) obj).getProfilePhoto();
    }
}
