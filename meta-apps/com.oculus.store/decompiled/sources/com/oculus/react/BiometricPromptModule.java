package com.oculus.react;

import X.AbstractC05910Op;
import X.AbstractC16150o7;
import X.AbstractC18160sF;
import X.AnonymousClass001;
import X.AnonymousClass075;
import X.C12060fs;
import android.app.Activity;
import android.hardware.biometrics.BiometricManager;
import android.hardware.biometrics.BiometricPrompt;
import android.os.CancellationSignal;
import com.facebook.react.bridge.Promise;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.xzdecoder.XzInputStream;
import java.util.concurrent.Executor;
import java.util.concurrent.atomic.AtomicBoolean;

@ReactModule(name = "BiometricPromptModule")
/* loaded from: classes.dex */
public final class BiometricPromptModule extends AbstractC18160sF {
    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public BiometricPromptModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
    }

    @Override // X.AbstractC18160sF
    public final void authenticate(final String str, final String str2, final Promise promise) {
        final int i;
        String str3;
        String str4;
        C12060fs.A0U(str, promise);
        AbstractC05910Op abstractC05910Op = this.A01;
        AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        final Activity activityA00 = abstractC05910Op.A00();
        if (activityA00 == null) {
            str3 = "E_NO_ACTIVITY";
            str4 = "Current activity does not exist";
        } else {
            if (str.length() != 0) {
                BiometricManager biometricManager = (BiometricManager) abstractC05910Op.getSystemService(BiometricManager.class);
                if (biometricManager != null) {
                    int iCanAuthenticate = biometricManager.canAuthenticate(15);
                    int iCanAuthenticate2 = biometricManager.canAuthenticate(XzInputStream.BUF_SIZE);
                    if (iCanAuthenticate != 0) {
                        i = iCanAuthenticate2 == 0 ? XzInputStream.BUF_SIZE : 32783;
                    }
                    AnonymousClass075.A00(new Runnable() { // from class: X.0sL
                        public static final String __redex_internal_original_name = "BiometricPromptModule$authenticate$1";

                        @Override // java.lang.Runnable
                        public final void run() {
                            Activity activity = activityA00;
                            BiometricPrompt.Builder confirmationRequired = new BiometricPrompt.Builder(activity).setTitle(str).setAllowedAuthenticators(i).setConfirmationRequired(false);
                            String str5 = str2;
                            if (str5 != null && str5.length() != 0) {
                                confirmationRequired.setDescription(str5);
                            }
                            BiometricPrompt biometricPromptBuild = confirmationRequired.build();
                            C12060fs.A0L(biometricPromptBuild);
                            final AtomicBoolean atomicBooleanA11 = AnonymousClass000.A11(false);
                            CancellationSignal cancellationSignal = new CancellationSignal();
                            Executor mainExecutor = activity.getMainExecutor();
                            final Promise promise2 = promise;
                            biometricPromptBuild.authenticate(cancellationSignal, mainExecutor, new BiometricPrompt.AuthenticationCallback() { // from class: X.0sM
                                @Override // android.hardware.biometrics.BiometricPrompt.AuthenticationCallback
                                public final void onAuthenticationError(int i2, CharSequence charSequence) {
                                    if (atomicBooleanA11.compareAndSet(false, true)) {
                                        AnonymousClass001.A1S(i2 == 14, promise2);
                                    }
                                }

                                @Override // android.hardware.biometrics.BiometricPrompt.AuthenticationCallback
                                public final void onAuthenticationSucceeded(BiometricPrompt.AuthenticationResult authenticationResult) {
                                    if (atomicBooleanA11.compareAndSet(false, true)) {
                                        AnonymousClass001.A1S(true, promise2);
                                    }
                                }
                            });
                        }
                    });
                    return;
                }
                AnonymousClass001.A1S(true, promise);
                return;
            }
            str3 = "E_INVALID_TITLE";
            str4 = "title must not be empty";
        }
        promise.reject(str3, str4);
    }

    @Override // X.AbstractC18160sF
    public final String getEnrollmentState() {
        BiometricManager biometricManager;
        try {
            biometricManager = (BiometricManager) AbstractC16150o7.A01(this).getSystemService(BiometricManager.class);
        } catch (SecurityException unused) {
            biometricManager = null;
        }
        if (biometricManager == null) {
            return "NONE";
        }
        boolean z = false;
        boolean z2 = biometricManager.canAuthenticate(15) == 0;
        try {
            z = biometricManager.canAuthenticate(XzInputStream.BUF_SIZE) == 0;
        } catch (SecurityException unused2) {
        }
        return z2 ? "ENROLLED" : z ? "PASSCODE_ONLY" : "NONE";
    }
}
