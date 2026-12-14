package com.oculus.devicecertservice;

import android.os.Build;
import android.os.RemoteException;
import android.util.Base64;
import android.util.Log;
import com.google.gson.Gson;
import com.oculus.devicecertservice.DeviceCert;
import com.oculus.devicecertservice.DeviceCertInterface;
import java.io.ByteArrayInputStream;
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
import java.security.interfaces.RSAPublicKey;
import java.security.spec.InvalidKeySpecException;
import java.security.spec.MGF1ParameterSpec;
import java.security.spec.PSSParameterSpec;
import java.security.spec.RSAPublicKeySpec;
import java.security.spec.X509EncodedKeySpec;
import java.time.ZonedDateTime;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Date;
import java.util.HashMap;
import java.util.Map;
import javax.crypto.Mac;
import javax.crypto.spec.SecretKeySpec;
import oculus.internal.BouncyPemObject;
import oculus.internal.BouncyPemWriter;
import vendor.oculus.hardware.devicecert.V1_0.IDeviceCert;
import vendor.oculus.hardware.devicecert.V1_0.Result;

/* loaded from: classes.dex */
public class DeviceCert implements DeviceCertInterface {
    public static final Date DATE_FOR_PAIRING = Date.from(ZonedDateTime.parse("2029-01-01T00:00Z").toInstant());
    private IDeviceCert deviceCertService;

    class DeviceIdentityCertClaims {
        public String device_identity_cert;
        public String serial;
    }

    class JWTClaims {
        public String iss;
    }

    class JWTHeader {
        public String alg;
    }

    class RegistrationChallengeClaims {
        public String registration_challenge;
        public String registration_nonce;
        public String serial;
    }

    public DeviceCert() {
        this(true);
    }

    public DeviceCert(boolean z) {
        this.deviceCertService = null;
        if (z) {
            try {
                this.deviceCertService = IDeviceCert.getService();
            } catch (RemoteException e) {
                throw new RuntimeException("DeviceCert initialization failed", e);
            }
        }
    }

    public X509Certificate loadDeviceIdentityCertificate() throws RemoteException {
        return loadCertificate("device_identity", DeviceCertInterface.SecureState.CURRENT);
    }

    public String createRegistrationChallengeRequestPackage() throws DeviceIdentityException, RemoteException {
        String createNonce = createNonce(DeviceCertInterface.Domain.REGISTRATION, 3600, true, 32);
        HashMap hashMap = new HashMap();
        hashMap.put("serial", Build.getSerial());
        hashMap.put("product", Build.PRODUCT);
        hashMap.put("registration_nonce", createNonce);
        return createRegistrationJWT(base64UrlJson(hashMap), false);
    }

    public String createRegistrationPackage(String str) throws DeviceIdentityException, RemoteException {
        RegistrationChallengeClaims registrationChallengeClaims = (RegistrationChallengeClaims) new Gson().fromJson(new String(validateJWTAndExtractClaims(str)), RegistrationChallengeClaims.class);
        if (!registrationChallengeClaims.serial.equals(Build.getSerial())) {
            throw new IllegalArgumentException("serial number in registration token does not match device serial");
        }
        if (!verifyNonce(DeviceCertInterface.Domain.REGISTRATION, registrationChallengeClaims.registration_nonce)) {
            throw new IllegalArgumentException("device nonce cannot be verified");
        }
        if (!containsAlias("device_identity")) {
            Log.d("DeviceCertLibrary", "generating new rsa key pair");
            generateRsaKeyPair("device_identity");
        }
        try {
            String publicKeyPEM = getPublicKeyPEM("device_identity", DeviceCertInterface.SecureState.CURRENT);
            String encodeToString = Base64.encodeToString(sign("device_identity", "SHA256withRSA", registrationChallengeClaims.registration_challenge.getBytes()), 10);
            HashMap hashMap = new HashMap();
            hashMap.put("serial", Build.getSerial());
            hashMap.put("product", Build.PRODUCT);
            hashMap.put("challenge", registrationChallengeClaims.registration_challenge);
            hashMap.put("challenge_sig", encodeToString);
            hashMap.put("sig_algorithm", "RS256");
            hashMap.put("device_identity_pubkey", publicKeyPEM);
            boolean containsAlias = containsAlias("device_registration_key");
            if (containsAlias) {
                hashMap.put("iss", "DRK");
            }
            return createRegistrationJWT(base64UrlJson(hashMap), containsAlias);
        } catch (IOException | CertificateException e) {
            Log.e("DeviceCertLibrary", "Failed to createRegistrationPackage: " + e.getMessage(), e);
            throw new DeviceIdentityException(e);
        }
    }

