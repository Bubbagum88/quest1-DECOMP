package com.oculus.devicecertservice;

import android.os.Build;
import android.os.RemoteException;
import android.support.annotation.Nullable;
import android.util.Base64;
import android.util.Log;
import android.util.Pair;
import com.google.gson.Gson;
import com.oculus.devicecertservice.DeviceCert;
import com.oculus.devicecertservice.DeviceCertInterface;
import java.io.ByteArrayInputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileReader;
import java.io.IOException;
import java.io.StringWriter;
import java.math.BigInteger;
import java.nio.charset.StandardCharsets;
import java.security.InvalidAlgorithmParameterException;
import java.security.InvalidKeyException;
import java.security.KeyFactory;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.security.PublicKey;
import java.security.Signature;
import java.security.SignatureException;
import java.security.cert.CertificateEncodingException;
import java.security.cert.CertificateException;
import java.security.cert.CertificateFactory;
import java.security.cert.X509Certificate;
import java.security.interfaces.RSAPrivateKey;
import java.security.interfaces.RSAPublicKey;
import java.security.spec.InvalidKeySpecException;
import java.security.spec.MGF1ParameterSpec;
import java.security.spec.PKCS8EncodedKeySpec;
import java.security.spec.PSSParameterSpec;
import java.security.spec.RSAPublicKeySpec;
import java.security.spec.X509EncodedKeySpec;
import java.time.ZonedDateTime;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Date;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import javax.crypto.Mac;
import javax.crypto.spec.SecretKeySpec;
import oculus.internal.BouncyPemObject;
import oculus.internal.BouncyPemReader;
import oculus.internal.BouncyPemWriter;
import vendor.oculus.hardware.devicecert.V1_0.IDeviceCert;
import vendor.oculus.hardware.devicecert.V1_0.Result;

/* loaded from: classes.dex */
public class DeviceCert implements DeviceCertInterface {
    private static final String CERTFILE_EXTENSION = ".crt";
    public static final Date DATE_FOR_PAIRING = Date.from(ZonedDateTime.parse("2029-01-01T00:00Z").toInstant());
    public static final String DEVICE_IDENTITY_ALIAS = "device_identity";
    public static final String DRK_ALIAS = "device_registration_key";
    private static final String JWT_RSASSA_PSS_ALG = "PS256";
    private static final String KEYBOX_PROVISION_ISSUER = "IDT";
    private static final String KEYFILE_EXTENSION = ".key";
    private static final String PROVISIONING_BASE_DIR = "/persist/provisioning/";
    private static final String REGISTRATION_DRK_ISSUER = "DRK";
    private static final int REGISTRATION_NONCE_LEN = 32;
    private static final int REGISTRATION_NONCE_TTL = 3600;
    private static final String REGISTRATION_SIG_ALG = "RS256";
    private static final String TAG = "DeviceCertLibrary";
    private IDeviceCert deviceCertService;

    public static class SigningKeyInfo {
        public List<X509Certificate> certChain = new ArrayList();
        public String keyAlias;
    }

    public DeviceCert() {
        this(true);
    }

    public DeviceCert(boolean z) {
        this.deviceCertService = null;
        if (!z) {
            return;
        }
        try {
            this.deviceCertService = IDeviceCert.getService();
        } catch (RemoteException e) {
            throw new RuntimeException("DeviceCert initialization failed", e);
        }
    }

    @Override // com.oculus.devicecertservice.DeviceCertInterface
    public X509Certificate loadDeviceIdentityCertificate() throws RemoteException {
        return loadCertificate(DEVICE_IDENTITY_ALIAS, DeviceCertInterface.SecureState.CURRENT);
    }

    @Override // com.oculus.devicecertservice.DeviceCertInterface
    public String createRegistrationChallengeRequestPackage() throws DeviceIdentityException, RemoteException {
        String createNonce = createNonce(DeviceCertInterface.Domain.REGISTRATION, REGISTRATION_NONCE_TTL, true, 32);
        HashMap hashMap = new HashMap();
        hashMap.put("serial", Build.getSerial());
        hashMap.put("product", Build.PRODUCT);
        hashMap.put("registration_nonce", createNonce);
        return createRegistrationJWT(base64UrlJson(hashMap), false);
    }

    class RegistrationChallengeClaims {
        public String registration_challenge;
        public String registration_nonce;
        public String serial;

        RegistrationChallengeClaims() {
        }
    }

    @Override // com.oculus.devicecertservice.DeviceCertInterface
    public String createRegistrationPackage(String str) throws DeviceIdentityException, RemoteException {
        RegistrationChallengeClaims registrationChallengeClaims = (RegistrationChallengeClaims) new Gson().fromJson(new String(validateJWTAndExtractClaims(str)), RegistrationChallengeClaims.class);
        if (!registrationChallengeClaims.serial.equals(Build.getSerial())) {
            throw new IllegalArgumentException("serial number in registration token does not match device serial");
        }
        if (!verifyNonce(DeviceCertInterface.Domain.REGISTRATION, registrationChallengeClaims.registration_nonce)) {
            throw new IllegalArgumentException("device nonce cannot be verified");
        }
        if (!containsAlias(DEVICE_IDENTITY_ALIAS)) {
            Log.d(TAG, "generating new rsa key pair");
            generateRsaKeyPair(DEVICE_IDENTITY_ALIAS);
        }
        try {
            String publicKeyPEM = getPublicKeyPEM(DEVICE_IDENTITY_ALIAS, DeviceCertInterface.SecureState.CURRENT);
            String encodeToString = Base64.encodeToString(sign(DEVICE_IDENTITY_ALIAS, "SHA256withRSA", registrationChallengeClaims.registration_challenge.getBytes()), 10);
            HashMap hashMap = new HashMap();
            hashMap.put("serial", Build.getSerial());
            hashMap.put("product", Build.PRODUCT);
            hashMap.put("challenge", registrationChallengeClaims.registration_challenge);
            hashMap.put("challenge_sig", encodeToString);
            hashMap.put("sig_algorithm", REGISTRATION_SIG_ALG);
            hashMap.put("device_identity_pubkey", publicKeyPEM);
            boolean containsAlias = containsAlias(DRK_ALIAS);
            if (containsAlias) {
                hashMap.put("iss", REGISTRATION_DRK_ISSUER);
            }
            return createRegistrationJWT(base64UrlJson(hashMap), containsAlias);
        } catch (IOException | CertificateException e) {
            Log.e(TAG, "Failed to createRegistrationPackage: " + e.getMessage(), e);
            throw new DeviceIdentityException(e);
        }
    }

    class DeviceIdentityCertClaims {
        public String device_identity_cert;
        public String serial;

        DeviceIdentityCertClaims() {
        }
    }

    @Override // com.oculus.devicecertservice.DeviceCertInterface
    public void installDeviceIdentityCertificate(String str) throws DeviceIdentityException, RemoteException {
        DeviceIdentityCertClaims deviceIdentityCertClaims = (DeviceIdentityCertClaims) new Gson().fromJson(new String(validateJWTAndExtractClaims(str)), DeviceIdentityCertClaims.class);
        if (!deviceIdentityCertClaims.serial.equals(Build.getSerial())) {
            throw new IllegalArgumentException("serial number in registration token does not match device serial");
        }
        try {
            X509Certificate x509Certificate = (X509Certificate) CertificateFactory.getInstance("X.509").generateCertificate(new ByteArrayInputStream(deviceIdentityCertClaims.device_identity_cert.getBytes()));
            PublicKey publicKey = x509Certificate.getPublicKey();
            RSAPublicKey publicKey2 = getPublicKey(DEVICE_IDENTITY_ALIAS, DeviceCertInterface.SecureState.CURRENT);
            if (publicKey.equals(publicKey2)) {
                storeCertificate(DEVICE_IDENTITY_ALIAS, DeviceCertInterface.SecureState.CURRENT, x509Certificate);
            } else {
                Log.d(TAG, String.format("new device cert hashcode=%d; current device pubkey hashcode=%d", Integer.valueOf(publicKey.hashCode()), Integer.valueOf(publicKey2.hashCode())));
                throw new IllegalArgumentException("device certificate key does not match existing public key");
            }
        } catch (CertificateException e) {
            Log.e(TAG, "Failed to install device identity certificate, probably a parsing error", e);
            throw new IllegalArgumentException(e);
        }
    }

