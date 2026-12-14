package com.oculus.trex;

import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.Signature;
import android.os.Build;
import android.util.Log;
import java.security.NoSuchAlgorithmException;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public class PackageVerifier {
    private static final char[] HEX_ARRAY = "0123456789abcdef".toCharArray();
    private static final String KEY_DB_SHA1 = "DEBUG_SHA1";
    private static final String KEY_DB_SHA256 = "DEBUG_SHA256";
    private static final String KEY_RL_SHA1 = "RELEASE_SHA1";
    private static final String KEY_RL_SHA256 = "RELEASE_SHA256";
    private static final String TAG = "TREX";
    private static Map<String, Map<String, String>> signatureMap_;

    private static boolean isUserDevBuild() {
        String propValue = SystemProps.getString("ro.build.fingerprint", null);
        if (propValue == null) {
            return false;
        }
        return !propValue.endsWith("release-keys");
    }

    public static String BytesToHexString(byte[] bytes) {
        char[] hexChars = new char[bytes.length * 2];
        for (int j = 0; j < bytes.length; j++) {
            int v = bytes[j] & 255;
            char[] cArr = HEX_ARRAY;
            hexChars[j * 2] = cArr[v >>> 4];
            hexChars[(j * 2) + 1] = cArr[v & 15];
        }
        return new String(hexChars);
    }

    private static void addAppSignatures(Map<String, Map<String, String>> sigMap, String packageName, String debugSHA1, String debugSHA256, String releaseSHA1, String releaseSHA256) {
        Map<String, String> map = new HashMap<>();
        map.put(KEY_DB_SHA1, debugSHA1.toLowerCase());
        map.put(KEY_DB_SHA256, debugSHA256.toLowerCase());
        map.put(KEY_RL_SHA1, releaseSHA1.toLowerCase());
        map.put(KEY_RL_SHA256, releaseSHA256.toLowerCase());
        sigMap.put(packageName, Collections.unmodifiableMap(map));
    }

    private static void generateSignatureMap() {
        if (signatureMap_ != null) {
            return;
        }
        signatureMap_ = new HashMap();
        addAppSignatures(signatureMap_, "com.oculus.bodyapiservice", "5e8f16062ea3cd2c4a0d547876baa6f38cabf625", "fac61745dc0903786fb9ede62a962b399f7348f0bb6f899b8332667591033b9c", "21aff94a6b0c3e5d6282b5d4b787a23c6179f786", "86c8c709964343f9d803ba4575980b96eec28f9b0ffe579dbbeb82a01c46b110");
        addAppSignatures(signatureMap_, "com.oculus.mrservice", "331660b6dd3bd582f3dfd3cbae4546724668a021", "dc2f834e3c1942378b14f076c82cd1ab59ea6566bff4730b2047e98efc9f9daf", "331660b6dd3bd582f3dfd3cbae4546724668a021", "dc2f834e3c1942378b14f076c82cd1ab59ea6566bff4730b2047e98efc9f9daf");
        addAppSignatures(signatureMap_, "com.oculus.fitnesstracker", "5e8f16062ea3cd2c4a0d547876baa6f38cabf625", "fac61745dc0903786fb9ede62a962b399f7348f0bb6f899b8332667591033b9c", "21aff94a6b0c3e5d6282b5d4b787a23c6179f786", "86c8c709964343f9d803ba4575980b96eec28f9b0ffe579dbbeb82a01c46b110");
        addAppSignatures(signatureMap_, "com.facebook.spatial_persistence_service", "5e8f16062ea3cd2c4a0d547876baa6f38cabf625", "fac61745dc0903786fb9ede62a962b399f7348f0bb6f899b8332667591033b9c", "21aff94a6b0c3e5d6282b5d4b787a23c6179f786", "86c8c709964343f9d803ba4575980b96eec28f9b0ffe579dbbeb82a01c46b110");
        addAppSignatures(signatureMap_, "com.oculus.systemdriver", "5e8f16062ea3cd2c4a0d547876baa6f38cabf625", "fac61745dc0903786fb9ede62a962b399f7348f0bb6f899b8332667591033b9c", "331660b6dd3bd582f3dfd3cbae4546724668a021", "dc2f834e3c1942378b14f076c82cd1ab59ea6566bff4730b2047e98efc9f9daf");
        addAppSignatures(signatureMap_, "com.oculus.cvp", "5e8f16062ea3cd2c4a0d547876baa6f38cabf625", "fac61745dc0903786fb9ede62a962b399f7348f0bb6f899b8332667591033b9c", "21aff94a6b0c3e5d6282b5d4b787a23c6179f786", "86c8c709964343f9d803ba4575980b96eec28f9b0ffe579dbbeb82a01c46b110");
        signatureMap_ = Collections.unmodifiableMap(signatureMap_);
    }

    private static Signature getPackageSignature(PackageInfo packageInfo) {
        if (packageInfo.signatures == null || packageInfo.signatures.length == 0) {
            throw new RuntimeException(packageInfo.packageName);
        }
        if (packageInfo.signatures.length > 1) {
            throw new RuntimeException(packageInfo.packageName);
        }
        if (packageInfo.signatures[0] == null) {
            throw new RuntimeException(packageInfo.packageName);
        }
        return packageInfo.signatures[0];
    }

    private static boolean isTrustedSignature(Context ctx, String packageName, Signature sig) {
        String sha1;
        String sha256;
        Map<String, String> packageSigs;
        try {
            sha1 = BytesToHexString(HashHelper.getHash(sig.toByteArray(), HashHelper.SHA1));
            sha256 = BytesToHexString(HashHelper.getHash(sig.toByteArray(), HashHelper.SHA256));
            Log.d(TAG, "sha1 hash = " + sha1);
            Log.d(TAG, "sha256 hash = " + sha256);
            generateSignatureMap();
            packageSigs = signatureMap_.get(packageName);
        } catch (NullPointerException e) {
            Log.e(TAG, "Null pointer exception!");
        } catch (NoSuchAlgorithmException e2) {
            Log.e(TAG, "Couldn't verify app signature!");
        } catch (Exception ex) {
            Log.e(TAG, "Exception: '" + ex.getMessage() + "'");
        }
        if (packageSigs == null) {
            return false;
        }
        if (!Build.TYPE.equals("user")) {
            Log.d(TAG, "Verifying debug signature... ");
            if (sha1.equals(packageSigs.get(KEY_DB_SHA1)) && sha256.equals(packageSigs.get(KEY_DB_SHA256))) {
                Log.d(TAG, "Debug signature verified!");
                return true;
            }
        }
        Log.d(TAG, "Verifying release signature... ");
        if (sha1.equals(packageSigs.get(KEY_RL_SHA1)) && sha256.equals(packageSigs.get(KEY_RL_SHA256))) {
            Log.d(TAG, "Release signature verified!");
            return true;
        }
        Log.e(TAG, "Signature verification failed!");
        return false;
    }

    private static boolean isPackageAllowed(Context ctx, PackageInfo pi) {
        try {
            Signature sig = getPackageSignature(pi);
            Log.d(TAG, "Package '" + pi.packageName + "' signature is " + sig);
            return isTrustedSignature(ctx, pi.packageName, sig);
        } catch (RuntimeException ex) {
            Log.e(TAG, "Runtime exception '" + ex.getMessage() + "'");
            return false;
        }
    }

    public static boolean isPackageAllowed(Context ctx, String packageName) {
        Log.d(TAG, "PackageVerifier.isPackageAllowed");
        if (isUserDevBuild()) {
            Log.d(TAG, "Package " + packageName + " verified because build is userdev");
            return true;
        }
        try {
            PackageManager pm = ctx.getPackageManager();
            PackageInfo pi = pm.getPackageInfo(packageName, 64);
            if (pi == null) {
                throw new RuntimeException(packageName);
            }
            return isPackageAllowed(ctx, pi);
        } catch (PackageManager.NameNotFoundException e) {
            Log.e(TAG, "Package '" + packageName + "' was not found!");
            return false;
        } catch (RuntimeException ex) {
            Log.e(TAG, "Runtime exception: " + ex.getMessage());
            return false;
        }
    }
}
