package com.oculus.graphql.facebook.cloud_gaming;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface FBCloudGamingSpeedTestTargetResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public interface CloudGamingResolveSpeedtestTarget {
        int getAddressFamily();

        @Nullable
        String getHost();

        @Nullable
        String getPop();

        int getPort();

        boolean hasAddressFamily();

        boolean hasPort();
    }

    ImmutableList<? extends CloudGamingResolveSpeedtestTarget> getCloudGamingResolveSpeedtestTarget();
}
