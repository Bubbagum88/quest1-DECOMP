package com.oculus.devicecertservice;

import android.os.Build;
import android.os.RemoteException;
import android.util.Base64;
import android.util.Log;
import android.util.Pair;
import com.google.gson.Gson;
import com.oculus.devicecertservice.DeviceCertInterface;
import java.nio.charset.StandardCharsets;
import java.security.InvalidAlgorithmParameterException;
import java.security.InvalidKeyException;
import java.security.KeyFactory;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.security.Signature;
import java.security.SignatureException;
import java.security.interfaces.RSAPublicKey;
import java.security.spec.InvalidKeySpecException;
import java.security.spec.MGF1ParameterSpec;
import java.security.spec.PSSParameterSpec;
import java.security.spec.X509EncodedKeySpec;
import java.time.ZonedDateTime;
import java.util.ArrayList;
import java.util.Date;
import java.util.HashMap;
import java.util.Map;
import javax.crypto.Mac;
import javax.crypto.spec.SecretKeySpec;
import vendor.oculus.hardware.devicecert.V1_0.IDeviceCert;
import vendor.oculus.hardware.devicecert.V1_0.Result;

/* loaded from: classes.dex */
public class DeviceCert implements DeviceCertInterface {
    public static final Date DATE_FOR_PAIRING = Date.from(ZonedDateTime.parse("2029-01-01T00:00Z").toInstant());
    private IDeviceCert deviceCertService;

    class JWTClaims {
        public String iss;
    }

    class JWTHeader {
        public String alg;
    }

    class ProvisionKeyboxClaims {
        public String key_box;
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

    class Wrapper<T> {
        public T value;

        Wrapper() {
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
        if (isValidServerSignature(((JWTClaims) gson.fromJson(new String(decode2), JWTClaims.class)).iss, jWTHeader.alg, split[0] + "." + split[1], split[2])) {
            return decode2;
        }
        throw new IllegalArgumentException("jwt server signature verification failed");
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
    /* JADX WARN: Type inference failed for: r0v1, types: [T, byte[]] */
    /* JADX WARN: Type inference failed for: r1v4, types: [T, byte[]] */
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
        hashMap.put("alg", "RS256");
        String join = String.join(".", base64UrlJson(hashMap), str);
        return String.join(".", join, Base64.encodeToString(sign("device_identity", "SHA256withRSA", join.getBytes()), 10));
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
        if (ovrtzKeyBoxProvision == 0) {
            return true;
        }
        throw new RuntimeException("devicecert returned error " + Result.toString(ovrtzKeyBoxProvision));
    }

    public String createKeyboxProvisionPayloadPackage() throws DeviceIdentityException, RemoteException {
        try {
            if (!containsAlias("device_identity")) {
                throw new IllegalArgumentException("Device identity is not provisioned cant do remote provisioning of keyboxes.");
            }
            HashMap hashMap = new HashMap();
            hashMap.put("serial", Build.getSerial());
            hashMap.put("product", Build.PRODUCT);
            hashMap.put("iss", "IDT");
            return createKeyBoxProvisionJWT(base64UrlJson(hashMap));
        } catch (Exception e) {
            Log.e("DeviceCertLibrary", "Failed to createKeyboxProvisionPayloadPackage: " + e.getMessage(), e);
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
