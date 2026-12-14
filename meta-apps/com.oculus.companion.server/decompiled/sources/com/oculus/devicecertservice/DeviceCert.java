package com.oculus.devicecertservice;

import android.os.RemoteException;
import android.util.Log;
import com.oculus.devicecertservice.DeviceCertInterface;
import java.io.ByteArrayInputStream;
import java.nio.charset.StandardCharsets;
import java.security.InvalidKeyException;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.security.cert.CertificateFactory;
import java.security.cert.X509Certificate;
import java.time.ZonedDateTime;
import java.util.ArrayList;
import java.util.Date;
import javax.crypto.Mac;
import javax.crypto.spec.SecretKeySpec;
import vendor.oculus.hardware.devicecert.V1_0.IDeviceCert;
import vendor.oculus.hardware.devicecert.V1_0.Result;

/* loaded from: classes.dex */
public class DeviceCert implements DeviceCertInterface {
    public static final Date DATE_FOR_PAIRING = Date.from(ZonedDateTime.parse("2029-01-01T00:00Z").toInstant());
    private IDeviceCert deviceCertService;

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

    public boolean containsAliasAndCert(String str) throws RemoteException {
        boolean z;
        boolean containsAlias = containsAlias(str);
        if (!containsAlias) {
            Log.d("DeviceCertLibrary", String.format("containsAliasAndCert: containsAlias for key %s returned status: %s", str, Boolean.valueOf(containsAlias)));
            return false;
        }
        try {
            loadCertificate(str, DeviceCertInterface.SecureState.CURRENT);
            z = true;
        } catch (Exception unused) {
            z = false;
        }
        if (containsAlias == z) {
            return containsAlias;
        }
        Log.e("DeviceCertLibrary", String.format("containsAliasAndCert: device has inconsistent cert/key state for %s: key: %s cert: %s", str, Boolean.valueOf(containsAlias), Boolean.valueOf(z)));
        return false;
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

    public DeviceCertInterface.ProvisionState getDeviceProvisionState() throws RemoteException {
        boolean containsAlias = containsAlias("device_registration_key");
        try {
            String extractDeviceSerialFromCert = extractDeviceSerialFromCert(loadCertificate("device_identity", DeviceCertInterface.SecureState.SECURE));
            if (containsAlias) {
                return new DeviceCertInterface.ProvisionState(DeviceCertInterface.ProvisionType.REMOTE, extractDeviceSerialFromCert);
            }
            return new DeviceCertInterface.ProvisionState(DeviceCertInterface.ProvisionType.FACTORY, extractDeviceSerialFromCert);
        } catch (Exception unused) {
            Log.i("DeviceCertLibrary", "Unable to load secure device identity certificate.");
            try {
                return new DeviceCertInterface.ProvisionState(DeviceCertInterface.ProvisionType.PROTOTYPE, extractDeviceSerialFromCert(loadCertificate("device_identity", DeviceCertInterface.SecureState.INSECURE)));
            } catch (Exception unused2) {
                Log.i("DeviceCertLibrary", "Unable to load insecure device identity certificate.");
                if (containsAlias) {
                    return new DeviceCertInterface.ProvisionState(DeviceCertInterface.ProvisionType.DRK_ONLY, "N/A");
                }
                return new DeviceCertInterface.ProvisionState(DeviceCertInterface.ProvisionType.UNPROVISIONED, "N/A");
            }
        }
    }

    private String extractDeviceSerialFromCert(X509Certificate x509Certificate) {
        byte[] extensionValue = x509Certificate.getExtensionValue("1.3.6.1.4.1.40981.2.3.9");
        return (extensionValue == null || extensionValue.length < 2) ? "<missing>" : extensionValue[0] != 4 ? "<invalid>" : new String(extensionValue, 2, extensionValue[1], StandardCharsets.UTF_8);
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
