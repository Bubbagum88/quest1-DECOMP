package com.facebook.secure.trustedapp;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageManager;
import android.content.res.AssetManager;
import android.os.Bundle;
import android.text.TextUtils;
import android.util.Base64;
import androidx.annotation.VisibleForTesting;
import com.facebook.secure.logger.LocalReporter;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.trustedapp.FbPermissionEncoder;
import com.facebook.secure.trustedapp.signatures.AllFamilyTrustedSignatures;
import java.io.BufferedReader;
import java.io.ByteArrayInputStream;
import java.io.IOException;
import java.io.InputStreamReader;
import java.security.InvalidKeyException;
import java.security.NoSuchAlgorithmException;
import java.security.PublicKey;
import java.security.Signature;
import java.security.SignatureException;
import java.security.cert.Certificate;
import java.security.cert.CertificateException;
import java.security.cert.CertificateFactory;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashSet;
import java.util.List;
import java.util.Set;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@SuppressLint({"CatchGeneralException", "DefaultLocale"})
/* loaded from: classes.dex */
public class FbPermission {
    static final String ASSET_FILE = "fbpermissions.json";
    private static final String CERT_TYPE = "X.509";
    static final String KEY_ALGORITHM = "algorithm";
    private static final String KEY_PERMISSIONS = "permissions";
    private static final String KEY_SIGNATURES = "signatures";
    private static final String KEY_SINGLE_SIGNATURE = "signature";
    static final String KEY_VALUE = "value";
    private static FbPermission sInstance;
    private Reporter mReporter = new LocalReporter();

    private FbPermission() {
    }

    public static synchronized FbPermission get() {
        FbPermission fbPermission;
        synchronized (FbPermission.class) {
            if (sInstance == null) {
                sInstance = new FbPermission();
            }
            fbPermission = sInstance;
        }
        return fbPermission;
    }

    public static synchronized FbPermission get(Reporter reporter) {
        FbPermission reporter2;
        synchronized (FbPermission.class) {
            reporter2 = get().setReporter(reporter);
        }
        return reporter2;
    }

    @Deprecated
    public void enforceFbPermission(Context context, String callerPackageName, String permission) {
        if (canSkipFbPermissionCheck__DO_NOT_USE(context, callerPackageName, permission)) {
            return;
        }
        boolean isTrusted = verifyFbPermission(context, callerPackageName, permission);
        if (!isTrusted) {
            throw new SecurityException(String.format("FBPermission '%s' was not granted to package '%s'", permission, callerPackageName));
        }
    }

    @Deprecated
    public boolean checkFbPermission(Context context, String callerPackageName, String permission, boolean isFailOpen) {
        if (canSkipFbPermissionCheck__DO_NOT_USE(context, callerPackageName, permission)) {
            return true;
        }
        boolean isTrusted = verifyFbPermission(context, callerPackageName, permission);
        if (!isTrusted) {
            logCheckResult(String.format("FBPermission '%s' was not granted to package '%s'", permission, callerPackageName), isFailOpen);
        }
        return isTrusted || isFailOpen;
    }

    @Deprecated
    public static boolean isAppFbPermissionSigned(Context context, String packageName) {
        return doesAppHasFbPermissions(context, packageName);
    }

    @Deprecated
    protected boolean canSkipFbPermissionCheck__DO_NOT_USE(Context context, String callerPackageName, String permission) {
        boolean isProviderSignedWithKnownDebugKey = AllFamilyTrustedSignatures.isDebugSignatureHash(AppVerifier.getSignatureFromPackageName(context, context.getPackageName()));
        if (isProviderSignedWithKnownDebugKey) {
            List<String> callerDeclaredPermissions = getAppFbPermissionsFromManifest(context, callerPackageName);
            if (callerDeclaredPermissions.contains(permission)) {
                return true;
            }
            return false;
        }
        return false;
    }

    protected static List<String> getAppFbPermissionsFromManifest(Context context, AppIdentity appIdentity) {
        List<String> fbPermissions = new ArrayList<>();
        String[] packageNames = AppVerifier.getPackageNamesFromUid(context, appIdentity.getUid());
        for (String packageName : packageNames) {
            fbPermissions.addAll(getAppFbPermissionsFromManifest(context, packageName));
        }
        return fbPermissions;
    }

