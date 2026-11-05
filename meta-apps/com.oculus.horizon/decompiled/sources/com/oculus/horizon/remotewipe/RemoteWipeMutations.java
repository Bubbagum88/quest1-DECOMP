package com.oculus.horizon.remotewipe;

/* loaded from: classes2.dex */
public class RemoteWipeMutations {
    public static final String UPDATE_REMOTE_WIPE_STATUS = "mutation UpdateRemoteWipeStatus($input: HWMEntPersistedConfigMutationRequest!) {  update_remote_wipe_status(request: $input) {    persisted_config {      remote_wipe_status    }    error  }}";
}
