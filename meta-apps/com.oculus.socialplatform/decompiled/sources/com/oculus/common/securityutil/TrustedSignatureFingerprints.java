package com.oculus.common.securityutil;

import java.util.Arrays;
import java.util.Collections;
import java.util.List;

/* loaded from: classes2.dex */
public class TrustedSignatureFingerprints {
    public static final List<TrustedSignatureFingerprint> DEBUG_SIGNATURES;
    public static final TrustedSignatureFingerprint FBANDROID_DEBUG;
    public static final TrustedSignatureFingerprint OCULUS_APPS;
    public static final TrustedSignatureFingerprint OCULUS_APPSV2;
    public static final TrustedSignatureFingerprint OCULUS_BUNDLES;
    public static final TrustedSignatureFingerprint OCULUS_CORE;
    public static final TrustedSignatureFingerprint OCULUS_DEVFEATURES;
    public static final TrustedSignatureFingerprint OCULUS_PRIVAPPS;
    public static final TrustedSignatureFingerprint OCULUS_PROD;
    public static final TrustedSignatureFingerprint OCULUS_TV;
    public static final List<TrustedSignatureFingerprint> RELEASE_SIGNATURES;

    static {
        TrustedSignatureFingerprint trustedSignatureFingerprint = new TrustedSignatureFingerprint("5e8f16062ea3cd2c4a0d547876baa6f38cabf625", "fac61745dc0903786fb9ede62a962b399f7348f0bb6f899b8332667591033b9c");
        FBANDROID_DEBUG = trustedSignatureFingerprint;
        TrustedSignatureFingerprint trustedSignatureFingerprint2 = new TrustedSignatureFingerprint("7812f16d300747a9ee108babf7a5b8f1d0dcec8a", "aced62d3ec7e1e1bbcfd17418908dfad77b55a730c55592e3a815fb3cae2d9e1");
        OCULUS_PRIVAPPS = trustedSignatureFingerprint2;
        TrustedSignatureFingerprint trustedSignatureFingerprint3 = new TrustedSignatureFingerprint("331660b6dd3bd582f3dfd3cbae4546724668a021", "dc2f834e3c1942378b14f076c82cd1ab59ea6566bff4730b2047e98efc9f9daf");
        OCULUS_APPS = trustedSignatureFingerprint3;
        TrustedSignatureFingerprint trustedSignatureFingerprint4 = new TrustedSignatureFingerprint("21aff94a6b0c3e5d6282b5d4b787a23c6179f786", "86c8c709964343f9d803ba4575980b96eec28f9b0ffe579dbbeb82a01c46b110");
        OCULUS_APPSV2 = trustedSignatureFingerprint4;
        TrustedSignatureFingerprint trustedSignatureFingerprint5 = new TrustedSignatureFingerprint("98a1809f3c3e79170e5df8135b500ecfa39df1be", "012f8165c191efe8fb0d6d4606aa4abac14d77d1d97d5340860c9f81045aa157");
        OCULUS_CORE = trustedSignatureFingerprint5;
        TrustedSignatureFingerprint trustedSignatureFingerprint6 = new TrustedSignatureFingerprint("4abf6684f28e130a3a372b27627f34ddd6775226", "65212908f06f1b8a7dece8fb15827fa6a70e2ef5a98b07dd67805c3643c5d3c3");
        OCULUS_PROD = trustedSignatureFingerprint6;
        TrustedSignatureFingerprint trustedSignatureFingerprint7 = new TrustedSignatureFingerprint("1ea1090a219afe7f966e35fe8c2a42f730937930", "359e34044991d38fc11d6d6abf904b0b0737efc4dfd2927a83632bcfac643111");
        OCULUS_TV = trustedSignatureFingerprint7;
        TrustedSignatureFingerprint trustedSignatureFingerprint8 = new TrustedSignatureFingerprint("59508d7a69209d9056686a2e87eb6ae154117a98", "adb3c1ac7d8ae78c9c067696baf23ca53c5dec221bf9a9b25432eba81f7b341a");
        OCULUS_DEVFEATURES = trustedSignatureFingerprint8;
        TrustedSignatureFingerprint trustedSignatureFingerprint9 = new TrustedSignatureFingerprint("cfd93665693a39ad2cb5a905b40121aa156f1f3a", "6631568ad0f84212370c35fb8c2e2401d0ce7df1a0b48d0aa9fd0c83bd4d933b");
        OCULUS_BUNDLES = trustedSignatureFingerprint9;
        RELEASE_SIGNATURES = Collections.unmodifiableList(Arrays.asList(trustedSignatureFingerprint3, trustedSignatureFingerprint4, trustedSignatureFingerprint5, trustedSignatureFingerprint2, trustedSignatureFingerprint6, trustedSignatureFingerprint7, trustedSignatureFingerprint8, trustedSignatureFingerprint9));
        DEBUG_SIGNATURES = Collections.unmodifiableList(Arrays.asList(trustedSignatureFingerprint));
    }
}
