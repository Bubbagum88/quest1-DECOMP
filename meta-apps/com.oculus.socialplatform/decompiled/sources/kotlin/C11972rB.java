package kotlin;

import android.content.Context;
import android.content.pm.PackageManager;
import android.content.res.Resources;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.deviceconfigclient.shared.Constants;
import com.oculus.socialplatform.R;
import java.util.Locale;
import javax.annotation.concurrent.GuardedBy;

/* renamed from: X.2rB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11972rB {

    @Nullable
    @GuardedBy("sCache")
    public static Locale A00;

    @GuardedBy("sCache")
    public static final C03d<String, String> A01 = new C03d<>();

    @Nullable
    public static String A03(Context context, String str) {
        Resources resources;
        String str2;
        String concat;
        C03d<String, String> c03d = A01;
        synchronized (c03d) {
            Locale A2p = new C0wQ(C1Gd.A0C(context).getLocales()).A2p(0);
            if (!A2p.equals(A00)) {
                c03d.clear();
                A00 = A2p;
            }
            String str3 = c03d.get(str);
            if (str3 == null) {
                try {
                    resources = context.getPackageManager().getResourcesForApplication("com.google.android.gms");
                } catch (PackageManager.NameNotFoundException unused) {
                    resources = null;
                }
                str3 = null;
                if (resources != null) {
                    int identifier = resources.getIdentifier(str, Constants.STRING_TYPE_JSON_VALUE, "com.google.android.gms");
                    if (identifier == 0) {
                        str2 = "GoogleApiAvailability";
                        concat = str.length() != 0 ? "Missing resource: ".concat(str) : new String("Missing resource: ");
                    } else {
                        String string = resources.getString(identifier);
                        if (!TextUtils.isEmpty(string)) {
                            c03d.put(str, string);
                            return string;
                        }
                        str2 = "GoogleApiAvailability";
                        concat = str.length() != 0 ? "Got empty resource: ".concat(str) : new String("Got empty resource: ");
                    }
                    Log.w(str2, concat);
                }
            }
            return str3;
        }
    }

    public static String A00(Context context) {
        String packageName = context.getPackageName();
        try {
            Context context2 = C12032rK.A00(context).A00;
            return context2.getPackageManager().getApplicationLabel(context2.getPackageManager().getApplicationInfo(packageName, 0)).toString();
        } catch (PackageManager.NameNotFoundException | NullPointerException unused) {
            String str = context.getApplicationInfo().name;
            return TextUtils.isEmpty(str) ? packageName : str;
        }
    }

    @NonNull
    public static String A01(Context context, int i) {
        int i2;
        String str;
        Resources resources = context.getResources();
        String A002 = A00(context);
        if (i == 1) {
            i2 = R.string.common_google_play_services_install_text;
        } else if (i == 2) {
            C12002rG.A00(context);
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
        return C1Gc.A0q(resources, A002, i2);
    }

    @Nullable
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
                str2 = AnonymousClass001.A0a("Unexpected error code ", AnonymousClass002.A06(33), i);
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
