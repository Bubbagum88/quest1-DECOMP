package com.oculus.common.follow.fetchers;

import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import java.util.function.Function;

/* loaded from: classes.dex */
public final /* synthetic */ class BaseLoader$$ExternalSyntheticLambda0 implements Function {
    public static final /* synthetic */ BaseLoader$$ExternalSyntheticLambda0 INSTANCE = new BaseLoader$$ExternalSyntheticLambda0();

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((OculusUser) obj).getId();
    }
}
