package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class UpdateVrMediaLastAutoSyncedTimeData extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = "device_manifest_id")
    public UpdateVrMediaLastAutoSyncedTimeData setDeviceManifestId(String str) {
        put("device_manifest_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "media_last_synced_time")
    public UpdateVrMediaLastAutoSyncedTimeData setMediaLastSyncedTime(@Nullable Integer num) {
        put("media_last_synced_time", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public UpdateVrMediaLastAutoSyncedTimeData setClientMutationId(String str) {
        GraphQlCallInput.A01(str, this);
        return this;
    }
}
