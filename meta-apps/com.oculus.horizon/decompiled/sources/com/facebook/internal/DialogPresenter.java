package com.facebook.internal;

import android.app.Activity;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.net.Uri;
import android.os.Bundle;
import com.facebook.FacebookActivity;
import com.facebook.FacebookException;
import com.facebook.FacebookSdk;
import com.facebook.appevents.AppEventsLogger;
import com.facebook.internal.Utility;
import java.security.NoSuchAlgorithmException;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C08530qc;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class DialogPresenter {

    public interface ParameterProvider {
        Bundle getLegacyParameters();

        Bundle getParameters();
    }

    public static void logDialogActivity(Context context, String str, String str2) {
        AppEventsLogger appEventsLogger = new AppEventsLogger(context, null);
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putString(AnalyticsEvents.PARAMETER_DIALOG_OUTCOME, str2);
        AppEventsLogger.A02(bundleA06, appEventsLogger, str, true);
    }

    public static void present(AppCall appCall, Activity activity) {
        activity.startActivityForResult(appCall.requestIntent, appCall.requestCode);
        AppCall.setCurrentPendingCall(appCall);
    }

    public static void setupAppCallForCannotShowError(AppCall appCall) {
        setupAppCallForErrorResult(appCall, C08540qd.A0K("Unable to show the provided content via the web or the installed version of the Facebook app. Some dialogs are only supported starting API 14."));
    }

    public static void setupAppCallForErrorResult(AppCall appCall, FacebookException facebookException) {
        if (facebookException != null) {
            Validate.hasFacebookActivity(C08530qc.A05(), true);
            Intent intentA0B = C08540qd.A0B();
            Validate.sdkInitialized();
            intentA0B.setClass(FacebookSdk.applicationContext, FacebookActivity.class);
            intentA0B.setAction(FacebookActivity.PASS_THROUGH_CANCEL_ACTION);
            NativeProtocol.setupProtocolRequestIntent(intentA0B, appCall.callId.toString(), null, NativeProtocol.getLatestKnownVersion(), NativeProtocol.createBundleForException(facebookException));
            appCall.requestIntent = intentA0B;
        }
    }

    public static boolean canPresentNativeDialogWithFeature(DialogFeature dialogFeature) {
        return getProtocolVersionForNativeDialog(dialogFeature) != -1;
    }

    public static boolean canPresentWebFallbackDialogWithFeature(DialogFeature dialogFeature) {
        return AnonymousClass000.A1V(getDialogWebFallbackUri(dialogFeature));
    }

    public static Uri getDialogWebFallbackUri(DialogFeature dialogFeature) {
        String strName = dialogFeature.name();
        Utility.DialogFeatureConfig dialogFeatureConfig = Utility.getDialogFeatureConfig(C08540qd.A0k(), dialogFeature.getAction(), strName);
        if (dialogFeatureConfig != null) {
            return dialogFeatureConfig.fallbackUrl;
        }
        return null;
    }

    public static int getProtocolVersionForNativeDialog(DialogFeature dialogFeature) {
        String strA0k = C08540qd.A0k();
        String action = dialogFeature.getAction();
        return NativeProtocol.getLatestAvailableProtocolVersionForAction(action, getVersionSpecForFeature(strA0k, action, dialogFeature));
    }

    public static int[] getVersionSpecForFeature(String str, String str2, DialogFeature dialogFeature) {
        Utility.DialogFeatureConfig dialogFeatureConfig = Utility.getDialogFeatureConfig(str, str2, dialogFeature.name());
        return dialogFeatureConfig != null ? dialogFeatureConfig.featureVersionSpec : new int[]{dialogFeature.getMinVersion()};
    }

    public static void setupAppCallForNativeDialog(AppCall appCall, ParameterProvider parameterProvider, DialogFeature dialogFeature) {
        String str;
        Context contextA05 = C08530qc.A05();
        String action = dialogFeature.getAction();
        int protocolVersionForNativeDialog = getProtocolVersionForNativeDialog(dialogFeature);
        if (protocolVersionForNativeDialog != -1) {
            Bundle parameters = NativeProtocol.isVersionCompatibleWithBucketedIntent(protocolVersionForNativeDialog) ? parameterProvider.getParameters() : parameterProvider.getLegacyParameters();
            if (parameters == null) {
                parameters = AnonymousClass000.A06();
            }
            Intent intentCreatePlatformActivityIntent = NativeProtocol.createPlatformActivityIntent(contextA05, appCall.callId.toString(), action, protocolVersionForNativeDialog, parameters);
            if (intentCreatePlatformActivityIntent != null) {
                appCall.requestIntent = intentCreatePlatformActivityIntent;
                return;
            }
            str = "Unable to create Intent; this likely means theFacebook app is not installed.";
        } else {
            str = "Cannot present this dialog. This likely means that the Facebook app is not installed.";
        }
        throw C08540qd.A0K(str);
    }

    public static void setupAppCallForValidationError(AppCall appCall, FacebookException facebookException) {
        setupAppCallForErrorResult(appCall, facebookException);
    }

    public static void setupAppCallForWebDialog(AppCall appCall, String str, Bundle bundle) {
        Validate.hasFacebookActivity(C08530qc.A05(), true);
        Validate.sdkInitialized();
        Validate.hasInternetPermissions(FacebookSdk.applicationContext, true);
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putString("action", str);
        bundleA06.putBundle("params", bundle);
        Intent intentA0B = C08540qd.A0B();
        NativeProtocol.setupProtocolRequestIntent(intentA0B, appCall.callId.toString(), str, NativeProtocol.getLatestKnownVersion(), bundleA06);
        Validate.sdkInitialized();
        intentA0B.setClass(FacebookSdk.applicationContext, FacebookActivity.class);
        intentA0B.setAction(FacebookDialogFragment.TAG);
        appCall.requestIntent = intentA0B;
    }

    public static void setupAppCallForWebFallbackDialog(AppCall appCall, Bundle bundle, DialogFeature dialogFeature) throws PackageManager.NameNotFoundException, NoSuchAlgorithmException {
        String strA09;
        String authority;
        String path;
        Validate.hasFacebookActivity(C08530qc.A05(), true);
        Validate.sdkInitialized();
        Validate.hasInternetPermissions(FacebookSdk.applicationContext, true);
        String strName = dialogFeature.name();
        Uri dialogWebFallbackUri = getDialogWebFallbackUri(dialogFeature);
        if (dialogWebFallbackUri != null) {
            Bundle queryParamsForPlatformActivityIntentWebFallback = ServerProtocol.getQueryParamsForPlatformActivityIntentWebFallback(appCall.callId.toString(), NativeProtocol.getLatestKnownVersion(), bundle);
            if (queryParamsForPlatformActivityIntentWebFallback != null) {
                if (dialogWebFallbackUri.isRelative()) {
                    authority = ServerProtocol.getDialogAuthority();
                    path = dialogWebFallbackUri.toString();
                } else {
                    authority = dialogWebFallbackUri.getAuthority();
                    path = dialogWebFallbackUri.getPath();
                }
                Uri uriBuildUri = Utility.buildUri(authority, path, queryParamsForPlatformActivityIntentWebFallback);
                Bundle bundleA06 = AnonymousClass000.A06();
                bundleA06.putString("url", uriBuildUri.toString());
                bundleA06.putBoolean(NativeProtocol.WEB_DIALOG_IS_FALLBACK, true);
                Intent intentA0B = C08540qd.A0B();
                NativeProtocol.setupProtocolRequestIntent(intentA0B, appCall.callId.toString(), dialogFeature.getAction(), NativeProtocol.getLatestKnownVersion(), bundleA06);
                Validate.sdkInitialized();
                intentA0B.setClass(FacebookSdk.applicationContext, FacebookActivity.class);
                intentA0B.setAction(FacebookDialogFragment.TAG);
                appCall.requestIntent = intentA0B;
                return;
            }
            strA09 = "Unable to fetch the app's key-hash";
        } else {
            strA09 = C003303x.A09("Unable to fetch the Url for the DialogFeature : '", strName, "'");
        }
        throw C08540qd.A0K(strA09);
    }

    public static void present(AppCall appCall, FragmentWrapper fragmentWrapper) {
        fragmentWrapper.startActivityForResult(appCall.requestIntent, appCall.requestCode);
        AppCall.setCurrentPendingCall(appCall);
    }
}
