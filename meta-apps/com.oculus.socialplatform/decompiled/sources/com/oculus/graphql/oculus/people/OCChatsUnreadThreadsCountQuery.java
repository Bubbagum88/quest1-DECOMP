package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.people.OCChatsUnreadThreadsCountQueryImpl;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OCChatsUnreadThreadsCountQuery {

    @GeneratedGraphQL
    /* loaded from: classes.dex */
    public interface Builder extends C4ns<C2CT<OCChatsUnreadThreadsCountResponse>, OCChatsUnreadThreadsCountResponse> {
    }

    public static Builder create() {
        return new OCChatsUnreadThreadsCountQueryImpl.Builder();
    }
}