    public void installDeviceIdentityCertificate(String str) throws DeviceIdentityException, RemoteException {
        DeviceIdentityCertClaims deviceIdentityCertClaims = (DeviceIdentityCertClaims) new Gson().fromJson(new String(validateJWTAndExtractClaims(str)), DeviceIdentityCertClaims.class);
        if (!deviceIdentityCertClaims.serial.equals(Build.getSerial())) {
            throw new IllegalArgumentException("serial number in registration token does not match device serial");
        }
        try {
            X509Certificate x509Certificate = (X509Certificate) CertificateFactory.getInstance("X.509").generateCertificate(new ByteArrayInputStream(deviceIdentityCertClaims.device_identity_cert.getBytes()));
            PublicKey publicKey = x509Certificate.getPublicKey();
            RSAPublicKey publicKey2 = getPublicKey("device_identity", DeviceCertInterface.SecureState.CURRENT);
            if (!publicKey.equals(publicKey2)) {
                Log.d("DeviceCertLibrary", String.format("new device cert hashcode=%d; current device pubkey hashcode=%d", Integer.valueOf(publicKey.hashCode()), Integer.valueOf(publicKey2.hashCode())));
                throw new IllegalArgumentException("device certificate key does not match existing public key");
            }
            storeCertificate("device_identity", DeviceCertInterface.SecureState.CURRENT, x509Certificate);
        } catch (CertificateException e) {
            Log.e("DeviceCertLibrary", "Failed to install device identity certificate, probably a parsing error", e);
            throw new IllegalArgumentException(e);
        }
    }

