package com.oculus.graphql.oculus.destinationui;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface RosterUsersQueryResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public interface Nodes {
        @Nullable
        RosterUserFields asRosterUserFields();
    }

    ImmutableList<? extends Nodes> getNodes();
}
