package com.oculus.backuptransportservice.transport;

/* loaded from: classes.dex */
public class UserBackupEligibilityFilter {
    private final GateKeeperBackupStateService mGateKeeperBackupStateService;

    public UserBackupEligibilityFilter(GateKeeperBackupStateService gateKeeperBackupStateService) {
        this.mGateKeeperBackupStateService = gateKeeperBackupStateService;
    }

    public boolean isEligible() {
        return this.mGateKeeperBackupStateService.isBackupAllowed();
    }
}
