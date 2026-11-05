package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlMutationCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class SetVrMediaAutoSyncStatusData extends GraphQlMutationCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public SetVrMediaAutoSyncStatusData setClientMutationId(String str) {
        put("client_mutation_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "device_manifest_id")
    public SetVrMediaAutoSyncStatusData setDeviceManifestId(String str) {
        put("device_manifest_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "enabled")
    public SetVrMediaAutoSyncStatusData setEnabled(Boolean bool) {
        put("enabled", bool);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "media_auto_sync_enable_time")
    public SetVrMediaAutoSyncStatusData setMediaAutoSyncEnableTime(@Nullable Integer num) {
        put("media_auto_sync_enable_time", num);
        return this;
    }
}
