package com.oculus.userserver.managerservice.callerverifiers;

import android.content.Context;
import android.content.pm.Signature;
import android.os.Binder;
import android.os.Build;
import android.os.Process;
import com.facebook.inject.ForAppContext;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.ImmutableListMultimap;
import com.oculus.signature.SignatureHelper;
import com.oculus.userserver.api.OculusUserManager;
import com.oculus.util.constants.OculusConstants;
import java.util.Arrays;
import java.util.HashSet;
import java.util.List;
import java.util.Set;
import kotlin.AnonymousClass00;
import kotlin.DC;
import kotlin.DP;
import kotlin.DU;
import kotlin.Mc;
import kotlin.R9;

@Dependencies({"_UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_ForAppContext_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class SignatureVerifier {
    public static final InternalSignatureVerifier APP_FIRST_TIME_NUX;
    public static final InternalSignatureVerifier APP_HOME;
    public static final InternalSignatureVerifier APP_HORIZON;
    public static final InternalSignatureVerifier APP_OCMS;
    public static final InternalSignatureVerifier APP_STORE;
    public static final InternalSignatureVerifier APP_SYSTEM_UTILITIES;
    public static final List<InternalSignatureVerifier> allVerifiers = AnonymousClass00.A0P();
    public static final Set<String> ALLOWLIST_SYSTEM_APPS = new HashSet(Arrays.asList(OculusConstants.PACKAGE_NAME_SYSTEM_UI, OculusConstants.VR_LOCKSCREEN_PACKAGE));
    public static final InternalSignatureVerifier APP_SHELL = A00(SignatureHelper.OCULUS_FIRST_PARTY_PROD_SIG, "com.oculus.vrshell");
    public static final InternalSignatureVerifier APP_SYSTEMUX = A00(SignatureHelper.OCULUS_CORE_RELEASE_SIGNATURE, "com.oculus.systemux");

    public static class InternalSignatureVerifier {
        public R9 mCallerVerifier;
        public final DP<Signature, String> trustedPackages;

        public InternalSignatureVerifier(DP<Signature, String> dp) {
            this.trustedPackages = dp;
        }
    }

    static {
        Signature signature = SignatureHelper.OCULUS_FIRST_PARTY_PROD_SIG;
        APP_HOME = A00(signature, "com.oculus.vrshell.home");
        APP_SYSTEM_UTILITIES = A00(signature, "com.oculus.systemutilities");
        APP_STORE = A00(signature, "com.oculus.store");
        APP_FIRST_TIME_NUX = A00(signature, "com.oculus.firsttimenux");
        Signature signature2 = SignatureHelper.OCULUS_PROD_RELEASE_SIGNATURE;
        APP_HORIZON = A00(signature2, "com.oculus.horizon");
        APP_OCMS = A00(signature2, "com.oculus.ocms");
    }

    @Inject
    public SignatureVerifier(@ForAppContext Context context) {
        for (InternalSignatureVerifier internalSignatureVerifier : allVerifiers) {
            internalSignatureVerifier.mCallerVerifier = new R9(context.getPackageManager(), internalSignatureVerifier.trustedPackages);
        }
    }

    public static InternalSignatureVerifier A00(Signature signature, String str) {
        DC A01 = ImmutableListMultimap.A01();
        A01.A04(signature, str);
        if (!Build.FINGERPRINT.endsWith("/release-keys")) {
            A01.A04(SignatureHelper.FBANDROID_FIRST_PARTY_DEBUG_SIG, str);
        }
        InternalSignatureVerifier internalSignatureVerifier = new InternalSignatureVerifier(A01.A03());
        allVerifiers.add(internalSignatureVerifier);
        return internalSignatureVerifier;
    }

    public final void A01(InternalSignatureVerifier... internalSignatureVerifierArr) {
        if (Binder.getCallingPid() != Process.myPid()) {
            int length = internalSignatureVerifierArr.length;
            if (length == 0) {
                throw AnonymousClass00.A08("Empty list of allowed apps");
            }
            int i = 0;
            do {
                InternalSignatureVerifier internalSignatureVerifier = internalSignatureVerifierArr[i];
                DU<String> it = internalSignatureVerifier.mCallerVerifier.A00().A02.iterator();
                while (it.hasNext()) {
                    if (ALLOWLIST_SYSTEM_APPS.contains(it.next())) {
                        return;
                    }
                }
                if (internalSignatureVerifier.mCallerVerifier.A00().A03) {
                    return;
                } else {
                    i++;
                }
            } while (i < length);
            SecurityException securityException = new SecurityException("Cannot access userserver api");
            Mc.A06(OculusUserManager.TAG, "API call failed signature verification for caller: %s", securityException, internalSignatureVerifierArr[0].mCallerVerifier.A00());
            throw securityException;
        }
    }
}
