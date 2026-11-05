package com.oculus.panelapp.settings.service;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.multiverse.Multiverse;
import com.facebook.secure.trustedapp.TrustedCaller;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.settings.util.SettingsServiceLogger;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsServiceCallerVerifier {
    private static final String TAG = LoggingUtil.tag(SettingsServiceCallerVerifier.class);
    private static final TrustedCaller TRUSTED_CALLER = Multiverse.ANY_APP_SIGNED_WITH_OCULUS_PLATFORM_APPS_KEY.getTrustedCallerBuilder().build();

    @Nullable
    private static Reporter REPORTER = null;

    public static void setLogger(@Nullable final SettingsServiceLogger settingsServiceLogger) {
        if (settingsServiceLogger == null) {
            REPORTER = null;
        } else {
            REPORTER = new Reporter() { // from class: com.oculus.panelapp.settings.service.SettingsServiceCallerVerifier.1
                @Override // com.facebook.secure.logger.Reporter
                public void report(String str) {
                    report(SettingsServiceCallerVerifier.TAG, str, null);
                }

                @Override // com.facebook.secure.logger.Reporter
                public void report(String str, String str2, @Nullable Throwable th) {
                    settingsServiceLogger.logInvalidCaller();
                    settingsServiceLogger.logSettingsServiceException(StringFormatUtil.formatStrLocaleSafe("%s: %s %s %s", SettingsServiceCallerVerifier.TAG, str, str2, th != null ? th.toString() : ""));
                }
            };
        }
    }

    public static boolean isTrustedApp(Context context) {
        return TRUSTED_CALLER.isCallerAppTrusted(context, REPORTER);
    }
}
