package com.oculus.graphql.oculus.identity_management.mvan;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface CreateParcoScreenTimeBundleMutationResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public interface XocCreateParcoScreenTimeBundle {
        @Nullable
        String getClientMutationId();

        ImmutableList<String> getUpdatedApps();
    }

    @Nullable
    XocCreateParcoScreenTimeBundle getXocCreateParcoScreenTimeBundle();
}
