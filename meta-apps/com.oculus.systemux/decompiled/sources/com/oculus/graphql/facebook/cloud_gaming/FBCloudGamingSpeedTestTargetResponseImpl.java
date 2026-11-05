package com.oculus.graphql.facebook.cloud_gaming;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingSpeedTestTargetResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FBCloudGamingSpeedTestTargetResponseImpl extends MinimalFragmentModel implements FBCloudGamingSpeedTestTargetResponse {
    @DoNotStrip
    public FBCloudGamingSpeedTestTargetResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingSpeedTestTargetResponse
    public ImmutableList<? extends FBCloudGamingSpeedTestTargetResponse.CloudGamingResolveSpeedtestTarget> getCloudGamingResolveSpeedtestTarget() {
        return getTreeList("cloud_gaming_resolve_speedtest_target", CloudGamingResolveSpeedtestTarget.class);
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class CloudGamingResolveSpeedtestTarget extends MinimalFragmentModel implements FBCloudGamingSpeedTestTargetResponse.CloudGamingResolveSpeedtestTarget {
        @DoNotStrip
        public CloudGamingResolveSpeedtestTarget(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingSpeedTestTargetResponse.CloudGamingResolveSpeedtestTarget
        @Nullable
        public String getHost() {
            return getNullableString("host");
        }

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingSpeedTestTargetResponse.CloudGamingResolveSpeedtestTarget
        public boolean hasPort() {
            return hasFieldValue("port");
        }

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingSpeedTestTargetResponse.CloudGamingResolveSpeedtestTarget
        public int getPort() {
            return this.mRawModel.optInt("port");
        }

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingSpeedTestTargetResponse.CloudGamingResolveSpeedtestTarget
        public boolean hasAddressFamily() {
            return hasFieldValue("address_family");
        }

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingSpeedTestTargetResponse.CloudGamingResolveSpeedtestTarget
        public int getAddressFamily() {
            return this.mRawModel.optInt("address_family");
        }

        @Override // com.oculus.graphql.facebook.cloud_gaming.FBCloudGamingSpeedTestTargetResponse.CloudGamingResolveSpeedtestTarget
        @Nullable
        public String getPop() {
            return getNullableString("pop");
        }
    }
}