    @VisibleForTesting(otherwise = 2)
    protected static List<String> getAppFbPermissionsFromManifest(Context context, String packageName) {
        List<String> fbPermissions = Collections.emptyList();
        try {
            ApplicationInfo applicationInfo = context.getPackageManager().getApplicationInfo(packageName, 128);
            Bundle bundle = applicationInfo.metaData;
            if (bundle != null && bundle.size() > 0) {
                fbPermissions = new ArrayList();
                for (String key : bundle.keySet()) {
                    if (key.contains(".fbpermission.")) {
                        fbPermissions.add(key);
                    }
                }
            }
            return fbPermissions;
        } catch (PackageManager.NameNotFoundException e) {
            return Collections.emptyList();
        }
    }

    FbPermission setReporter(Reporter reporter) {
        this.mReporter = reporter;
        return this;
    }

    @VisibleForTesting(otherwise = 2)
    protected Reporter getReporter() {
        return this.mReporter;
    }

    boolean checkFbPermission(Context context, @Nullable AppIdentity appIdentity, String permission, boolean isFailOpen) {
        boolean isTrusted = verifyFbPermission(context, appIdentity, permission);
        if (!isTrusted) {
            logCheckResult(String.format("FBPermission '%s' was not granted to %s", permission, appIdentity), isFailOpen);
        }
        return isTrusted || isFailOpen;
    }

    private boolean verifyFbPermission(Context context, @Nullable AppIdentity appIdentity, String permission) {
        if (appIdentity == null) {
            return false;
        }
        return verifyFbPermission(context, appIdentity.getUid(), permission);
    }

    private boolean verifyFbPermission(Context context, int callerUid, String permission) {
        String[] packageNames = AppVerifier.getPackageNamesFromUid(context, callerUid);
        if (packageNames.length > 1) {
            this.mReporter.report(String.format("UID '%d' is shared by multiple packages: %s", Integer.valueOf(callerUid), Arrays.toString(packageNames)));
        }
        boolean isTrusted = false;
        for (String packageName : packageNames) {
            if (verifyFbPermission(context, packageName, permission)) {
                isTrusted = true;
            }
        }
        if (!isTrusted) {
            this.mReporter.report(String.format("FBPermission '%s' was not granted to UID '%d' (packages: '%s')", permission, Integer.valueOf(callerUid), Arrays.toString(packageNames)));
        }
        return isTrusted;
    }

    @VisibleForTesting(otherwise = 2)
    protected boolean verifyFbPermission(Context context, String callerPackageName, String permission) {
        int i;
        if (!doesAppHasFbPermissions(context, callerPackageName)) {
            return false;
        }
        FbPermissions fbPermissions = getFbPermissionsFromAsset(context, callerPackageName, context.getPackageName());
        if (fbPermissions == null) {
            this.mReporter.report(String.format("Failed to read fb permissions from '%s' asset", callerPackageName));
            return false;
        }
        char c = 3;
        if (!fbPermissions.permissions.contains(permission)) {
            this.mReporter.report(String.format("Missing FBPermission '%s' in '%s' required by '%s'", permission, callerPackageName, context.getPackageName()));
            return false;
        }
        if (fbPermissions.signatures.isEmpty()) {
            this.mReporter.report(String.format("Missing signature entry while verifying '%s' from package '%s'", permission, callerPackageName));
            return false;
        }
        try {
            String callerKeyHash = AppVerifier.getSignatureFromPackageName(context, callerPackageName).getSha256Hash();
            long callerVersionCode = AppVerifier.getVersionCodeFromPackageName(context, callerPackageName);
            if (callerKeyHash == null) {
                i = 2;
            } else {
                if (callerVersionCode > 0) {
                    for (FbPermissionsSignature signature : fbPermissions.signatures) {
                        String signatureAlgorithm = signature.algorithm;
                        String permissionSignatureBase64 = signature.value;
                        if (TextUtils.isEmpty(permissionSignatureBase64) || TextUtils.isEmpty(signatureAlgorithm)) {
                            char c2 = c;
                            Reporter reporter = this.mReporter;
                            Object[] objArr = new Object[4];
                            objArr[0] = callerPackageName;
                            objArr[1] = permission;
                            objArr[2] = signatureAlgorithm;
                            objArr[c2] = permissionSignatureBase64;
                            reporter.report(String.format("Invalid signature for package '%s' while verifying '%s': algorithm(%s), value(%s)", objArr));
                            c = c2;
                        } else {
                            char c3 = c;
                            boolean isValidSignature = verifyFbPermissionSignature(context, callerPackageName, String.valueOf(callerVersionCode), callerKeyHash, fbPermissions.permissions, permissionSignatureBase64, signatureAlgorithm);
                            if (isValidSignature) {
                                return true;
                            }
                            c = c3;
                        }
                    }
                    return false;
                }
                i = 2;
            }
            Reporter reporter2 = this.mReporter;
            Object[] objArr2 = new Object[i];
            objArr2[0] = callerPackageName;
            objArr2[1] = permission;
            reporter2.report(String.format("Invalid key hash or version code for package '%s' while verifying '%s'", objArr2));
            return false;
        } catch (SecurityException e) {
            this.mReporter.report(String.format("Invalid developer key for package '%s' while verifying '%s'", callerPackageName, permission));
            return false;
        }
    }

