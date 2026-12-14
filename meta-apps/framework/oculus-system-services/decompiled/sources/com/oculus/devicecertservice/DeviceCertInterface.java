package com.oculus.devicecertservice;

import android.os.RemoteException;
import android.util.Pair;
import java.security.cert.X509Certificate;
import java.security.interfaces.RSAPrivateKey;
import java.security.interfaces.RSAPublicKey;

/* loaded from: classes.dex */
public interface DeviceCertInterface {

    public enum CertType {
        PROD_DRK,
        DEV_DRK,
        CLASSIC_DEVICE_IDENTITY,
        REMOTE_PROVISIONED_PROD_DEVICE_IDENTITY,
        REMOTE_PROVISIONED_DEV_DEVICE_IDENTITY,
        PROTOTYPE_IDENTITY
    }

    public enum DeviceType {
        HOLLYWOOD,
        SANTA_CRUZ,
        OCULUS_SEACLIFF,
        OCULUS_STARLET
    }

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

    boolean containsAlias(String str) throws RemoteException;

    boolean containsAliasAndCert(String str) throws RemoteException;

    String createRegistrationChallengeRequestPackage() throws DeviceIdentityException, RemoteException;

    String createRegistrationPackage(String str) throws DeviceIdentityException, RemoteException;

    boolean generateRsaKeyPair(String str) throws RemoteException;

    ProvisionState getDeviceProvisionState() throws RemoteException;

    SecureState getDeviceSecureState() throws RemoteException;

    RSAPublicKey getPublicKey(String str, SecureState secureState) throws RemoteException;

    void installDeviceIdentityCertificate(String str) throws DeviceIdentityException, RemoteException;

    X509Certificate loadCertificate(String str, SecureState secureState) throws RemoteException;

    X509Certificate loadDeviceIdentityCertificate() throws RemoteException;

    void prototypeProvision(String str) throws RemoteException;

    void saveKeyPair(String str, RSAPrivateKey rSAPrivateKey, X509Certificate x509Certificate) throws RemoteException;

    byte[] sign(String str, String str2, byte[] bArr) throws RemoteException;

    void storeCertificate(String str, SecureState secureState, X509Certificate x509Certificate) throws RemoteException;

    Pair<byte[], byte[]> trustZoneAttest(String str) throws RemoteException;

    public static class ProvisionState {
        public final String provisionSerial;
        public final ProvisionType provisionType;

        public ProvisionState(ProvisionType provisionType, String str) {
            this.provisionType = provisionType;
            this.provisionSerial = str;
        }
    }
}