    @Override // com.oculus.devicecertservice.DeviceCertInterface
    public boolean generateRsaKeyPair(String str) throws RemoteException {
        IDeviceCert iDeviceCert = this.deviceCertService;
        if (iDeviceCert == null) {
            throw new RuntimeException("devicecert interface is null");
        }
        int generateRsaKeyPairForCurrentSecureState = iDeviceCert.generateRsaKeyPairForCurrentSecureState(str);
        if (generateRsaKeyPairForCurrentSecureState != 0) {
            throw new RuntimeException("devicecert returned error " + Result.toString(generateRsaKeyPairForCurrentSecureState));
        }
        return true;
    }

    class Wrapper<T> {
        public T value;

        Wrapper() {
        }
    }

    public String getPublicKeyPEM(String str, DeviceCertInterface.SecureState secureState) throws CertificateException, IOException, RemoteException {
        RSAPublicKey publicKey = getPublicKey(str, secureState);
        StringWriter stringWriter = new StringWriter();
        BouncyPemWriter bouncyPemWriter = new BouncyPemWriter(stringWriter);
        bouncyPemWriter.unwrap().writeObject(new BouncyPemObject("PUBLIC KEY", publicKey.getEncoded()).unwrap());
        bouncyPemWriter.unwrap().flush();
        bouncyPemWriter.unwrap().close();
        return stringWriter.toString();
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // com.oculus.devicecertservice.DeviceCertInterface
    public RSAPublicKey getPublicKey(String str, DeviceCertInterface.SecureState secureState) throws RemoteException {
        if (this.deviceCertService == null) {
            throw new RuntimeException("devicecert interface is null");
        }
        final Wrapper wrapper = new Wrapper();
        final Wrapper wrapper2 = new Wrapper();
        this.deviceCertService.getPublicKey(str, secureState.name(), new IDeviceCert.getPublicKeyCallback() { // from class: com.oculus.devicecertservice.-$$Lambda$DeviceCert$cw_Bd9I2t4vTzIEyybUiGvynslw
            @Override // vendor.oculus.hardware.devicecert.V1_0.IDeviceCert.getPublicKeyCallback
            public final void onValues(int i, ArrayList arrayList) {
                DeviceCert.this.lambda$getPublicKey$0$DeviceCert(wrapper, wrapper2, i, arrayList);
            }
        });
        if (((Integer) wrapper.value).intValue() != 0) {
            throw new RuntimeException("devicecert returned error " + Result.toString(((Integer) wrapper.value).intValue()));
        }
        int i = ((byte[]) wrapper2.value)[0] + 1;
        try {
            try {
                return (RSAPublicKey) KeyFactory.getInstance("RSA").generatePublic(new RSAPublicKeySpec(new BigInteger(1, Arrays.copyOfRange((byte[]) wrapper2.value, i, ((byte[]) wrapper2.value).length)), new BigInteger(1, Arrays.copyOfRange((byte[]) wrapper2.value, 1, i))));
            } catch (Exception e) {
                Log.e(TAG, "getPublicKey failed, Error " + e.getMessage());
                throw new RuntimeException(e);
            }
        } catch (Exception e2) {
            throw new RuntimeException(e2);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v4, types: [T, byte[]] */
    /* JADX WARN: Type inference failed for: r3v1, types: [T, java.lang.Integer] */
    public /* synthetic */ void lambda$getPublicKey$0$DeviceCert(Wrapper wrapper, Wrapper wrapper2, int i, ArrayList arrayList) {
        wrapper.value = Integer.valueOf(i);
        if (((Integer) wrapper.value).intValue() == 0) {
            wrapper2.value = toByteArray(arrayList);
        }
    }

    @Override // com.oculus.devicecertservice.DeviceCertInterface
    public byte[] sign(String str, String str2, byte[] bArr) throws RemoteException {
        return signImpl(str, str2, bArr, null);
    }

    public byte[] sign(String str, String str2, byte[] bArr, DeviceCertInterface.Domain domain) throws RemoteException {
        return signImpl(str, str2, bArr, domain);
    }

    /* JADX WARN: Multi-variable type inference failed */
    private byte[] signImpl(String str, String str2, byte[] bArr, @Nullable DeviceCertInterface.Domain domain) throws RemoteException {
        String str3;
        if (this.deviceCertService == null) {
            throw new RuntimeException("devicecert interface is null");
        }
        if (!str2.endsWith("withRSA")) {
            throw new RuntimeException("unsupported signature algorithm");
        }
        if (domain != null) {
            bArr = hmacMessageByDomain(bArr, domain, str2);
        }
        if (str2.startsWith("SHA256")) {
            str3 = "SHA-256";
        } else if (str2.startsWith("SHA384")) {
            str3 = "SHA-384";
        } else if (str2.startsWith("SHA512")) {
            str3 = "SHA-512";
        } else {
            throw new RuntimeException("unsupported signature algorithm");
        }
        try {
            byte[] digest = MessageDigest.getInstance(str3).digest(bArr);
            final Wrapper wrapper = new Wrapper();
            final Wrapper wrapper2 = new Wrapper();
            this.deviceCertService.sign(str, str2, toByteArrayList(digest), new IDeviceCert.signCallback() { // from class: com.oculus.devicecertservice.-$$Lambda$DeviceCert$5kvhw1Bv8dtH67fwijg9aKO4Zzo
                @Override // vendor.oculus.hardware.devicecert.V1_0.IDeviceCert.signCallback
                public final void onValues(int i, ArrayList arrayList) {
                    DeviceCert.this.lambda$signImpl$1$DeviceCert(wrapper, wrapper2, i, arrayList);
                }
            });
            if (((Integer) wrapper.value).intValue() != 0) {
                throw new RuntimeException("devicecert returned error " + Result.toString(((Integer) wrapper.value).intValue()));
            }
            return (byte[]) wrapper2.value;
        } catch (Exception e) {
            throw new RuntimeException(e);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v4, types: [T, byte[]] */
    /* JADX WARN: Type inference failed for: r3v1, types: [T, java.lang.Integer] */
    public /* synthetic */ void lambda$signImpl$1$DeviceCert(Wrapper wrapper, Wrapper wrapper2, int i, ArrayList arrayList) {
        wrapper.value = Integer.valueOf(i);
        if (((Integer) wrapper.value).intValue() == 0) {
            wrapper2.value = toByteArray(arrayList);
        }
    }

    @Override // com.oculus.devicecertservice.DeviceCertInterface
    public void storeCertificate(String str, DeviceCertInterface.SecureState secureState, X509Certificate x509Certificate) throws RemoteException {
        IDeviceCert iDeviceCert = this.deviceCertService;
        if (iDeviceCert == null) {
            throw new RuntimeException("devicecert interface is null");
        }
        try {
            int storeCertificate = iDeviceCert.storeCertificate(str, secureState.name(), toByteArrayList(x509Certificate.getEncoded()));
            if (storeCertificate != 0) {
                throw new RuntimeException("devicecert returned error " + Result.toString(storeCertificate));
            }
        } catch (CertificateEncodingException e) {
            Log.e(TAG, "storeCertificate failed, Error: " + e.getMessage());
            throw new RuntimeException(e);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // com.oculus.devicecertservice.DeviceCertInterface
    public X509Certificate loadCertificate(String str, DeviceCertInterface.SecureState secureState) throws RemoteException {
        if (this.deviceCertService == null) {
            throw new RuntimeException("devicecert interface is null");
        }
        final Wrapper wrapper = new Wrapper();
        final Wrapper wrapper2 = new Wrapper();
        this.deviceCertService.loadCertificate(str, secureState.name(), new IDeviceCert.loadCertificateCallback() { // from class: com.oculus.devicecertservice.-$$Lambda$DeviceCert$qAexM1rMz8P4pHric6GMrGeT9OM
            @Override // vendor.oculus.hardware.devicecert.V1_0.IDeviceCert.loadCertificateCallback
            public final void onValues(int i, ArrayList arrayList) {
                DeviceCert.this.lambda$loadCertificate$2$DeviceCert(wrapper, wrapper2, i, arrayList);
            }
        });
        if (((Integer) wrapper.value).intValue() != 0) {
            throw new RuntimeException("devicecert returned error " + Result.toString(((Integer) wrapper.value).intValue()));
        }
        try {
            return (X509Certificate) CertificateFactory.getInstance("X.509").generateCertificate(new ByteArrayInputStream((byte[]) wrapper2.value));
        } catch (Exception e) {
            Log.e(TAG, "load certificate failed, Error " + e.getMessage());
            throw new RuntimeException(e);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v4, types: [T, byte[]] */
    /* JADX WARN: Type inference failed for: r3v1, types: [T, java.lang.Integer] */
    public /* synthetic */ void lambda$loadCertificate$2$DeviceCert(Wrapper wrapper, Wrapper wrapper2, int i, ArrayList arrayList) {
        wrapper.value = Integer.valueOf(i);
        if (((Integer) wrapper.value).intValue() == 0) {
            wrapper2.value = toByteArray(arrayList);
        }
    }

    @Override // com.oculus.devicecertservice.DeviceCertInterface
    public boolean containsAliasAndCert(String str) throws RemoteException {
        boolean z;
        boolean containsAlias = containsAlias(str);
        if (!containsAlias) {
            Log.d(TAG, String.format("containsAliasAndCert: containsAlias for key %s returned status: %s", str, Boolean.valueOf(containsAlias)));
            return false;
        }
        try {
            loadCertificate(str, DeviceCertInterface.SecureState.CURRENT);
            z = true;
        } catch (Exception e) {
            z = false;
        }
        if (containsAlias == z) {
            return containsAlias;
        }
        Log.e(TAG, String.format("containsAliasAndCert: device has inconsistent cert/key state for %s: key: %s cert: %s", str, Boolean.valueOf(containsAlias), Boolean.valueOf(z)));
        return false;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // com.oculus.devicecertservice.DeviceCertInterface
    public boolean containsAlias(final String str) throws RemoteException {
        if (this.deviceCertService == null) {
            throw new RuntimeException("devicecert interface is null");
        }
        final Wrapper wrapper = new Wrapper();
        final Wrapper wrapper2 = new Wrapper();
        this.deviceCertService.verifyKeyForCurrentSecureState(str, new IDeviceCert.verifyKeyForCurrentSecureStateCallback() { // from class: com.oculus.devicecertservice.-$$Lambda$DeviceCert$Cl9lCZCeWBt7fz-Vme6vaM3RjJY
            @Override // vendor.oculus.hardware.devicecert.V1_0.IDeviceCert.verifyKeyForCurrentSecureStateCallback
            public final void onValues(int i, boolean z) {
                DeviceCert.lambda$containsAlias$3(str, wrapper, wrapper2, i, z);
            }
        });
        Log.d(TAG, String.format("containsAlias for %s received status: %d", str, wrapper.value));
        if (((Integer) wrapper.value).intValue() != 0) {
            throw new RuntimeException("devicecert returned error " + Result.toString(((Integer) wrapper.value).intValue()));
        }
        return ((Boolean) wrapper2.value).booleanValue();
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v4, types: [T, java.lang.Integer] */
    /* JADX WARN: Type inference failed for: r2v8, types: [T, java.lang.Boolean] */
    static /* synthetic */ void lambda$containsAlias$3(String str, Wrapper wrapper, Wrapper wrapper2, int i, boolean z) {
        Log.d(TAG, String.format("verifyKeyForCurrentSecureState for %s returned status: %d", str, Integer.valueOf(i)));
        wrapper.value = Integer.valueOf(i);
        if (((Integer) wrapper.value).intValue() == 0) {
            wrapper2.value = Boolean.valueOf(z);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // com.oculus.devicecertservice.DeviceCertInterface
    public DeviceCertInterface.SecureState getDeviceSecureState() throws RemoteException {
        if (this.deviceCertService == null) {
            throw new RuntimeException("devicecert interface is null");
        }
        final Wrapper wrapper = new Wrapper();
        final Wrapper wrapper2 = new Wrapper();
        this.deviceCertService.getDeviceLockState(new IDeviceCert.getDeviceLockStateCallback() { // from class: com.oculus.devicecertservice.-$$Lambda$DeviceCert$LfQczgNDt2NHkA3EWSQQiPlngNQ
            @Override // vendor.oculus.hardware.devicecert.V1_0.IDeviceCert.getDeviceLockStateCallback
            public final void onValues(int i, boolean z) {
                DeviceCert.lambda$getDeviceSecureState$4(DeviceCert.Wrapper.this, wrapper2, i, z);
            }
        });
        if (((Boolean) wrapper2.value).booleanValue()) {
            return DeviceCertInterface.SecureState.SECURE;
        }
        return DeviceCertInterface.SecureState.INSECURE;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v4, types: [T, java.lang.Boolean] */
    /* JADX WARN: Type inference failed for: r2v1, types: [T, java.lang.Integer] */
    static /* synthetic */ void lambda$getDeviceSecureState$4(Wrapper wrapper, Wrapper wrapper2, int i, boolean z) {
        wrapper.value = Integer.valueOf(i);
        if (((Integer) wrapper.value).intValue() == 0) {
            wrapper2.value = Boolean.valueOf(z);
        }
    }

    @Override // com.oculus.devicecertservice.DeviceCertInterface
    public void prototypeProvision(String str) throws RemoteException {
        if (this.deviceCertService != null) {
            try {
                File file = new File(PROVISIONING_BASE_DIR + str + KEYFILE_EXTENSION);
                if (!file.getCanonicalPath().startsWith(PROVISIONING_BASE_DIR)) {
                    throw new IllegalArgumentException("bad alias - directory traversal not allowed");
                }
                saveKeyPairInternal(str, (RSAPrivateKey) KeyFactory.getInstance("RSA").generatePrivate(new PKCS8EncodedKeySpec(new BouncyPemReader(new FileReader(file)).unwrap().readPemObject().getContent())), (X509Certificate) CertificateFactory.getInstance("X.509").generateCertificate(new FileInputStream(new File(PROVISIONING_BASE_DIR + str + CERTFILE_EXTENSION))));
                return;
            } catch (Exception e) {
                Log.e(TAG, "prototypeProvision failed, Error " + e.getMessage(), e);
                throw new RuntimeException(e);
            }
        }
        throw new RuntimeException("devicecert interface is null");
    }

    @Override // com.oculus.devicecertservice.DeviceCertInterface
    public void saveKeyPair(String str, RSAPrivateKey rSAPrivateKey, X509Certificate x509Certificate) throws RemoteException {
        if (str.equals(DEVICE_IDENTITY_ALIAS)) {
            throw new IllegalArgumentException("saving keys to device_identity alias is not allowed");
        }
        saveKeyPairInternal(str, rSAPrivateKey, x509Certificate);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public String createNonce(DeviceCertInterface.Domain domain, int i, boolean z, int i2) throws RemoteException {
        try {
            final Wrapper wrapper = new Wrapper();
            final Wrapper wrapper2 = new Wrapper();
            this.deviceCertService.createNonce(domain.toString(), i, z, i2, new IDeviceCert.createNonceCallback() { // from class: com.oculus.devicecertservice.-$$Lambda$DeviceCert$2aE5p1iUnk6aNP_NovAoRv5CPOI
                @Override // vendor.oculus.hardware.devicecert.V1_0.IDeviceCert.createNonceCallback
                public final void onValues(int i3, String str) {
                    DeviceCert.lambda$createNonce$5(DeviceCert.Wrapper.this, wrapper2, i3, str);
                }
            });
            if (((Integer) wrapper.value).intValue() != 0) {
                throw new RuntimeException("devicecert returned error " + Result.toString(((Integer) wrapper.value).intValue()));
            }
            return (String) wrapper2.value;
        } catch (Exception e) {
            Log.e(TAG, "createNonce failed, Error " + e.getMessage(), e);
            throw new RuntimeException(e);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v1, types: [T, java.lang.Integer] */
    static /* synthetic */ void lambda$createNonce$5(Wrapper wrapper, Wrapper wrapper2, int i, String str) {
        wrapper.value = Integer.valueOf(i);
        if (((Integer) wrapper.value).intValue() == 0) {
            wrapper2.value = str;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public boolean verifyNonce(DeviceCertInterface.Domain domain, String str) throws RemoteException {
        try {
            final Wrapper wrapper = new Wrapper();
            final Wrapper wrapper2 = new Wrapper();
            this.deviceCertService.verifyNonce(domain.toString(), str, new IDeviceCert.verifyNonceCallback() { // from class: com.oculus.devicecertservice.-$$Lambda$DeviceCert$pLJzpqcWC3OAbEq-Vcw3TF3vygs
                @Override // vendor.oculus.hardware.devicecert.V1_0.IDeviceCert.verifyNonceCallback
                public final void onValues(int i, boolean z) {
                    DeviceCert.lambda$verifyNonce$6(DeviceCert.Wrapper.this, wrapper2, i, z);
                }
            });
            if (((Integer) wrapper.value).intValue() != 0) {
                throw new RuntimeException("devicecert returned error " + Result.toString(((Integer) wrapper.value).intValue()));
            }
            return ((Boolean) wrapper2.value).booleanValue();
        } catch (Exception e) {
            Log.e(TAG, "verifyNonce failed, Error " + e.getMessage(), e);
            throw new RuntimeException(e);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v4, types: [T, java.lang.Boolean] */
    /* JADX WARN: Type inference failed for: r2v1, types: [T, java.lang.Integer] */
    static /* synthetic */ void lambda$verifyNonce$6(Wrapper wrapper, Wrapper wrapper2, int i, boolean z) {
        wrapper.value = Integer.valueOf(i);
        if (((Integer) wrapper.value).intValue() == 0) {
            wrapper2.value = Boolean.valueOf(z);
        }
    }

    public void invalidateNonce(DeviceCertInterface.Domain domain) throws RemoteException {
        try {
            int invalidateNonce = this.deviceCertService.invalidateNonce(domain.toString());
            if (invalidateNonce != 0) {
                throw new RuntimeException("devicecert returned error " + Result.toString(invalidateNonce));
            }
        } catch (Exception e) {
            Log.e(TAG, "invalidateNonce failed, Error " + e.getMessage(), e);
            throw new RuntimeException(e);
        }
    }

    private void saveKeyPairInternal(String str, RSAPrivateKey rSAPrivateKey, X509Certificate x509Certificate) throws RemoteException {
        try {
            byte[] byteArray = rSAPrivateKey.getPrivateExponent().toByteArray();
            if (byteArray[0] == 0) {
                byteArray = Arrays.copyOfRange(byteArray, 1, byteArray.length);
            }
            byte[] byteArray2 = rSAPrivateKey.getModulus().toByteArray();
            if (byteArray2[0] == 0) {
                byteArray2 = Arrays.copyOfRange(byteArray2, 1, byteArray2.length);
            }
            int prototypeProvision = this.deviceCertService.prototypeProvision(str, toByteArrayList(byteArray), toByteArrayList(byteArray2), toByteArrayList(((RSAPublicKey) x509Certificate.getPublicKey()).getPublicExponent().toByteArray()));
            if (prototypeProvision != 0) {
                throw new RuntimeException("devicecert returned error " + Result.toString(prototypeProvision));
            }
        } catch (Exception e) {
            Log.e(TAG, "saveKeyPair failed, Error " + e.getMessage(), e);
            throw new RuntimeException(e);
        }
    }

    private byte[] toByteArray(ArrayList<Byte> arrayList) {
        byte[] bArr = new byte[arrayList.size()];
        for (int i = 0; i < arrayList.size(); i++) {
            bArr[i] = arrayList.get(i).byteValue();
        }
        return bArr;
    }

    private ArrayList<Byte> toByteArrayList(byte[] bArr) {
        ArrayList<Byte> arrayList = new ArrayList<>();
        for (byte b : bArr) {
            arrayList.add(Byte.valueOf(b));
        }
        return arrayList;
    }

    @Override // com.oculus.devicecertservice.DeviceCertInterface
    public DeviceCertInterface.ProvisionState getDeviceProvisionState() throws RemoteException {
        boolean containsAlias = containsAlias(DRK_ALIAS);
        try {
            String extractDeviceSerialFromCert = extractDeviceSerialFromCert(loadCertificate(DEVICE_IDENTITY_ALIAS, DeviceCertInterface.SecureState.SECURE));
            if (containsAlias) {
                return new DeviceCertInterface.ProvisionState(DeviceCertInterface.ProvisionType.REMOTE, extractDeviceSerialFromCert);
            }
            return new DeviceCertInterface.ProvisionState(DeviceCertInterface.ProvisionType.FACTORY, extractDeviceSerialFromCert);
        } catch (Exception e) {
            Log.i(TAG, "Unable to load secure device identity certificate.");
            try {
                return new DeviceCertInterface.ProvisionState(DeviceCertInterface.ProvisionType.PROTOTYPE, extractDeviceSerialFromCert(loadCertificate(DEVICE_IDENTITY_ALIAS, DeviceCertInterface.SecureState.INSECURE)));
            } catch (Exception e2) {
                Log.i(TAG, "Unable to load insecure device identity certificate.");
                if (containsAlias) {
                    return new DeviceCertInterface.ProvisionState(DeviceCertInterface.ProvisionType.DRK_ONLY, "N/A");
                }
                return new DeviceCertInterface.ProvisionState(DeviceCertInterface.ProvisionType.UNPROVISIONED, "N/A");
            }
        }
    }

    private String extractDeviceSerialFromCert(X509Certificate x509Certificate) {
        byte[] extensionValue = x509Certificate.getExtensionValue("1.3.6.1.4.1.40981.2.3.9");
        if (extensionValue == null || extensionValue.length < 2) {
            return "<missing>";
        }
        if (extensionValue[0] != 4) {
            return "<invalid>";
        }
        return new String(extensionValue, 2, extensionValue[1], StandardCharsets.UTF_8);
    }

    class JWTHeader {
        public String alg;
        public String typ;

        JWTHeader() {
        }
    }

    class JWTClaims {
        public String iss;

        JWTClaims() {
        }
    }

    private byte[] getUnverifiedClaims(String str) {
        String[] split = str.split("\\.");
        if (split.length != 3) {
            throw new IllegalArgumentException("Invalid jwt token format");
        }
        return Base64.decode(split[1], 10);
    }

    private byte[] validateJWTAndExtractClaims(String str) throws DeviceIdentityException {
        String[] split = str.split("\\.");
        if (split.length != 3) {
            throw new IllegalArgumentException("Invalid jwt token format");
        }
        byte[] decode = Base64.decode(split[0], 10);
        Gson gson = new Gson();
        JWTHeader jWTHeader = (JWTHeader) gson.fromJson(new String(decode), JWTHeader.class);
        byte[] decode2 = Base64.decode(split[1], 10);
        if (!isValidServerSignature(((JWTClaims) gson.fromJson(new String(decode2), JWTClaims.class)).iss, jWTHeader.alg, split[0] + "." + split[1], split[2])) {
            throw new IllegalArgumentException("jwt server signature verification failed");
        }
        return decode2;
    }

    private String createRegistrationJWT(String str, boolean z) throws DeviceIdentityException, RemoteException {
        String str2;
        HashMap hashMap = new HashMap();
        hashMap.put("typ", "JWT");
        if (z) {
            hashMap.put("alg", REGISTRATION_SIG_ALG);
        } else {
            hashMap.put("alg", "none");
        }
        String join = String.join(".", base64UrlJson(hashMap), str);
        if (z) {
            str2 = Base64.encodeToString(sign(DRK_ALIAS, "SHA256withRSA", join.getBytes()), 10);
        } else {
            str2 = "";
        }
        return String.join(".", join, str2);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    private boolean isValidServerSignature(String str, String str2, String str3, String str4) throws DeviceIdentityException {
        String str5;
        String str6;
        char c = 65535;
        try {
            try {
                switch (str.hashCode()) {
                    case -1718965358:
                        if (str.equals("FRL_SEACLIFF_SERVER_KEY")) {
                            c = 1;
                            break;
                        }
                        break;
                    case -993695780:
                        if (str.equals("FRL_REMOTE_KEYBOX_PROVISION")) {
                            c = 3;
                            break;
                        }
                        break;
                    case -139891592:
                        if (str.equals("FRL_STARLET_SERVER_KEY")) {
                            c = 2;
                            break;
                        }
                        break;
                    case 1928986434:
                        if (str.equals("FRL_HOLLYWOOD_SERVER_KEY")) {
                            c = 0;
                            break;
                        }
                        break;
                }
                if (c == 0) {
                    str5 = DeviceCertServerConstants.FRL_HOLLYWOOD_SERVER_PUBKEY;
                } else if (c == 1) {
                    str5 = DeviceCertServerConstants.FRL_SEACLIFF_SERVER_PUBKEY;
                } else if (c == 2) {
                    str5 = DeviceCertServerConstants.FRL_STARLET_SERVER_PUBKEY;
                } else if (c == 3) {
                    str5 = DeviceCertServerConstants.FRL_REMOTE_KEYBOX_PROVISION_PUB_KEY;
                } else {
                    throw new IllegalArgumentException("Unsupported issuer " + str + ".");
                }
                if (str2.contentEquals(REGISTRATION_SIG_ALG)) {
                    str6 = "SHA256withRSA";
                } else if (str2.contentEquals(JWT_RSASSA_PSS_ALG)) {
                    str6 = "SHA256withRSA/PSS";
                } else {
                    throw new IllegalArgumentException("Unsupported signature algorithm " + str2 + "; please use RS256");
                }
                RSAPublicKey rSAPublicKey = (RSAPublicKey) KeyFactory.getInstance("RSA").generatePublic(new X509EncodedKeySpec(Base64.decode(str5.replace("-----BEGIN PUBLIC KEY-----", "").replaceAll(System.lineSeparator(), "").replace("-----END PUBLIC KEY-----", ""), 0)));
                Signature signature = Signature.getInstance(str6);
                signature.initVerify(rSAPublicKey);
                if (str2.contentEquals(JWT_RSASSA_PSS_ALG)) {
                    signature.setParameter(new PSSParameterSpec("SHA-256", "MGF1", MGF1ParameterSpec.SHA256, 222, 1));
                }
                signature.update(str3.getBytes());
                return signature.verify(Base64.decode(str4, 8));
            } catch (SignatureException e) {
                Log.e(TAG, "Error verifying signature, returning false: " + e.getMessage(), e);
                return false;
            }
        } catch (InvalidAlgorithmParameterException | InvalidKeyException | NoSuchAlgorithmException | InvalidKeySpecException e2) {
            Log.e(TAG, "Error during verifying signature, not supposed to happen: " + e2.getMessage(), e2);
            throw new DeviceIdentityException(e2);
        }
    }

    private String base64UrlJson(Map<String, String> map) {
        return Base64.encodeToString(new Gson().toJson(map).getBytes(), 10);
    }

    private static String hmacAlgoFromSigAlgo(String str) {
        char c;
        int hashCode = str.hashCode();
        if (hashCode == -794853417) {
            if (str.equals("SHA384withRSA")) {
                c = 1;
            }
            c = 65535;
        } else if (hashCode != -611254448) {
            if (hashCode == -280290445 && str.equals("SHA256withRSA")) {
                c = 0;
            }
            c = 65535;
        } else {
            if (str.equals("SHA512withRSA")) {
                c = 2;
            }
            c = 65535;
        }
        if (c == 0) {
            return "HmacSHA256";
        }
        if (c == 1) {
            return "HmacSHA384";
        }
        if (c == 2) {
            return "HmacSHA512";
        }
        throw new IllegalArgumentException("unrecognized sign algorithm " + str);
    }

    public static byte[] hmacMessageByDomain(byte[] bArr, DeviceCertInterface.Domain domain, String str) {
        try {
            String hmacAlgoFromSigAlgo = hmacAlgoFromSigAlgo(str);
            SecretKeySpec secretKeySpec = new SecretKeySpec(domain.toString().getBytes(StandardCharsets.UTF_8), hmacAlgoFromSigAlgo);
            Mac mac = Mac.getInstance(hmacAlgoFromSigAlgo);
            mac.init(secretKeySpec);
            return mac.doFinal(bArr);
        } catch (InvalidKeyException e) {
            throw new IllegalArgumentException(e);
        } catch (NoSuchAlgorithmException e2) {
            throw new IllegalArgumentException(e2);
        }
    }

    public boolean isTrustworthyIdentityForSecurePairing(X509Certificate x509Certificate, @Nullable X509Certificate x509Certificate2) {
        if (x509Certificate2 == null) {
            return false;
        }
        int i = AnonymousClass1.$SwitchMap$com$oculus$devicecertservice$DeviceCertInterface$CertType[extractCertTypeFromCertificate(x509Certificate).ordinal()];
        boolean z = true;
        if (i != 1 && i != 2 && i != 3) {
            z = false;
        }
        if (!z) {
            return false;
        }
        return verifyDeviceCertChainForPairing(x509Certificate, x509Certificate2, DATE_FOR_PAIRING);
    }

    public SigningKeyInfo getBestTrustzoneSigningKeyForSecurePairing() throws DeviceIdentityException, RemoteException {
        SigningKeyInfo signingKeyInfo = new SigningKeyInfo();
        boolean containsAliasAndCert = containsAliasAndCert(DEVICE_IDENTITY_ALIAS);
        if (!containsAliasAndCert(DRK_ALIAS) && !containsAliasAndCert) {
            throw new DeviceIdentityException("Device not provisioned");
        }
        DeviceCertInterface.SecureState deviceSecureState = getDeviceSecureState();
        if (containsAliasAndCert) {
            try {
                X509Certificate loadCertificate = loadCertificate(DEVICE_IDENTITY_ALIAS, DeviceCertInterface.SecureState.CURRENT);
                signingKeyInfo.keyAlias = DEVICE_IDENTITY_ALIAS;
                signingKeyInfo.certChain.add(loadCertificate);
                DeviceCertInterface.CertType extractCertTypeFromCertificate = extractCertTypeFromCertificate(loadCertificate);
                DeviceCertInterface.DeviceType extractDeviceTypeFromCert = extractDeviceTypeFromCert(loadCertificate);
                int i = AnonymousClass1.$SwitchMap$com$oculus$devicecertservice$DeviceCertInterface$CertType[extractCertTypeFromCertificate.ordinal()];
                if (i == 2) {
                    int i2 = AnonymousClass1.$SwitchMap$com$oculus$devicecertservice$DeviceCertInterface$DeviceType[extractDeviceTypeFromCert.ordinal()];
                    if (i2 != 1) {
                        if (i2 == 2) {
                            if (deviceSecureState == DeviceCertInterface.SecureState.SECURE) {
                                signingKeyInfo.certChain.add(DeviceCertChainValidator.loadX509CertFromPEM(DeviceCertChainConstants.SEACLIFF_SECURE_INT_ATTESTATION_CERT));
                                return signingKeyInfo;
                            }
                            if (deviceSecureState == DeviceCertInterface.SecureState.INSECURE) {
                                signingKeyInfo.certChain.add(DeviceCertChainValidator.loadX509CertFromPEM(DeviceCertChainConstants.SEACLIFF_INSECURE_INT_ATTESTATION_CERT));
                                return signingKeyInfo;
                            }
                        } else {
                            throw new UnsupportedOperationException(String.format(extractDeviceTypeFromCert.toString(), deviceSecureState.toString()));
                        }
                    } else {
                        if (deviceSecureState == DeviceCertInterface.SecureState.SECURE) {
                            signingKeyInfo.certChain.add(DeviceCertChainValidator.loadX509CertFromPEM(DeviceCertChainConstants.HOLLYWOOD_SECURE_INT_ATTESTATION_CERT));
                            return signingKeyInfo;
                        }
                        if (deviceSecureState == DeviceCertInterface.SecureState.INSECURE) {
                            signingKeyInfo.certChain.add(DeviceCertChainValidator.loadX509CertFromPEM(DeviceCertChainConstants.HOLLYWOOD_INSECURE_INT_ATTESTATION_CERT));
                            return signingKeyInfo;
                        }
                    }
                } else {
                    if (i == 3) {
                        int i3 = AnonymousClass1.$SwitchMap$com$oculus$devicecertservice$DeviceCertInterface$DeviceType[extractDeviceTypeFromCert.ordinal()];
                        if (i3 == 2) {
                            signingKeyInfo.certChain.add(DeviceCertChainValidator.loadX509CertFromPEM(DeviceCertChainConstants.SEACLIFF_DRK_SECURE_INT_ATTESTATION_CERT));
                            return signingKeyInfo;
                        }
                        if (i3 == 3) {
                            signingKeyInfo.certChain.add(DeviceCertChainValidator.loadX509CertFromPEM(DeviceCertChainConstants.STARLET_DRK_SECURE_INT_ATTESTATION_CERT));
                            return signingKeyInfo;
                        }
                        throw new UnsupportedOperationException(String.format(extractDeviceTypeFromCert.toString(), deviceSecureState.toString()));
                    }
                    if (i != 4) {
                        if (i == 5) {
                            return signingKeyInfo;
                        }
                        throw new UnsupportedOperationException("Not Implemented yet.");
                    }
                }
                signingKeyInfo.certChain.add(DeviceCertChainValidator.loadX509CertFromPEM(DeviceCertChainConstants.DEV_DRK_INT_ATTESTATION_CERT));
                return signingKeyInfo;
            } catch (RemoteException | RuntimeException e) {
                Log.e(TAG, "Error getting device identity certificate: " + e.getMessage(), e);
            } catch (IOException | CertificateException e2) {
                Log.e(TAG, "Error loading certificate from constant, this shouldn't happen: " + e2.getMessage(), e2);
                throw new RuntimeException(e2);
            }
        }
        try {
            X509Certificate loadCertificate2 = loadCertificate(DRK_ALIAS, DeviceCertInterface.SecureState.CURRENT);
            signingKeyInfo.keyAlias = DRK_ALIAS;
            signingKeyInfo.certChain.add(loadCertificate2);
            X509Certificate loadX509CertFromPEM = DeviceCertChainValidator.loadX509CertFromPEM(DeviceCertChainConstants.DEV_DRK_INT_ATTESTATION_CERT);
            if (isCertIssuedBy(loadCertificate2, loadX509CertFromPEM)) {
                signingKeyInfo.certChain.add(loadX509CertFromPEM);
                return signingKeyInfo;
            }
            DeviceCertInterface.CertType extractCertTypeFromCertificate2 = extractCertTypeFromCertificate(loadCertificate2);
            DeviceCertInterface.DeviceType extractDeviceTypeFromCert2 = extractDeviceTypeFromCert(loadCertificate2);
            if (extractCertTypeFromCertificate2 != DeviceCertInterface.CertType.PROD_DRK) {
                throw new IllegalStateException("Must be a prod DRK cert");
            }
            int i4 = AnonymousClass1.$SwitchMap$com$oculus$devicecertservice$DeviceCertInterface$DeviceType[extractDeviceTypeFromCert2.ordinal()];
            if (i4 == 2) {
                X509Certificate loadX509CertFromPEM2 = DeviceCertChainValidator.loadX509CertFromPEM(DeviceCertChainConstants.SEACLIFF_DRK_SECURE_INT_ATTESTATION_CERT);
                if (isCertIssuedBy(loadCertificate2, loadX509CertFromPEM2)) {
                    signingKeyInfo.certChain.add(loadX509CertFromPEM2);
                    return signingKeyInfo;
                }
                throw new IllegalStateException("DRK certificate is signed by the wrong intermediate");
            }
            if (i4 == 3) {
                X509Certificate loadX509CertFromPEM3 = DeviceCertChainValidator.loadX509CertFromPEM(DeviceCertChainConstants.STARLET_DRK_SECURE_INT_ATTESTATION_CERT);
                if (isCertIssuedBy(loadCertificate2, loadX509CertFromPEM3)) {
                    signingKeyInfo.certChain.add(loadX509CertFromPEM3);
                    return signingKeyInfo;
                }
                throw new IllegalStateException("DRK certificate is signed by the wrong intermediate");
            }
            throw new UnsupportedOperationException(String.format(extractDeviceTypeFromCert2.toString(), new Object[0]));
        } catch (RemoteException | RuntimeException e3) {
            Log.e(TAG, "Error getting drk certificate: " + e3.getMessage(), e3);
            throw new DeviceIdentityException("Device not provisioned");
        } catch (IOException | CertificateException e4) {
            Log.e(TAG, "Error loading certificate from constant, this shouldn't happen: " + e4.getMessage(), e4);
            throw new RuntimeException(e4);
        }
    }

    /* renamed from: com.oculus.devicecertservice.DeviceCert$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$devicecertservice$DeviceCertInterface$CertType;
        static final /* synthetic */ int[] $SwitchMap$com$oculus$devicecertservice$DeviceCertInterface$DeviceType = new int[DeviceCertInterface.DeviceType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$devicecertservice$DeviceCertInterface$DeviceType[DeviceCertInterface.DeviceType.HOLLYWOOD.ordinal()] = 1;
            } catch (NoSuchFieldError e) {
            }
            try {
                $SwitchMap$com$oculus$devicecertservice$DeviceCertInterface$DeviceType[DeviceCertInterface.DeviceType.OCULUS_SEACLIFF.ordinal()] = 2;
            } catch (NoSuchFieldError e2) {
            }
            try {
                $SwitchMap$com$oculus$devicecertservice$DeviceCertInterface$DeviceType[DeviceCertInterface.DeviceType.OCULUS_STARLET.ordinal()] = 3;
            } catch (NoSuchFieldError e3) {
            }
            $SwitchMap$com$oculus$devicecertservice$DeviceCertInterface$CertType = new int[DeviceCertInterface.CertType.values().length];
            try {
                $SwitchMap$com$oculus$devicecertservice$DeviceCertInterface$CertType[DeviceCertInterface.CertType.PROD_DRK.ordinal()] = 1;
            } catch (NoSuchFieldError e4) {
            }
            try {
                $SwitchMap$com$oculus$devicecertservice$DeviceCertInterface$CertType[DeviceCertInterface.CertType.CLASSIC_DEVICE_IDENTITY.ordinal()] = 2;
            } catch (NoSuchFieldError e5) {
            }
            try {
                $SwitchMap$com$oculus$devicecertservice$DeviceCertInterface$CertType[DeviceCertInterface.CertType.REMOTE_PROVISIONED_PROD_DEVICE_IDENTITY.ordinal()] = 3;
            } catch (NoSuchFieldError e6) {
            }
            try {
                $SwitchMap$com$oculus$devicecertservice$DeviceCertInterface$CertType[DeviceCertInterface.CertType.REMOTE_PROVISIONED_DEV_DEVICE_IDENTITY.ordinal()] = 4;
            } catch (NoSuchFieldError e7) {
            }
            try {
                $SwitchMap$com$oculus$devicecertservice$DeviceCertInterface$CertType[DeviceCertInterface.CertType.PROTOTYPE_IDENTITY.ordinal()] = 5;
            } catch (NoSuchFieldError e8) {
            }
        }
    }

    protected static DeviceCertInterface.DeviceType extractDeviceTypeFromCert(X509Certificate x509Certificate) {
        String lowerCase = x509Certificate.getSubjectX500Principal().getName().toLowerCase();
        if (lowerCase.contains("ou=hollywood")) {
            return DeviceCertInterface.DeviceType.HOLLYWOOD;
        }
        if (lowerCase.contains("ou=seacliff")) {
            return DeviceCertInterface.DeviceType.OCULUS_SEACLIFF;
        }
        if (lowerCase.contains("ou=starlet")) {
            return DeviceCertInterface.DeviceType.OCULUS_STARLET;
        }
        if (lowerCase.contains("ou=santacruz")) {
            return DeviceCertInterface.DeviceType.SANTA_CRUZ;
        }
        if (lowerCase.contains("cn=test device certificate")) {
            if (lowerCase.contains("hollywood")) {
                return DeviceCertInterface.DeviceType.HOLLYWOOD;
            }
            if (lowerCase.contains("seacliff")) {
                return DeviceCertInterface.DeviceType.OCULUS_SEACLIFF;
            }
            if (lowerCase.contains("starlet")) {
                return DeviceCertInterface.DeviceType.OCULUS_STARLET;
            }
            if (lowerCase.contains("santacruz")) {
                return DeviceCertInterface.DeviceType.SANTA_CRUZ;
            }
        }
        throw new IllegalArgumentException("Do not recognize this device identity certificate");
    }

    public static boolean isCertIssuedBy(X509Certificate x509Certificate, X509Certificate x509Certificate2) {
        try {
            x509Certificate.verify(x509Certificate2.getPublicKey());
            return true;
        } catch (Exception e) {
            return false;
        }
    }

    public static X509Certificate findIssuerFromChildCert(X509Certificate x509Certificate, List<X509Certificate> list) throws IssuerNotFoundException {
        for (X509Certificate x509Certificate2 : list) {
            if (isCertIssuedBy(x509Certificate, x509Certificate2)) {
                return x509Certificate2;
            }
        }
        throw new IssuerNotFoundException("Issuer cannot be found");
    }

    protected static DeviceCertInterface.CertType extractCertTypeFromCertificate(X509Certificate x509Certificate) {
        try {
            String name = x509Certificate.getSubjectX500Principal().getName();
            if (name.contains("CN=Device Registration Certificate")) {
                if (isCertIssuedBy(x509Certificate, DeviceCertChainValidator.loadX509CertFromPEM(DeviceCertChainConstants.DEV_DRK_INT_ATTESTATION_CERT))) {
                    return DeviceCertInterface.CertType.DEV_DRK;
                }
                return DeviceCertInterface.CertType.PROD_DRK;
            }
            if (name.contains("CN=Device Identity Certificate")) {
                if (isCertIssuedBy(x509Certificate, DeviceCertChainValidator.loadX509CertFromPEM(DeviceCertChainConstants.DEV_DRK_INT_ATTESTATION_CERT))) {
                    return DeviceCertInterface.CertType.REMOTE_PROVISIONED_DEV_DEVICE_IDENTITY;
                }
                return DeviceCertInterface.CertType.REMOTE_PROVISIONED_PROD_DEVICE_IDENTITY;
            }
            if (name.contains("CN=Test Device Certificate")) {
                return DeviceCertInterface.CertType.PROTOTYPE_IDENTITY;
            }
            if (isCertIssuedBy(x509Certificate, DeviceCertChainValidator.loadX509CertFromPEM(DeviceCertChainConstants.HOLLYWOOD_SECURE_INT_ATTESTATION_CERT))) {
                return DeviceCertInterface.CertType.CLASSIC_DEVICE_IDENTITY;
            }
            if (isCertIssuedBy(x509Certificate, DeviceCertChainValidator.loadX509CertFromPEM(DeviceCertChainConstants.HOLLYWOOD_INSECURE_INT_ATTESTATION_CERT))) {
                return DeviceCertInterface.CertType.CLASSIC_DEVICE_IDENTITY;
            }
            if (isCertIssuedBy(x509Certificate, DeviceCertChainValidator.loadX509CertFromPEM(DeviceCertChainConstants.SEACLIFF_SECURE_INT_ATTESTATION_CERT))) {
                return DeviceCertInterface.CertType.CLASSIC_DEVICE_IDENTITY;
            }
            if (isCertIssuedBy(x509Certificate, DeviceCertChainValidator.loadX509CertFromPEM(DeviceCertChainConstants.SEACLIFF_INSECURE_INT_ATTESTATION_CERT))) {
                return DeviceCertInterface.CertType.CLASSIC_DEVICE_IDENTITY;
            }
            throw new IllegalArgumentException("Unsupported certificate type");
        } catch (IOException | CertificateException e) {
            Log.e(TAG, "Error loading certificate from constant, this shouldn't happen: " + e.getMessage(), e);
            throw new RuntimeException(e);
        }
    }

    protected boolean verifySignature(byte[] bArr, byte[] bArr2, @Nullable DeviceCertInterface.Domain domain, X509Certificate x509Certificate, String str) {
        if (domain != null) {
            try {
                bArr = hmacMessageByDomain(bArr, domain, str);
            } catch (Exception e) {
                Log.e(TAG, "verifySignature: exception verifying signature: " + e.getMessage() + "returning false as default value", e);
                return false;
            }
        }
        Signature signature = Signature.getInstance(str);
        signature.initVerify(x509Certificate.getPublicKey());
        signature.update(bArr);
        if (!signature.verify(bArr2)) {
            return false;
        }
        return true;
    }

    public boolean verifyDeviceCertChainForPairing(X509Certificate x509Certificate, X509Certificate x509Certificate2, Date date) {
        try {
            if (!new DeviceCertChainValidator().validateCertChainOnDate(x509Certificate, x509Certificate2, extractCertTypeFromCertificate(x509Certificate), extractDeviceTypeFromCert(x509Certificate), date)) {
                return false;
            }
            return true;
        } catch (Exception e) {
            Log.e(TAG, "verifyDeviceCertChain: got exception : " + e.getMessage() + "returning false as default value", e);
            return false;
        }
    }

    public boolean verifyDeviceCertChain(X509Certificate x509Certificate, X509Certificate x509Certificate2) {
        return verifyDeviceCertChainForPairing(x509Certificate, x509Certificate2, new Date());
    }

    public boolean verifyRemoteDeviceChainAndSignature(X509Certificate x509Certificate, X509Certificate x509Certificate2, byte[] bArr, byte[] bArr2, @Nullable DeviceCertInterface.Domain domain, String str) {
        if (!verifyDeviceCertChainForPairing(x509Certificate, x509Certificate2, DATE_FOR_PAIRING)) {
            Log.i(TAG, "verifyRemoteDeviceChainAndSignature: certChain failed");
            return false;
        }
        if (!verifySignature(bArr, bArr2, domain, x509Certificate, str)) {
            Log.i(TAG, "verifyRemoteDeviceChainAndSignature: verifySignature failed");
            return false;
        }
        return true;
    }

    @Override // com.oculus.devicecertservice.DeviceCertInterface
    public Pair<byte[], byte[]> trustZoneAttest(String str) throws RemoteException {
        return trustZoneAttest(str, new byte[0]);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public Pair<byte[], byte[]> trustZoneAttest(String str, byte[] bArr) throws RemoteException {
        if (this.deviceCertService == null || str == null || str.isEmpty()) {
            throw new RuntimeException("devicecert trustZoneAttest invalid paramter");
        }
        final Wrapper wrapper = new Wrapper();
        final Wrapper wrapper2 = new Wrapper();
        final Wrapper wrapper3 = new Wrapper();
        IDeviceCert iDeviceCert = this.deviceCertService;
        if (!Build.IS_USERDEBUG) {
            bArr = new byte[0];
        }
        iDeviceCert.ovrtzAttestPayload(str, toByteArrayList(bArr), new IDeviceCert.ovrtzAttestPayloadCallback() { // from class: com.oculus.devicecertservice.-$$Lambda$DeviceCert$_3JJvm_9MaUzklwFyFxe6u4TZc0
            @Override // vendor.oculus.hardware.devicecert.V1_0.IDeviceCert.ovrtzAttestPayloadCallback
            public final void onValues(int i, ArrayList arrayList, ArrayList arrayList2) {
                DeviceCert.this.lambda$trustZoneAttest$7$DeviceCert(wrapper, wrapper2, wrapper3, i, arrayList, arrayList2);
            }
        });
        if (((Integer) wrapper.value).intValue() != 0) {
            throw new RuntimeException("devicecert ovrtzAttestPayload returned error " + Result.toString(((Integer) wrapper.value).intValue()));
        }
        return new Pair<>((byte[]) wrapper2.value, (byte[]) wrapper3.value);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v4, types: [T, byte[]] */
    /* JADX WARN: Type inference failed for: r1v5, types: [T, byte[]] */
    /* JADX WARN: Type inference failed for: r4v1, types: [T, java.lang.Integer] */
    public /* synthetic */ void lambda$trustZoneAttest$7$DeviceCert(Wrapper wrapper, Wrapper wrapper2, Wrapper wrapper3, int i, ArrayList arrayList, ArrayList arrayList2) {
        wrapper.value = Integer.valueOf(i);
        if (((Integer) wrapper.value).intValue() == 0) {
            wrapper2.value = toByteArray(arrayList);
            wrapper3.value = toByteArray(arrayList2);
        }
    }

    private String createKeyBoxProvisionJWT(String str) throws DeviceIdentityException, RemoteException {
        HashMap hashMap = new HashMap();
        hashMap.put("typ", "JWT");
        hashMap.put("alg", REGISTRATION_SIG_ALG);
        String join = String.join(".", base64UrlJson(hashMap), str);
        return String.join(".", join, Base64.encodeToString(sign(DEVICE_IDENTITY_ALIAS, "SHA256withRSA", join.getBytes()), 10));
    }

    class ProvisionKeyboxClaims {
        public String iss;
        public String key_box;
        public String provision_nonce;
        public String serial;

        ProvisionKeyboxClaims() {
        }
    }

    public boolean ovrtzKeyBoxProvision(String str, boolean z) throws RemoteException, DeviceIdentityException {
        byte[] validateJWTAndExtractClaims;
        if (this.deviceCertService == null || str == null) {
            throw new RuntimeException("devicecert trustZoneAttest invalid paramter");
        }
        if (z) {
            validateJWTAndExtractClaims = getUnverifiedClaims(str);
        } else {
            validateJWTAndExtractClaims = validateJWTAndExtractClaims(str);
        }
        ProvisionKeyboxClaims provisionKeyboxClaims = (ProvisionKeyboxClaims) new Gson().fromJson(new String(validateJWTAndExtractClaims), ProvisionKeyboxClaims.class);
        if (!provisionKeyboxClaims.serial.equals(Build.getSerial())) {
            throw new IllegalArgumentException("serial number in provision token does not match device serial");
        }
        int ovrtzKeyBoxProvision = this.deviceCertService.ovrtzKeyBoxProvision(toByteArrayList(Base64.decode(provisionKeyboxClaims.key_box, 2)), z);
        if (ovrtzKeyBoxProvision != 0) {
            throw new RuntimeException("devicecert returned error " + Result.toString(ovrtzKeyBoxProvision));
        }
        return true;
    }

    public String createKeyboxProvisionPayloadPackage() throws DeviceIdentityException, RemoteException {
        try {
            if (!containsAlias(DEVICE_IDENTITY_ALIAS)) {
                throw new IllegalArgumentException("Device identity is not provisioned cant do remote provisioning of keyboxes.");
            }
            HashMap hashMap = new HashMap();
            hashMap.put("serial", Build.getSerial());
            hashMap.put("product", Build.PRODUCT);
            hashMap.put("iss", KEYBOX_PROVISION_ISSUER);
            return createKeyBoxProvisionJWT(base64UrlJson(hashMap));
        } catch (Exception e) {
            Log.e(TAG, "Failed to createKeyboxProvisionPayloadPackage: " + e.getMessage(), e);
            throw new DeviceIdentityException(e);
        }
    }

    public boolean isKeyMasterAttestationKeyProvisioned() throws RemoteException, DeviceIdentityException {
        IDeviceCert iDeviceCert = this.deviceCertService;
        if (iDeviceCert != null) {
            return iDeviceCert.isKeyBoxProvisioned() == 0;
        }
        throw new RuntimeException("devicecert trustZoneAttest invalid paramter");
    }
}
