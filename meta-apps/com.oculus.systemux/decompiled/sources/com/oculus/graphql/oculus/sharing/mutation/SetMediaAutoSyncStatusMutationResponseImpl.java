package com.oculus.graphql.oculus.sharing.mutation;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.sharing.mutation.SetMediaAutoSyncStatusMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SetMediaAutoSyncStatusMutationResponseImpl extends MinimalFragmentModel implements SetMediaAutoSyncStatusMutationResponse {
    @DoNotStrip
    public SetMediaAutoSyncStatusMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.sharing.mutation.SetMediaAutoSyncStatusMutationResponse
    @Nullable
    public SetMediaAutoSyncStatusMutationResponse.SetVrMediaAutoSyncStatus getSetVrMediaAutoSyncStatus() {
        return (SetMediaAutoSyncStatusMutationResponse.SetVrMediaAutoSyncStatus) getTree("set_vr_media_auto_sync_status", SetVrMediaAutoSyncStatus.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class SetVrMediaAutoSyncStatus extends MinimalFragmentModel implements SetMediaAutoSyncStatusMutationResponse.SetVrMediaAutoSyncStatus {
        @DoNotStrip
        public SetVrMediaAutoSyncStatus(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.sharing.mutation.SetMediaAutoSyncStatusMutationResponse.SetVrMediaAutoSyncStatus
        @Nullable
        public SetMediaAutoSyncStatusMutationResponse.SetVrMediaAutoSyncStatus.DeviceManifest getDeviceManifest() {
            return (SetMediaAutoSyncStatusMutationResponse.SetVrMediaAutoSyncStatus.DeviceManifest) getTree("device_manifest", DeviceManifest.class);
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class DeviceManifest extends MinimalFragmentModel implements SetMediaAutoSyncStatusMutationResponse.SetVrMediaAutoSyncStatus.DeviceManifest {
            @DoNotStrip
            public DeviceManifest(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.sharing.mutation.SetMediaAutoSyncStatusMutationResponse.SetVrMediaAutoSyncStatus.DeviceManifest
            @Nullable
            public String getDeviceId() {
                return getNullableString("device_id");
            }

            @Override // com.oculus.graphql.oculus.sharing.mutation.SetMediaAutoSyncStatusMutationResponse.SetVrMediaAutoSyncStatus.DeviceManifest
            public boolean hasIsVrMediaAutoSyncEnabled() {
                return hasFieldValue("is_vr_media_auto_sync_enabled");
            }

            @Override // com.oculus.graphql.oculus.sharing.mutation.SetMediaAutoSyncStatusMutationResponse.SetVrMediaAutoSyncStatus.DeviceManifest
            public int getIsVrMediaAutoSyncEnabled() {
                return this.mRawModel.optInt("is_vr_media_auto_sync_enabled");
            }

            @Override // com.oculus.graphql.oculus.sharing.mutation.SetMediaAutoSyncStatusMutationResponse.SetVrMediaAutoSyncStatus.DeviceManifest
            public boolean hasVrMediaAutoSyncEnabledTime() {
                return hasFieldValue("vr_media_auto_sync_enabled_time");
            }

            @Override // com.oculus.graphql.oculus.sharing.mutation.SetMediaAutoSyncStatusMutationResponse.SetVrMediaAutoSyncStatus.DeviceManifest
            public long getVrMediaAutoSyncEnabledTime() {
                return this.mRawModel.optLong("vr_media_auto_sync_enabled_time");
            }
        }
    }
}
