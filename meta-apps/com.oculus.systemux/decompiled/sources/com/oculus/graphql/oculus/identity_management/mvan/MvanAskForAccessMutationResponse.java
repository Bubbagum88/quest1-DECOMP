package com.oculus.graphql.oculus.identity_management.mvan;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface MvanAskForAccessMutationResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public interface FamilyAskForAccess {
        @Nullable
        String getClientMutationId();
    }

    @Nullable
    FamilyAskForAccess getFamilyAskForAccess();
}
