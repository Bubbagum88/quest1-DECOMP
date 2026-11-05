package com.facebook.secure.trustedapp;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.pm.PackageManager;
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
    private static FbPermission sInstance;
    private Reporter mReporter = new LocalReporter();

    private FbPermission() {
    }

    public static synchronized FbPermission get() {
        if (sInstance == null) {
            sInstance = new FbPermission();
        }
        return sInstance;
    }

    public static synchronized FbPermission get(Reporter reporter) {
        return get().setReporter(reporter);
    }

    protected static List<String> getAppFbPermissionsFromManifest(Context context, AppIdentity appIdentity) {
        ArrayList arrayList = new ArrayList();
        for (String str : AppVerifier.getPackageNamesFromUid(context, appIdentity.getUid())) {
            arrayList.addAll(getAppFbPermissionsFromManifest(context, str));
        }
        return arrayList;
    }

    @VisibleForTesting
    protected static List<String> getAppFbPermissionsFromManifest(Context context, String str) {
        List<String> listEmptyList = Collections.emptyList();
        try {
            Bundle bundle = context.getPackageManager().getApplicationInfo(str, 128).metaData;
            if (bundle != null && bundle.size() > 0) {
                listEmptyList = new ArrayList<>();
                for (String str2 : bundle.keySet()) {
                    if (str2.contains(".fbpermission.")) {
                        listEmptyList.add(str2);
                    }
                }
            }
            return listEmptyList;
        } catch (PackageManager.NameNotFoundException unused) {
            return Collections.emptyList();
        }
    }

    FbPermission setReporter(Reporter reporter) {
        this.mReporter = reporter;
        return this;
    }

    boolean checkFbPermission(Context context, @Nullable AppIdentity appIdentity, String str, boolean z) {
        boolean zVerifyFbPermission = verifyFbPermission(context, appIdentity, str);
        if (!zVerifyFbPermission) {
            logCheckResult(String.format("FBPermission '%s' was not granted to %s", str, appIdentity), z);
        }
        return zVerifyFbPermission || z;
    }

    private boolean verifyFbPermission(Context context, @Nullable AppIdentity appIdentity, String str) {
        if (appIdentity == null) {
            return false;
        }
        return verifyFbPermission(context, appIdentity.getUid(), str);
    }

    private boolean verifyFbPermission(Context context, int i, String str) {
        String[] packageNamesFromUid = AppVerifier.getPackageNamesFromUid(context, i);
        if (packageNamesFromUid.length > 1) {
            this.mReporter.report(String.format("UID '%d' is shared by multiple packages: %s", Integer.valueOf(i), Arrays.toString(packageNamesFromUid)));
        }
        boolean z = false;
        for (String str2 : packageNamesFromUid) {
            if (verifyFbPermission(context, str2, str)) {
                z = true;
            }
        }
        if (!z) {
            this.mReporter.report(String.format("FBPermission '%s' was not granted to UID '%d' (packages: '%s')", str, Integer.valueOf(i), Arrays.toString(packageNamesFromUid)));
        }
        return z;
    }

    @VisibleForTesting
    protected boolean verifyFbPermission(Context context, String str, String str2) throws PackageManager.NameNotFoundException, IOException {
        if (!doesAppHasFbPermissions(context, str)) {
            return false;
        }
        FbPermissions fbPermissionsFromAsset = getFbPermissionsFromAsset(context, str, context.getPackageName());
        if (fbPermissionsFromAsset == null) {
            this.mReporter.report(String.format("Failed to read fb permissions from '%s' asset", str));
            return false;
        }
        if (!fbPermissionsFromAsset.permissions.contains(str2)) {
            this.mReporter.report(String.format("Missing FBPermission '%s' in '%s' required by '%s'", str2, str, context.getPackageName()));
            return false;
        }
        if (fbPermissionsFromAsset.signatures.isEmpty()) {
            this.mReporter.report(String.format("Missing signature entry while verifying '%s' from package '%s'", str2, str));
            return false;
        }
        try {
            String sha256Hash = AppVerifier.getSignatureFromPackageName(context, str).getSha256Hash();
            long versionCodeFromPackageName = AppVerifier.getVersionCodeFromPackageName(context, str);
            if (sha256Hash == null || versionCodeFromPackageName <= 0) {
                this.mReporter.report(String.format("Invalid key hash or version code for package '%s' while verifying '%s'", str, str2));
                return false;
            }
            for (FbPermissionsSignature fbPermissionsSignature : fbPermissionsFromAsset.signatures) {
                String str3 = fbPermissionsSignature.algorithm;
                String str4 = fbPermissionsSignature.value;
                if (TextUtils.isEmpty(str4) || TextUtils.isEmpty(str3)) {
                    this.mReporter.report(String.format("Invalid signature for package '%s' while verifying '%s': algorithm(%s), value(%s)", str, str2, str3, str4));
                } else if (verifyFbPermissionSignature(context, str, String.valueOf(versionCodeFromPackageName), sha256Hash, fbPermissionsFromAsset.permissions, str4, str3)) {
                    return true;
                }
            }
            return false;
        } catch (SecurityException unused) {
            this.mReporter.report(String.format("Invalid developer key for package '%s' while verifying '%s'", str, str2));
            return false;
        }
    }

    public static boolean doesAppHasFbPermissions(Context context, String str) throws IOException {
        if (AllFamilyTrustedSignatures.isDebugSignatureHash(AppVerifier.getSignatureFromPackageName(context, context.getPackageName()))) {
            return !getAppFbPermissionsFromManifest(context, str).isEmpty();
        }
        String[] list = context.createPackageContext(str, 0).getAssets().list("");
        if (list == null) {
            return false;
        }
        for (String str2 : list) {
            if (str2.equals("fbpermissions.json")) {
                return true;
            }
        }
        return false;
    }

    private void logCheckResult(String str, boolean z) {
        String str2;
        if (z) {
            str2 = String.format("%s; request is allowed for fail-open", str);
        } else {
            str2 = String.format("%s; request is denied for fail-close", str);
        }
        this.mReporter.report(str2);
    }

    @VisibleForTesting
    protected boolean verifyFbPermissionSignature(Context context, String str, String str2, String str3, Set<String> set, String str4, String str5) {
        String packageName = context.getPackageName();
        try {
            return doSignatureVerification(getPublicKey(context, packageName), binaryEncode(set, str, str2, str3, packageName), Base64.decode(str4, 10), str5);
        } catch (FbPermissionEncoder.EncoderException unused) {
            this.mReporter.report("Failed to encode data using FbPermissionEncoder");
            return false;
        } catch (SecurityException unused2) {
            this.mReporter.report("Failed to get provider package signature");
            return false;
        } catch (InvalidKeyException unused3) {
            this.mReporter.report("Invalid public key");
            return false;
        } catch (NoSuchAlgorithmException unused4) {
            this.mReporter.report("Unsupported signature algorithm");
            return false;
        } catch (SignatureException unused5) {
            this.mReporter.report("Signature type wrong or improperly encoded");
            return false;
        } catch (CertificateException unused6) {
            this.mReporter.report("Failed to get public key due to certificate exception");
            return false;
        }
    }

    private static byte[] binaryEncode(Set<String> set, String str, String str2, String str3, String str4) throws FbPermissionEncoder.EncoderException {
        FbPermissionEncoder fbPermissionEncoder = new FbPermissionEncoder();
        fbPermissionEncoder.update(set, (byte) 1);
        fbPermissionEncoder.update(str, (byte) 2);
        fbPermissionEncoder.update(str2, (byte) 3);
        fbPermissionEncoder.update(str3, (byte) 4);
        fbPermissionEncoder.update(str4, (byte) 5);
        return fbPermissionEncoder.getEncoded();
    }

    private static boolean doSignatureVerification(PublicKey publicKey, byte[] bArr, byte[] bArr2, String str) throws NoSuchAlgorithmException, SignatureException, InvalidKeyException {
        Signature signature = Signature.getInstance(str);
        signature.initVerify(publicKey);
        signature.update(bArr);
        return signature.verify(bArr2);
    }

    private static PublicKey getPublicKey(Context context, String str) throws CertificateException {
        return CertificateFactory.getInstance("X.509").generateCertificate(new ByteArrayInputStream(AppVerifier.getRawSignature(context, str).toByteArray())).getPublicKey();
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
    @VisibleForTesting
    protected FbPermissions getFbPermissionsFromAsset(Context context, String str, String str2) throws IOException {
        JSONArray jSONArray;
        FbPermissions fbPermissions = new FbPermissions();
        try {
            BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(context.createPackageContext(str, 0).getAssets().open("fbpermissions.json")));
            StringBuilder sb = new StringBuilder();
            while (true) {
                String line = bufferedReader.readLine();
                if (line == null) {
                    break;
                }
                sb.append(line);
            }
            bufferedReader.close();
            if (sb.length() == 0) {
                this.mReporter.report(String.format("Consumer app '%s' has an empty FbPermissions asset file", str));
                return null;
            }
            JSONObject jSONObject = new JSONObject(sb.toString());
            if (!jSONObject.has(str2)) {
                return null;
            }
            JSONObject jSONObject2 = jSONObject.getJSONObject(str2);
            JSONArray jSONArray2 = jSONObject2.getJSONArray("permissions");
            if (jSONArray2.length() == 0) {
                this.mReporter.report(String.format("Consumer app '%s' has an empty permissions list for '%s' provider", str, str2));
                return null;
            }
            for (int i = 0; i < jSONArray2.length(); i++) {
                fbPermissions.permissions.add(jSONArray2.getString(i));
            }
            if (jSONObject2.has("signatures")) {
                jSONArray = jSONObject2.getJSONArray("signatures");
            } else {
                JSONArray jSONArray3 = new JSONArray();
                jSONArray3.put(jSONObject2.getJSONObject("signature"));
                jSONArray = jSONArray3;
            }
            for (int i2 = 0; i2 < jSONArray.length(); i2++) {
                JSONObject jSONObject3 = jSONArray.getJSONObject(i2);
                FbPermissionsSignature fbPermissionsSignature = new FbPermissionsSignature();
                fbPermissionsSignature.algorithm = jSONObject3.getString("algorithm");
                fbPermissionsSignature.value = jSONObject3.getString("value");
                fbPermissions.signatures.add(fbPermissionsSignature);
            }
            return fbPermissions;
        } catch (PackageManager.NameNotFoundException unused) {
            this.mReporter.report(String.format("Cannot create package context for '%s'", str));
            return null;
        } catch (IOException e) {
            this.mReporter.report(String.format("Failed to read FBPermission asset file from package '%s': %s", str, e.getMessage()));
            return null;
        } catch (JSONException e2) {
            this.mReporter.report(String.format("Failed to decode FBPermission asset file from package '%s' due to JSON exception: %s", str, e2.getMessage()));
            return null;
        }
    }
}
