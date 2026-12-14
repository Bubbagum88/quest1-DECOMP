package X;

import android.content.Context;
import android.content.pm.PackageManager;
import android.content.res.Resources;
import android.text.TextUtils;
import android.util.Log;
import androidx.collection.SimpleArrayMap;
import androidx.core.os.ConfigurationCompat;
import com.facebook.errorreporting.lacrima.collector.critical.ComponentVersionCollector;
import com.oculus.deviceconfigclient.shared.Constants;
import com.oculus.presence.R;
import java.util.Locale;

/* renamed from: X.1V0, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1V0 {
    public static Locale A00;
    public static final SimpleArrayMap A01 = new SimpleArrayMap();

    public static String A03(Context context, String str) {
        Resources resources;
        String str2;
        String A0s;
        SimpleArrayMap simpleArrayMap = A01;
        synchronized (simpleArrayMap) {
            Locale locale = ConfigurationCompat.getLocales(context.getResources().getConfiguration()).get(0);
            if (!locale.equals(A00)) {
                simpleArrayMap.clear();
                A00 = locale;
            }
            String str3 = (String) simpleArrayMap.get(str);
            if (str3 == null) {
                try {
                    resources = context.getPackageManager().getResourcesForApplication(ComponentVersionCollector.GMS_PACKAGE_NAME);
                } catch (PackageManager.NameNotFoundException unused) {
                    resources = null;
                }
                str3 = null;
                if (resources != null) {
                    int identifier = resources.getIdentifier(str, Constants.STRING_TYPE_JSON_VALUE, ComponentVersionCollector.GMS_PACKAGE_NAME);
                    if (identifier == 0) {
                        str2 = "GoogleApiAvailability";
                        A0s = C02000zV.A0s(str, "Missing resource: ");
                    } else {
                        String string = resources.getString(identifier);
                        if (!TextUtils.isEmpty(string)) {
                            simpleArrayMap.put(str, string);
                            return string;
                        }
                        str2 = "GoogleApiAvailability";
                        A0s = C02000zV.A0s(str, "Got empty resource: ");
                    }
                    Log.w(str2, A0s);
                }
            }
            return str3;
        }
    }

    public static String A00(Context context) {
        String packageName = context.getPackageName();
        try {
            Context context2 = C1VL.A00(context).A00;
            return context2.getPackageManager().getApplicationLabel(context2.getPackageManager().getApplicationInfo(packageName, 0)).toString();
        } catch (PackageManager.NameNotFoundException | NullPointerException unused) {
            String str = context.getApplicationInfo().name;
            return TextUtils.isEmpty(str) ? packageName : str;
        }
    }

    public static String A01(Context context, int i) {
        int i2;
        String str;
        Resources resources = context.getResources();
        String A002 = A00(context);
        if (i == 1) {
            i2 = R.string.common_google_play_services_install_text;
        } else if (i == 2) {
            C1V9.A00(context);
            i2 = R.string.common_google_play_services_update_text;
        } else {
            if (i != 3) {
                if (i == 5) {
                    str = "common_google_play_services_invalid_account_text";
                } else if (i == 7) {
                    str = "common_google_play_services_network_error_text";
                } else if (i == 9) {
                    i2 = R.string.common_google_play_services_unsupported_text;
                } else if (i != 20) {
                    switch (i) {
                        case 16:
                            str = "common_google_play_services_api_unavailable_text";
                            break;
                        case 17:
                            str = "common_google_play_services_sign_in_failed_text";
                            break;
                        case 18:
                            i2 = R.string.common_google_play_services_updating_text;
                            break;
                        default:
                            i2 = R.string.common_google_play_services_unknown_issue;
                            break;
                    }
                } else {
                    str = "common_google_play_services_restricted_profile_text";
                }
                Resources resources2 = context.getResources();
                String A03 = A03(context, str);
                if (A03 == null) {
                    A03 = resources2.getString(R.string.common_google_play_services_unknown_issue);
                }
                return String.format(resources2.getConfiguration().locale, A03, A002);
            }
            i2 = R.string.common_google_play_services_enable_text;
        }
        return resources.getString(i2, A002);
    }

    public static String A02(Context context, int i) {
        String str;
        int i2;
        String str2;
        Resources resources = context.getResources();
        switch (i) {
            case 1:
                i2 = R.string.common_google_play_services_install_title;
                return resources.getString(i2);
            case 2:
                i2 = R.string.common_google_play_services_update_title;
                return resources.getString(i2);
            case 3:
                i2 = R.string.common_google_play_services_enable_title;
                return resources.getString(i2);
            case 4:
            case 6:
            case 18:
                return null;
            case 5:
                Log.e("GoogleApiAvailability", "An invalid account was specified when connecting. Please provide a valid account.");
                str = "common_google_play_services_invalid_account_title";
                return A03(context, str);
            case 7:
                Log.e("GoogleApiAvailability", "Network error occurred. Please retry request later.");
                str = "common_google_play_services_network_error_title";
                return A03(context, str);
            case 8:
                str2 = "Internal error occurred. Please see logs for detailed information";
                Log.e("GoogleApiAvailability", str2);
                return null;
            case 9:
                str2 = "Google Play services is invalid. Cannot recover.";
                Log.e("GoogleApiAvailability", str2);
                return null;
            case 10:
                str2 = "Developer error occurred. Please see logs for detailed information";
                Log.e("GoogleApiAvailability", str2);
                return null;
            case 11:
                str2 = "The application is not licensed to the user.";
                Log.e("GoogleApiAvailability", str2);
                return null;
            case 12:
            case 13:
            case 14:
            case 15:
            case 19:
            default:
                str2 = AnonymousClass001.A0x("Unexpected error code ", AnonymousClass003.A0V(33), i);
                Log.e("GoogleApiAvailability", str2);
                return null;
            case 16:
                str2 = "One of the API components you attempted to connect to is not available.";
                Log.e("GoogleApiAvailability", str2);
                return null;
            case 17:
                Log.e("GoogleApiAvailability", "The specified account could not be signed in.");
                str = "common_google_play_services_sign_in_failed_title";
                return A03(context, str);
            case 20:
                Log.e("GoogleApiAvailability", "The current user profile is restricted and could not use authenticated features.");
                str = "common_google_play_services_restricted_profile_title";
                return A03(context, str);
        }
    }
}
