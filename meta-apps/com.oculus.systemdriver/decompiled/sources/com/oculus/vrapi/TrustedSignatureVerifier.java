package com.oculus.vrapi;

import android.content.Context;
import android.content.pm.Signature;
import android.os.Build;
import android.util.Log;
import com.oculus.vrapi.TrustedSystemApps;
import java.security.NoSuchAlgorithmException;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public class TrustedSignatureVerifier {
    private static final String DEBUG_SHA1 = "DEBUG_SHA1";
    private static final String DEBUG_SHA256 = "DEBUG_SHA256";
    static final String OCULUS_ASSISTANT_PACKAGE_NAME = "com.oculus.assistant";
    static final String OCULUS_FINALVR_PACKAGE_NAME = "com.oculus.finalvr";
    static final String OCULUS_GUARDIAN_PACKAGE_NAME = "com.oculus.guardian";
    static final String OCULUS_HORIZON_PACKAGE_NAME = "com.oculus.horizon";
    static final String OCULUS_METACAM_PACKAGE_NAME = "com.oculus.metacam";
    static final String OCULUS_MONTEREYSETUP_PACKAGE_NAME = "com.oculus.MontereySetup";
    static final String OCULUS_MRSERVVICE_PACKAGE_NAME = "com.oculus.mrservice";
    static final String OCULUS_SHELLENV_PACKAGE_NAME = "com.oculus.shellenv";
    static final String OCULUS_SYSTEMUTILS_PACKAGE_NAME = "com.oculus.systemutilities";
    static final String OCULUS_SYSTEMUX_PACKAGE_NAME = "com.oculus.systemux";
    static final String OCULUS_VRSHELL_HOME_PACKAGE_NAME = "com.oculus.vrshell.home";
    static final String OCULUS_VRSHELL_PACKAGE_NAME = "com.oculus.vrshell";
    static final String OVRMETRICSERVICE_PACKAGE_NAME = "com.oculus.ovrmonitormetricsservice";
    private static final String RELEASE_SHA1 = "RELEASE_SHA1";
    private static final String RELEASE_SHA256 = "RELEASE_SHA256";
    private static final String TAG = "TrustedSignatureVerifier";
    private static Map<String, Map<String, String>> mSignatureMap;
    private static final char[] HEX_ARRAY = "0123456789abcdef".toCharArray();
    private static final String[] FirstPartySignatures = {"86c8c709964343f9d803ba4575980b96eec28f9b0ffe579dbbeb82a01c46b110", "dc2f834e3c1942378b14f076c82cd1ab59ea6566bff4730b2047e98efc9f9daf", "ca95a3ddab322269dd2009234feec08a33c4118d064d4220e5a1eaba83ca6d80", "1bb431fa295ebc9b81ec533685ba9b36f11a942d2c48b944703822740eac8337"};

    public static void GenerateSignatureMap() {
        if (mSignatureMap != null) {
            return;
        }
        mSignatureMap = new HashMap();
        for (TrustedSystemApps.SignatureInfo signatureInfo : TrustedSystemApps.SystemAppSignatures) {
            Map<String, String> sigs = new HashMap<>();
            if (signatureInfo.debugSha1 != null && signatureInfo.debugSha256 != null) {
                sigs.put(DEBUG_SHA1, signatureInfo.debugSha1);
                sigs.put(DEBUG_SHA256, signatureInfo.debugSha256);
            }
            if (signatureInfo.releaseSha1 != null && signatureInfo.releaseSha256 != null) {
                sigs.put(RELEASE_SHA1, signatureInfo.releaseSha1);
                sigs.put(RELEASE_SHA256, signatureInfo.releaseSha256);
            }
            mSignatureMap.put(signatureInfo.packageName, sigs);
        }
        mSignatureMap = Collections.unmodifiableMap(mSignatureMap);
    }

    public static boolean isSignatureValid(Context context, String callerPackageName) {
        Signature callerSignature = AppVerifier.getRawSignature(context, callerPackageName);
        try {
            Log.d(TAG, "Checking app signature for " + callerPackageName);
            String sha1 = HashHelper.getBase64Hash(callerSignature.toByteArray(), "SHA-1");
            String sha256 = HashHelper.getBase64Hash(callerSignature.toByteArray(), "SHA-256");
            String testPackageName = SystemProps.getString("debug.oculus.debugHash", "");
            if (!testPackageName.isEmpty()) {
                Signature testSignature = AppVerifier.getRawSignature(context, testPackageName);
                String testSha1 = HashHelper.getBase64Hash(testSignature.toByteArray(), "SHA-1");
                String testSha256 = HashHelper.getBase64Hash(testSignature.toByteArray(), "SHA-256");
                Log.d(TAG, "package '" + testPackageName + "' sha1 = '" + testSha1 + "'");
                Log.d(TAG, "package '" + testPackageName + "' sha256 = '" + testSha256 + "'");
            }
            Map<String, String> packageSignatures = mSignatureMap.get(callerPackageName);
            if (packageSignatures != null) {
                if ((!Build.TYPE.equals("user") || callerPackageName.equals(OCULUS_FINALVR_PACKAGE_NAME)) && sha1.equals(packageSignatures.get(DEBUG_SHA1)) && sha256.equals(packageSignatures.get(DEBUG_SHA256))) {
                    Log.d(TAG, "Package " + callerPackageName + " trusted due to DEBUG signature.");
                    return true;
                }
                if (sha1.equals(packageSignatures.get(RELEASE_SHA1)) && sha256.equals(packageSignatures.get(RELEASE_SHA256))) {
                    Log.d(TAG, "Package " + callerPackageName + " trusted due to RELEASE signature.");
                    return true;
                }
            }
            return false;
        } catch (NullPointerException e) {
            Log.w(TAG, "Null pointer exception");
            return false;
        } catch (NoSuchAlgorithmException e2) {
            Log.w(TAG, "Couldn't verify app signature");
            return false;
        }
    }

    public static String bytesToHexString(byte[] bytes) {
        char[] hexChars = new char[bytes.length * 2];
        for (int j = 0; j < bytes.length; j++) {
            int v = bytes[j] & 255;
            char[] cArr = HEX_ARRAY;
            hexChars[j * 2] = cArr[v >>> 4];
            hexChars[(j * 2) + 1] = cArr[v & 15];
        }
        return new String(hexChars);
    }

    public static boolean isFirstParty(Context context) {
        String pkgName = context.getPackageName();
        Signature sig = AppVerifier.getRawSignature(context, pkgName);
        try {
            String sha256 = bytesToHexString(HashHelper.getHash(sig.toByteArray(), "SHA-256"));
            Log.d(TAG, "sig for " + pkgName + ": " + sha256);
            for (int i = 0; i < FirstPartySignatures.length; i++) {
                if (sha256.equals(FirstPartySignatures[i])) {
                    Log.d(TAG, "isFirstParty() passed for " + pkgName);
                    return true;
                }
            }
            boolean isUserdevBuild = !Build.TYPE.equals("user");
            boolean failUserdevChecks = SystemProps.getBool("debug.oculus.failUserdevChecks", false);
            if (isUserdevBuild && failUserdevChecks) {
                for (int i2 = 0; i2 < TrustedSystemApps.SystemApps.length; i2++) {
                    if (pkgName.equals(TrustedSystemApps.SystemApps[i2])) {
                        Log.d(TAG, "isFirstParty() passed for " + pkgName + " because build is USERDEV");
                        return true;
                    }
                }
            }
            Log.d(TAG, "isFirstParty() failed for " + pkgName);
            return false;
        } catch (NullPointerException e) {
            Log.w(TAG, "Null pointer exception");
            return false;
        } catch (NoSuchAlgorithmException e2) {
            Log.w(TAG, "Couldn't verify app signature");
            return false;
        }
    }
}
