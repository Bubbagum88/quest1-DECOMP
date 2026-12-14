package com.oculus.devicecertservice;

import android.util.Log;
import com.oculus.devicecertservice.DeviceCertInterface;
import java.io.ByteArrayInputStream;
import java.io.IOException;
import java.io.StringReader;
import java.security.cert.CertPathValidator;
import java.security.cert.CertificateException;
import java.security.cert.CertificateFactory;
import java.security.cert.PKIXParameters;
import java.security.cert.TrustAnchor;
import java.security.cert.X509Certificate;
import java.util.Arrays;
import java.util.Collections;
import java.util.Date;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;
import oculus.internal.BouncyPemReader;

/* loaded from: classes.dex */
public class DeviceCertChainValidator {
    private static final String TAG = "DeviceCertChainValidator";
    private static final Map<DeviceCertInterface.DeviceType, String> DEVICETYPE_TO_CLASSIC_SECURE_ROOT_ATTESTATION_CERT = Collections.unmodifiableMap(new HashMap<DeviceCertInterface.DeviceType, String>() { // from class: com.oculus.devicecertservice.DeviceCertChainValidator.1
        {
            put(DeviceCertInterface.DeviceType.HOLLYWOOD, DeviceCertChainConstants.HOLLYWOOD_SECURE_ROOT_ATTESTATION_CERT);
            put(DeviceCertInterface.DeviceType.OCULUS_SEACLIFF, DeviceCertChainConstants.SEACLIFF_SECURE_ROOT_ATTESTATION_CERT);
        }
    });
    private static final Map<DeviceCertInterface.DeviceType, String> DEVICETYPE_TO_CLASSIC_INSECURE_ROOT_ATTESTATION_CERT = Collections.unmodifiableMap(new HashMap<DeviceCertInterface.DeviceType, String>() { // from class: com.oculus.devicecertservice.DeviceCertChainValidator.2
        {
            put(DeviceCertInterface.DeviceType.HOLLYWOOD, DeviceCertChainConstants.HOLLYWOOD_INSECURE_ROOT_ATTESTATION_CERT);
            put(DeviceCertInterface.DeviceType.OCULUS_SEACLIFF, DeviceCertChainConstants.SEACLIFF_INSECURE_ROOT_ATTESTATION_CERT);
        }
    });

    /* renamed from: com.oculus.devicecertservice.DeviceCertChainValidator$3, reason: invalid class name */
    static /* synthetic */ class AnonymousClass3 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$devicecertservice$DeviceCertInterface$CertType = new int[DeviceCertInterface.CertType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$devicecertservice$DeviceCertInterface$CertType[DeviceCertInterface.CertType.DEV_DRK.ordinal()] = 1;
            } catch (NoSuchFieldError e) {
            }
            try {
                $SwitchMap$com$oculus$devicecertservice$DeviceCertInterface$CertType[DeviceCertInterface.CertType.PROD_DRK.ordinal()] = 2;
            } catch (NoSuchFieldError e2) {
            }
            try {
                $SwitchMap$com$oculus$devicecertservice$DeviceCertInterface$CertType[DeviceCertInterface.CertType.REMOTE_PROVISIONED_PROD_DEVICE_IDENTITY.ordinal()] = 3;
            } catch (NoSuchFieldError e3) {
            }
            try {
                $SwitchMap$com$oculus$devicecertservice$DeviceCertInterface$CertType[DeviceCertInterface.CertType.CLASSIC_DEVICE_IDENTITY.ordinal()] = 4;
            } catch (NoSuchFieldError e4) {
            }
        }
    }

    private X509Certificate loadPairingRootCert(DeviceCertInterface.CertType certType, DeviceCertInterface.DeviceType deviceType, X509Certificate x509Certificate) throws Exception {
        int i = AnonymousClass3.$SwitchMap$com$oculus$devicecertservice$DeviceCertInterface$CertType[certType.ordinal()];
        if (i == 1) {
            return loadX509CertFromPEM(DeviceCertChainConstants.FRL_DEVELOPMENT_ROOT_ATTESTATION_CERT);
        }
        if (i == 2 || i == 3) {
            return loadX509CertFromPEM(DeviceCertChainConstants.DRK_SECURE_ROOT_ATTESTATION_CERT);
        }
        if (i == 4) {
            if (DEVICETYPE_TO_CLASSIC_SECURE_ROOT_ATTESTATION_CERT.containsKey(deviceType) && DEVICETYPE_TO_CLASSIC_INSECURE_ROOT_ATTESTATION_CERT.containsKey(deviceType)) {
                return DeviceCert.findIssuerFromChildCert(x509Certificate, Arrays.asList(loadX509CertFromPEM(DEVICETYPE_TO_CLASSIC_SECURE_ROOT_ATTESTATION_CERT.get(deviceType)), loadX509CertFromPEM(DEVICETYPE_TO_CLASSIC_INSECURE_ROOT_ATTESTATION_CERT.get(deviceType))));
            }
            throw new UnsupportedOperationException(String.format(deviceType.toString(), new Object[0]));
        }
        throw new UnsupportedOperationException(String.format(certType.toString(), new Object[0]));
    }

    public static X509Certificate loadX509CertFromPEM(String str) throws CertificateException, IOException {
        return (X509Certificate) CertificateFactory.getInstance("X.509").generateCertificate(new ByteArrayInputStream(new BouncyPemReader(new StringReader(str)).unwrap().readPemObject().getContent()));
    }

    public X509Certificate getPairingRootCertificate(DeviceCertInterface.CertType certType, DeviceCertInterface.DeviceType deviceType, X509Certificate x509Certificate) throws Exception {
        try {
            X509Certificate loadPairingRootCert = loadPairingRootCert(certType, deviceType, x509Certificate);
            Log.d(TAG, String.format("Loaded certificate for %s", loadPairingRootCert.getSubjectDN()));
            return loadPairingRootCert;
        } catch (IOException | CertificateException e) {
            throw new RuntimeException("Error loading pairing root cert", e);
        }
    }

    public boolean validateCertChain(X509Certificate x509Certificate, X509Certificate x509Certificate2, DeviceCertInterface.CertType certType, DeviceCertInterface.DeviceType deviceType) throws Exception {
        return validateCertChainOnDate(x509Certificate, x509Certificate2, certType, deviceType, null);
    }

    public boolean validateCertChainOnDate(X509Certificate x509Certificate, X509Certificate x509Certificate2, DeviceCertInterface.CertType certType, DeviceCertInterface.DeviceType deviceType, Date date) throws Exception {
        X509Certificate pairingRootCertificate = getPairingRootCertificate(certType, deviceType, x509Certificate2);
        try {
            HashSet hashSet = new HashSet();
            hashSet.add(new TrustAnchor(pairingRootCertificate, null));
            PKIXParameters pKIXParameters = new PKIXParameters(hashSet);
            pKIXParameters.setRevocationEnabled(false);
            pKIXParameters.setDate(date);
            return CertPathValidator.getInstance("PKIX").validate(CertificateFactory.getInstance("X.509").generateCertPath(Arrays.asList(x509Certificate, x509Certificate2)), pKIXParameters) != null;
        } catch (Exception e) {
            Log.e(TAG, "certPathValidation failed, Error " + e.getMessage(), e);
            return false;
        }
    }
}