    public boolean generateRsaKeyPair(String str) throws RemoteException {
        IDeviceCert iDeviceCert = this.deviceCertService;
        if (iDeviceCert == null) {
            throw new RuntimeException("devicecert interface is null");
        }
        int generateRsaKeyPairForCurrentSecureState = iDeviceCert.generateRsaKeyPairForCurrentSecureState(str);
        if (generateRsaKeyPairForCurrentSecureState == 0) {
            return true;
        }
        throw new RuntimeException("devicecert returned error " + Result.toString(generateRsaKeyPairForCurrentSecureState));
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
        T t = wrapper2.value;
        int i = ((byte[]) t)[0] + 1;
        byte[] copyOfRange = Arrays.copyOfRange((byte[]) t, 1, i);
        T t2 = wrapper2.value;
        try {
            try {
                return (RSAPublicKey) KeyFactory.getInstance("RSA").generatePublic(new RSAPublicKeySpec(new BigInteger(1, Arrays.copyOfRange((byte[]) t2, i, ((byte[]) t2).length)), new BigInteger(1, copyOfRange)));
            } catch (Exception e) {
                Log.e("DeviceCertLibrary", "getPublicKey failed, Error " + e.getMessage());
                throw new RuntimeException(e);
            }
        } catch (Exception e2) {
            throw new RuntimeException(e2);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v1, types: [T, byte[]] */
    /* JADX WARN: Type inference failed for: r3v1, types: [T, java.lang.Integer] */
    public /* synthetic */ void lambda$getPublicKey$0$DeviceCert(Wrapper wrapper, Wrapper wrapper2, int i, ArrayList arrayList) {
        wrapper.value = Integer.valueOf(i);
        if (((Integer) wrapper.value).intValue() == 0) {
            wrapper2.value = toByteArray(arrayList);
        }
    }

    public byte[] sign(String str, String str2, byte[] bArr) throws RemoteException {
        return signImpl(str, str2, bArr, null);
    }

    /* JADX WARN: Multi-variable type inference failed */
    private byte[] signImpl(String str, String str2, byte[] bArr, DeviceCertInterface.Domain domain) throws RemoteException {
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
        } else {
            if (!str2.startsWith("SHA512")) {
                throw new RuntimeException("unsupported signature algorithm");
            }
            str3 = "SHA-512";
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
    /* JADX WARN: Type inference failed for: r0v1, types: [T, byte[]] */
    /* JADX WARN: Type inference failed for: r3v1, types: [T, java.lang.Integer] */
    public /* synthetic */ void lambda$signImpl$1$DeviceCert(Wrapper wrapper, Wrapper wrapper2, int i, ArrayList arrayList) {
        wrapper.value = Integer.valueOf(i);
        if (((Integer) wrapper.value).intValue() == 0) {
            wrapper2.value = toByteArray(arrayList);
        }
    }

    public void storeCertificate(String str, DeviceCertInterface.SecureState secureState, X509Certificate x509Certificate) throws RemoteException {
        IDeviceCert iDeviceCert = this.deviceCertService;
        if (iDeviceCert == null) {
            throw new RuntimeException("devicecert interface is null");
        }
        try {
            int storeCertificate = iDeviceCert.storeCertificate(str, secureState.name(), toByteArrayList(x509Certificate.getEncoded()));
            if (storeCertificate == 0) {
                return;
            }
            throw new RuntimeException("devicecert returned error " + Result.toString(storeCertificate));
        } catch (CertificateEncodingException e) {
            Log.e("DeviceCertLibrary", "storeCertificate failed, Error: " + e.getMessage());
            throw new RuntimeException(e);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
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
            Log.e("DeviceCertLibrary", "load certificate failed, Error " + e.getMessage());
            throw new RuntimeException(e);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v1, types: [T, byte[]] */
    /* JADX WARN: Type inference failed for: r3v1, types: [T, java.lang.Integer] */
    public /* synthetic */ void lambda$loadCertificate$2$DeviceCert(Wrapper wrapper, Wrapper wrapper2, int i, ArrayList arrayList) {
        wrapper.value = Integer.valueOf(i);
        if (((Integer) wrapper.value).intValue() == 0) {
            wrapper2.value = toByteArray(arrayList);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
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
        Log.d("DeviceCertLibrary", String.format("containsAlias for %s received status: %d", str, wrapper.value));
        if (((Integer) wrapper.value).intValue() != 0) {
            throw new RuntimeException("devicecert returned error " + Result.toString(((Integer) wrapper.value).intValue()));
        }
        return ((Boolean) wrapper2.value).booleanValue();
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v4, types: [T, java.lang.Integer] */
    /* JADX WARN: Type inference failed for: r2v8, types: [T, java.lang.Boolean] */
    static /* synthetic */ void lambda$containsAlias$3(String str, Wrapper wrapper, Wrapper wrapper2, int i, boolean z) {
        Log.d("DeviceCertLibrary", String.format("verifyKeyForCurrentSecureState for %s returned status: %d", str, Integer.valueOf(i)));
        wrapper.value = Integer.valueOf(i);
        if (((Integer) wrapper.value).intValue() == 0) {
            wrapper2.value = Boolean.valueOf(z);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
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
            Log.e("DeviceCertLibrary", "createNonce failed, Error " + e.getMessage(), e);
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
            Log.e("DeviceCertLibrary", "verifyNonce failed, Error " + e.getMessage(), e);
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

    private byte[] validateJWTAndExtractClaims(String str) throws DeviceIdentityException {
        String[] split = str.split("\\.");
        if (split.length != 3) {
            throw new IllegalArgumentException("Invalid jwt token format");
        }
        byte[] decode = Base64.decode(split[0], 10);
        Gson gson = new Gson();
        JWTHeader jWTHeader = (JWTHeader) gson.fromJson(new String(decode), JWTHeader.class);
        byte[] decode2 = Base64.decode(split[1], 10);
        if (isValidServerSignature(((JWTClaims) gson.fromJson(new String(decode2), JWTClaims.class)).iss, jWTHeader.alg, split[0] + "." + split[1], split[2])) {
            return decode2;
        }
        throw new IllegalArgumentException("jwt server signature verification failed");
    }

    private String createRegistrationJWT(String str, boolean z) throws DeviceIdentityException, RemoteException {
        HashMap hashMap = new HashMap();
        hashMap.put("typ", "JWT");
        if (z) {
            hashMap.put("alg", "RS256");
        } else {
            hashMap.put("alg", "none");
        }
        String join = String.join(".", base64UrlJson(hashMap), str);
        return String.join(".", join, z ? Base64.encodeToString(sign("device_registration_key", "SHA256withRSA", join.getBytes()), 10) : "");
    }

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
                    str5 = "-----BEGIN PUBLIC KEY-----\nMIIBIjANBgkqhkiG9w0BAQEFAAOCAQ8AMIIBCgKCAQEA4kZl/VZqb0VxQun1/D5Y\nsBdjZsLYsK/urio0ZRmZD/5PKRJftA4Z9bIFuSEW1PGFUAKWPAe+l+i7SUhrnZNI\nJWhMf5jOMT9Msv96UYWfx0WEVUhzt3usGGAjYECli1Bd8bVZ4z5jAwbhu3Ggzswr\nwWKG/9Vw/7GWIwCRWljgJnbttR9LEOV6LLjvyVMjIk5+Prl5HjOaRVuKFFRRXmUL\nNUJPwGwO46n+RB4EK8NSZIINeR9m6B8riKgeOWPdX8HDW3b8PacFGFXlKZTqxTfj\nuVs5FwGDQBV3hHvJHSbknRrlMEuR1kjIcRdKnHxdrb8ZNFqHdi+qo7AKlHyUiNkK\nYwIDAQAB\n-----END PUBLIC KEY-----\n";
                } else if (c == 1) {
                    str5 = "-----BEGIN PUBLIC KEY-----\nMIIBIjANBgkqhkiG9w0BAQEFAAOCAQ8AMIIBCgKCAQEAuc+EGrIzg8sd32ILBRC1\nyHB7rLqn+vYqgIRq/wh5c3N2bqZd8si8C3jqtLyKTxJWakeNJpZqB1R1n1U8FdDi\nOp3SH3ANPuydkqBaUNqC6zxHzHV76SJ8EMaZM63uVmImjMHRck6fxnB8nLZeOFiq\nu+qgp5yIv7CRMrg9mQoCx3H5+dIPPR9AE8tr9WXxO6XapFE8lar99si5ju4FLjLU\nWD19bvRTZQUpsgyYgFxe8mNPyMTab0jIAPlNG9PLysYArcIZw6jLAfbj0NtasQ77\nf+l9hvqfxuGs6y2H7qIY5CvLqgFIu+iY0ooOv9lH0Wo7rkzwfGwGVZ0iMVQSfgII\nuQIDAQAB\n-----END PUBLIC KEY-----\n";
                } else if (c == 2) {
                    str5 = "-----BEGIN PUBLIC KEY-----\nMIIBIjANBgkqhkiG9w0BAQEFAAOCAQ8AMIIBCgKCAQEArF0Zs1Ys4cIJBK+J6Hf0\nS4d+to+tPGPFFoyyJVX4roGCqs0UlYmZNobMJMCUOXkJXe95gCytvedYpHmVOUK+\nIztHCjhyhCldv5Ezv91ke9w765oCs9QQ9yPd490Js++VMVEFfHYQwHf2yQf7wkUz\n19kfIot4S7J5glPY8wZ++5f01SZui++KMpdcqsQE5E0LPkWgkOOf43iVNd3XFh/+\nK5cWr08WwTg568mUsUTHT3CX3Vv536Md0cPRxKjLPppaVy8mUqYXFS0RFB2yZtRh\n5PQYD5QrFLc7A7s3Z5JKqIpVVvRxvGkR0bNu07G3eFLwjXzfw0JiXMrVPHJtn55z\ngQIDAQAB\n-----END PUBLIC KEY-----\n";
                } else {
                    if (c != 3) {
                        throw new IllegalArgumentException("Unsupported issuer " + str + ".");
                    }
                    str5 = "-----BEGIN PUBLIC KEY-----\nMIIBIDANBgkqhkiG9w0BAQEFAAOCAQ0AMIIBCAKCAQEA0dPI0G1x8CwCI5eFHjbE\nzyH/5IfpzFRS7StuclJp1Xf/ZsEIr0cDJj/+a1xz1oS97Fw2c9OJDZofyqcAMYtA\nGN+lB2S1YxLHmPRPJriTGMUnJ7VHM1sYimzlu2zMbidPsJ+wfWix7GKkgG3vqMId\n7iVsSLZ4paxuK+7Qs6e7VEVsmXZjguyCI247WQCvPVwE9a6j0Sy/zWkW8tSEsDKN\nPDiEOKjmiu1J95tG3EexyCHNjdLQ3EKqy+C2YRhJEhdaVpkikdq+De9ppuE1BJL0\nVIhfUR++LiHHV7wzNFx0TqyqEjEV5nyJ+yOj0fdGYs1d8/yI1iDHKSSJic1D54z4\nZwIBAw==\n-----END PUBLIC KEY-----\n";
                }
                if (str2.contentEquals("RS256")) {
                    str6 = "SHA256withRSA";
                } else {
                    if (!str2.contentEquals("PS256")) {
                        throw new IllegalArgumentException("Unsupported signature algorithm " + str2 + "; please use RS256");
                    }
                    str6 = "SHA256withRSA/PSS";
                }
                RSAPublicKey rSAPublicKey = (RSAPublicKey) KeyFactory.getInstance("RSA").generatePublic(new X509EncodedKeySpec(Base64.decode(str5.replace("-----BEGIN PUBLIC KEY-----", "").replaceAll(System.lineSeparator(), "").replace("-----END PUBLIC KEY-----", ""), 0)));
                Signature signature = Signature.getInstance(str6);
                signature.initVerify(rSAPublicKey);
                if (str2.contentEquals("PS256")) {
                    signature.setParameter(new PSSParameterSpec("SHA-256", "MGF1", MGF1ParameterSpec.SHA256, 222, 1));
                }
                signature.update(str3.getBytes());
                return signature.verify(Base64.decode(str4, 8));
            } catch (SignatureException e) {
                Log.e("DeviceCertLibrary", "Error verifying signature, returning false: " + e.getMessage(), e);
                return false;
            }
        } catch (InvalidAlgorithmParameterException | InvalidKeyException | NoSuchAlgorithmException | InvalidKeySpecException e2) {
            Log.e("DeviceCertLibrary", "Error during verifying signature, not supposed to happen: " + e2.getMessage(), e2);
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
}
