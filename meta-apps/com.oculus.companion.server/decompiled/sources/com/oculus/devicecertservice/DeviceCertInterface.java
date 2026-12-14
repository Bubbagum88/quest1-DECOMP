package com.oculus.devicecertservice;

/* loaded from: classes.dex */
public interface DeviceCertInterface {

    public enum Domain {
        REGISTRATION,
        NUX_PAIRING,
        DEVICE_AUTH,
        SECURE_PAIRING,
        KEY_EXCHANGE,
        TESTING,
        ROOT_OF_TRUST
    }

    public enum ProvisionType {
        FACTORY,
        PROTOTYPE,
        UNPROVISIONED,
        DRK_ONLY,
        REMOTE
    }

    public enum SecureState {
        CURRENT,
        SECURE,
        INSECURE
    }

    public static class ProvisionState {
        public final String provisionSerial;
        public final ProvisionType provisionType;

        public ProvisionState(ProvisionType provisionType, String str) {
            this.provisionType = provisionType;
            this.provisionSerial = str;
        }
    }
}