    public static boolean doesAppHasFbPermissions(Context context, String packageName) {
        boolean isProviderSignedWithKnownDebugKey;
        try {
            isProviderSignedWithKnownDebugKey = AllFamilyTrustedSignatures.isDebugSignatureHash(AppVerifier.getSignatureFromPackageName(context, context.getPackageName()));
        } catch (PackageManager.NameNotFoundException e) {
        } catch (IOException e2) {
        }
        if (isProviderSignedWithKnownDebugKey) {
            List<String> appDeclaredPermissions = getAppFbPermissionsFromManifest(context, packageName);
            return !appDeclaredPermissions.isEmpty();
        }
        AssetManager assetManager = context.createPackageContext(packageName, 0).getAssets();
        String[] files = assetManager.list("");
        if (files == null) {
            return false;
        }
        for (String file : files) {
            if (file.equals(ASSET_FILE)) {
                return true;
            }
        }
        return false;
    }

    private void logCheckResult(String reason, boolean isFailOpen) {
        String message;
        if (isFailOpen) {
            message = String.format("%s; request is allowed for fail-open", reason);
        } else {
            message = String.format("%s; request is denied for fail-close", reason);
        }
        this.mReporter.report(message);
    }

    @VisibleForTesting(otherwise = 2)
    protected boolean verifyFbPermissionSignature(Context context, String consumerPackageName, String consumerAppVersion, String consumerKeyHash, Set<String> permissions, String permissionSignatureBase64, String signatureAlgorithm) {
        String providerPackageName = context.getPackageName();
        try {
            PublicKey providerPublicKey = getPublicKey(context, providerPackageName);
            byte[] dataEncoded = binaryEncode(permissions, consumerPackageName, consumerAppVersion, consumerKeyHash, providerPackageName);
            byte[] permissionSignature = Base64.decode(permissionSignatureBase64, 10);
            return doSignatureVerification(providerPublicKey, dataEncoded, permissionSignature, signatureAlgorithm);
        } catch (FbPermissionEncoder.EncoderException e) {
            this.mReporter.report("Failed to encode data using FbPermissionEncoder");
            return false;
        } catch (SecurityException e2) {
            this.mReporter.report("Failed to get provider package signature");
            return false;
        } catch (InvalidKeyException e3) {
            this.mReporter.report("Invalid public key");
            return false;
        } catch (NoSuchAlgorithmException e4) {
            this.mReporter.report("Unsupported signature algorithm");
            return false;
        } catch (SignatureException e5) {
            this.mReporter.report("Signature type wrong or improperly encoded");
            return false;
        } catch (CertificateException e6) {
            this.mReporter.report("Failed to get public key due to certificate exception");
            return false;
        }
    }

    private static byte[] binaryEncode(Set<String> permissions, String consumerPackageName, String consumerVersion, String consumerKeyHash, String providerPackageName) throws FbPermissionEncoder.EncoderException {
        FbPermissionEncoder encoder = new FbPermissionEncoder();
        encoder.update(permissions, (byte) 1);
        encoder.update(consumerPackageName, (byte) 2);
        encoder.update(consumerVersion, (byte) 3);
        encoder.update(consumerKeyHash, (byte) 4);
        encoder.update(providerPackageName, (byte) 5);
        return encoder.getEncoded();
    }

