package com.oculus.graphql.facebook.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.facebook.people.FBMessengerUnreadThreadsCountQueryImpl;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FBMessengerUnreadThreadsCountQuery {

    @GeneratedGraphQL
    /* loaded from: classes.dex */
    public interface Builder extends C4ns<C2CT<FBMessengerUnreadThreadsCountQueryResponse>, FBMessengerUnreadThreadsCountQueryResponse> {
    }

    public static Builder create() {
        return new FBMessengerUnreadThreadsCountQueryImpl.Builder();
    }
}
