package com.oculus.graphql.oculus.sharing.mutation;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.sharing.mutation.UpdateMediaLastAutoSyncedTimeMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class UpdateMediaLastAutoSyncedTimeMutationResponseImpl extends MinimalFragmentModel implements UpdateMediaLastAutoSyncedTimeMutationResponse {
    @DoNotStrip
    public UpdateMediaLastAutoSyncedTimeMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.sharing.mutation.UpdateMediaLastAutoSyncedTimeMutationResponse
    @Nullable
    public UpdateMediaLastAutoSyncedTimeMutationResponse.UpdateVrMediaLastAutoSyncedTime getUpdateVrMediaLastAutoSyncedTime() {
        return (UpdateMediaLastAutoSyncedTimeMutationResponse.UpdateVrMediaLastAutoSyncedTime) getTree("update_vr_media_last_auto_synced_time", UpdateVrMediaLastAutoSyncedTime.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class UpdateVrMediaLastAutoSyncedTime extends MinimalFragmentModel implements UpdateMediaLastAutoSyncedTimeMutationResponse.UpdateVrMediaLastAutoSyncedTime {
        @DoNotStrip
        public UpdateVrMediaLastAutoSyncedTime(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.sharing.mutation.UpdateMediaLastAutoSyncedTimeMutationResponse.UpdateVrMediaLastAutoSyncedTime
        @Nullable
        public UpdateMediaLastAutoSyncedTimeMutationResponse.UpdateVrMediaLastAutoSyncedTime.DeviceManifest getDeviceManifest() {
            return (UpdateMediaLastAutoSyncedTimeMutationResponse.UpdateVrMediaLastAutoSyncedTime.DeviceManifest) getTree("device_manifest", DeviceManifest.class);
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class DeviceManifest extends MinimalFragmentModel implements UpdateMediaLastAutoSyncedTimeMutationResponse.UpdateVrMediaLastAutoSyncedTime.DeviceManifest {
            @DoNotStrip
            public DeviceManifest(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.sharing.mutation.UpdateMediaLastAutoSyncedTimeMutationResponse.UpdateVrMediaLastAutoSyncedTime.DeviceManifest
            @Nullable
            public String getDeviceId() {
                return getNullableString("device_id");
            }

            @Override // com.oculus.graphql.oculus.sharing.mutation.UpdateMediaLastAutoSyncedTimeMutationResponse.UpdateVrMediaLastAutoSyncedTime.DeviceManifest
            public boolean hasIsVrMediaAutoSyncEnabled() {
                return hasFieldValue("is_vr_media_auto_sync_enabled");
            }

            @Override // com.oculus.graphql.oculus.sharing.mutation.UpdateMediaLastAutoSyncedTimeMutationResponse.UpdateVrMediaLastAutoSyncedTime.DeviceManifest
            public int getIsVrMediaAutoSyncEnabled() {
                return this.mRawModel.optInt("is_vr_media_auto_sync_enabled");
            }

            @Override // com.oculus.graphql.oculus.sharing.mutation.UpdateMediaLastAutoSyncedTimeMutationResponse.UpdateVrMediaLastAutoSyncedTime.DeviceManifest
            public boolean hasVrMediaAutoSyncEnabledTime() {
                return hasFieldValue("vr_media_auto_sync_enabled_time");
            }

            @Override // com.oculus.graphql.oculus.sharing.mutation.UpdateMediaLastAutoSyncedTimeMutationResponse.UpdateVrMediaLastAutoSyncedTime.DeviceManifest
            public long getVrMediaAutoSyncEnabledTime() {
                return this.mRawModel.optLong("vr_media_auto_sync_enabled_time");
            }

            @Override // com.oculus.graphql.oculus.sharing.mutation.UpdateMediaLastAutoSyncedTimeMutationResponse.UpdateVrMediaLastAutoSyncedTime.DeviceManifest
            public boolean hasVrMediaLastAutoSyncedTime() {
                return hasFieldValue("vr_media_last_auto_synced_time");
            }

            @Override // com.oculus.graphql.oculus.sharing.mutation.UpdateMediaLastAutoSyncedTimeMutationResponse.UpdateVrMediaLastAutoSyncedTime.DeviceManifest
            public long getVrMediaLastAutoSyncedTime() {
                return this.mRawModel.optLong("vr_media_last_auto_synced_time");
            }
        }
    }
}
