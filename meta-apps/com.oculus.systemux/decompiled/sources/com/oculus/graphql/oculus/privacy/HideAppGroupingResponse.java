package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface HideAppGroupingResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public interface HideAppGrouping {
        @Nullable
        String getClientMutationId();
    }

    @Nullable
    HideAppGrouping getHideAppGrouping();
}