    private static boolean doSignatureVerification(PublicKey key, byte[] data, byte[] signatureToVerify, String algorithm) throws InvalidKeyException, SignatureException, NoSuchAlgorithmException {
        Signature signature = Signature.getInstance(algorithm);
        signature.initVerify(key);
        signature.update(data);
        return signature.verify(signatureToVerify);
    }

    private static PublicKey getPublicKey(Context context, String packageName) throws CertificateException {
        android.content.pm.Signature appSignature = AppVerifier.getRawSignature(context, packageName);
        CertificateFactory certFactory = CertificateFactory.getInstance(CERT_TYPE);
        ByteArrayInputStream bais = new ByteArrayInputStream(appSignature.toByteArray());
        Certificate cert = certFactory.generateCertificate(bais);
        return cert.getPublicKey();
    }

    static class FbPermissions {
        public Set<String> permissions = new HashSet();
        public Set<FbPermissionsSignature> signatures = new HashSet();

        FbPermissions() {
        }
    }

    static class FbPermissionsSignature {
        public String algorithm;
        public String value;

        FbPermissionsSignature() {
        }
    }

    @Nullable
    @VisibleForTesting(otherwise = 2)
    protected FbPermissions getFbPermissionsFromAsset(Context context, String consumerPackageName, String providerPackageName) {
        JSONArray signaturesJsonArray;
        FbPermissions fbPermissions = new FbPermissions();
        try {
            AssetManager consumerAssetManager = context.createPackageContext(consumerPackageName, 0).getAssets();
            BufferedReader reader = new BufferedReader(new InputStreamReader(consumerAssetManager.open(ASSET_FILE)));
            StringBuilder assetFileContent = new StringBuilder();
            while (true) {
                String line = reader.readLine();
                if (line == null) {
                    break;
                }
                assetFileContent.append(line);
            }
            reader.close();
            if (assetFileContent.length() == 0) {
                this.mReporter.report(String.format("Consumer app '%s' has an empty FbPermissions asset file", consumerPackageName));
                return null;
            }
            JSONObject assetJsonObject = new JSONObject(assetFileContent.toString());
            if (!assetJsonObject.has(providerPackageName)) {
                return null;
            }
            JSONObject providerJsonObject = assetJsonObject.getJSONObject(providerPackageName);
            JSONArray permissionsJsonArray = providerJsonObject.getJSONArray(KEY_PERMISSIONS);
            if (permissionsJsonArray.length() == 0) {
                this.mReporter.report(String.format("Consumer app '%s' has an empty permissions list for '%s' provider", consumerPackageName, providerPackageName));
                return null;
            }
            for (int i = 0; i < permissionsJsonArray.length(); i++) {
                fbPermissions.permissions.add(permissionsJsonArray.getString(i));
            }
            if (providerJsonObject.has(KEY_SIGNATURES)) {
                signaturesJsonArray = providerJsonObject.getJSONArray(KEY_SIGNATURES);
            } else {
                signaturesJsonArray = new JSONArray();
                signaturesJsonArray.put(providerJsonObject.getJSONObject(KEY_SINGLE_SIGNATURE));
            }
            int i2 = 0;
            while (i2 < signaturesJsonArray.length()) {
                JSONObject signatureJsonObject = signaturesJsonArray.getJSONObject(i2);
                FbPermissionsSignature fbPermissionsSignature = new FbPermissionsSignature();
                JSONArray signaturesJsonArray2 = signaturesJsonArray;
                fbPermissionsSignature.algorithm = signatureJsonObject.getString(KEY_ALGORITHM);
                fbPermissionsSignature.value = signatureJsonObject.getString("value");
                fbPermissions.signatures.add(fbPermissionsSignature);
                i2++;
                signaturesJsonArray = signaturesJsonArray2;
            }
            return fbPermissions;
        } catch (PackageManager.NameNotFoundException e) {
            this.mReporter.report(String.format("Cannot create package context for '%s'", consumerPackageName));
            return null;
        } catch (IOException e2) {
            this.mReporter.report(String.format("Failed to read FBPermission asset file from package '%s': %s", consumerPackageName, e2.getMessage()));
            return null;
        } catch (JSONException e3) {
            this.mReporter.report(String.format("Failed to decode FBPermission asset file from package '%s' due to JSON exception: %s", consumerPackageName, e3.getMessage()));
            return null;
        }
    }
}
