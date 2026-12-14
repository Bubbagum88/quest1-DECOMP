package com.oculus.backuptransportservice.transport;

import oculus.internal.Gatekeeper;

/* loaded from: classes.dex */
public class GateKeeperBackupStateService {
    public boolean isBackupAllowed() {
        return new Gatekeeper("oculus_user_cloud_backup").isEnabled();
    }
}
