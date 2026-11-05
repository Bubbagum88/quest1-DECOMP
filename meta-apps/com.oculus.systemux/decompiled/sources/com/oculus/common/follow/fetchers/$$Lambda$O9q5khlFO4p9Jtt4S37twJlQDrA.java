package com.oculus.common.follow.fetchers;

import com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse;
import java.util.function.Function;

/* compiled from: lambda */
/* renamed from: com.oculus.common.follow.fetchers.-$$Lambda$O9q5khlFO4p9Jtt4S37twJlQDrA, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$O9q5khlFO4p9Jtt4S37twJlQDrA implements Function {
    public static final /* synthetic */ $$Lambda$O9q5khlFO4p9Jtt4S37twJlQDrA INSTANCE = new $$Lambda$O9q5khlFO4p9Jtt4S37twJlQDrA();

    private /* synthetic */ $$Lambda$O9q5khlFO4p9Jtt4S37twJlQDrA() {
    }

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((OculusFollowersQueryResponse) obj).getNode();
    }
}
