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

    public enum SecureState {
        CURRENT,
        SECURE,
        INSECURE
    }
}
