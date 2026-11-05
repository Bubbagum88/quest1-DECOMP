package com.oculus.common.socialtablet.util;

import android.content.Context;
import android.content.SharedPreferences;
import android.net.Uri;
import android.os.Build;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.RequiresApi;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialtablet.BuildConfig;
import java.nio.charset.StandardCharsets;
import java.security.InvalidKeyException;
import java.security.NoSuchAlgorithmException;
import java.time.Clock;
import java.util.Base64;
import java.util.List;
import java.util.UUID;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.stream.Collectors;
import javax.crypto.Mac;
import javax.crypto.spec.SecretKeySpec;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class NavigationSigner {
    private static final String HMAC = "HmacSHA256";
    private static final String LONG_LIVED_QUERY_KEY = "long_lived";
    private static final int SIGNATURE_EXPIRATION_TIME_MS = 10000;
    private static final String SIGNATURE_QUERY_KEY = "signature";
    private static final String SIGN_SECRET_KEY = "SOCIAL_TABLET.SIGNATURE_SECRET";
    private static final String STORAGE_KEY = "com.oculus.common.socialtablet.SHARED_1P_STORAGE";
    private static final String TAG = "NavigationSigner";
    private static final String TIMESTAMP_QUERY_KEY = "timestamp";

    @RequiresApi(api = 24)
    private static String sortedQueryParams(final Uri uri) {
        return (String) uri.getQueryParameterNames().stream().filter(new Predicate() { // from class: com.oculus.common.socialtablet.util.-$$Lambda$NavigationSigner$ynNHJnswoM04WKnQfWh7sprM_Ho
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return NavigationSigner.lambda$sortedQueryParams$0((String) obj);
            }
        }).sorted().flatMap(new Function() { // from class: com.oculus.common.socialtablet.util.-$$Lambda$NavigationSigner$O938It739bXjhVagyBOqHGkvuIU
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return uri.getQueryParameters((String) obj).stream().sorted();
            }
        }).collect(Collectors.joining("|"));
    }

    static /* synthetic */ boolean lambda$sortedQueryParams$0(String str) {
        return !SIGNATURE_QUERY_KEY.equals(str);
    }

    @RequiresApi(api = 26)
    public static String signQuery(Context context, String str) {
        return signQuery(context, str, Clock.systemUTC());
    }

    @RequiresApi(api = 26)
    public static String signQuery(Context context, String str, Clock clock) throws NoSuchAlgorithmException, InvalidKeyException {
        if (TextUtils.isEmpty(str)) {
            return str;
        }
        long epochMilli = clock.instant().toEpochMilli();
        Uri uri = Uri.parse(str);
        return uri.buildUpon().appendQueryParameter(TIMESTAMP_QUERY_KEY, String.valueOf(epochMilli)).appendQueryParameter(SIGNATURE_QUERY_KEY, getSignature(context, uri.buildUpon().appendQueryParameter(TIMESTAMP_QUERY_KEY, String.valueOf(epochMilli)).build())).toString();
    }

    @RequiresApi(api = 26)
    public static String signQueryLongLived(Context context, String str) {
        if (TextUtils.isEmpty(str)) {
            return str;
        }
        Uri.Builder builderAppendQueryParameter = Uri.parse(str).buildUpon().appendQueryParameter(LONG_LIVED_QUERY_KEY, "1");
        return builderAppendQueryParameter.appendQueryParameter(SIGNATURE_QUERY_KEY, getSignature(context, builderAppendQueryParameter.build())).build().toString();
    }

    @RequiresApi(api = 26)
    public static boolean isValid(Context context, Uri uri, boolean z) {
        boolean z2 = false;
        boolean z3 = z && Build.TYPE.equals("userdebug");
        List<String> queryParameters = uri.getQueryParameters(SIGNATURE_QUERY_KEY);
        List<String> queryParameters2 = uri.getQueryParameters(TIMESTAMP_QUERY_KEY);
        List<String> queryParameters3 = uri.getQueryParameters(LONG_LIVED_QUERY_KEY);
        String queryParameter = uri.getQueryParameter(SIGNATURE_QUERY_KEY);
        String queryParameter2 = uri.getQueryParameter(TIMESTAMP_QUERY_KEY);
        String queryParameter3 = uri.getQueryParameter(LONG_LIVED_QUERY_KEY);
        boolean z4 = (queryParameters3.size() == 1 && queryParameter3 != null && queryParameter3.equals("1")) || (queryParameters2.size() == 1 && queryParameter2 != null && isFresh(queryParameter2));
        if (z3 || (queryParameters != null && queryParameters.size() == 1 && z4 && getSignature(context, uri).equals(queryParameter))) {
            z2 = true;
        }
        if (!z2) {
            Log.w(TAG, "failed signature check, allowedDebugWithNoSignature: " + z + ", build type: " + Build.TYPE + ", is debug build: " + BuildConfig.DEBUG + ", passes time check: " + z4 + ", current timestamp is approx:" + Clock.systemUTC().instant().toEpochMilli());
        }
        return z2;
    }

    private static boolean isFresh(String str) {
        try {
            return Long.parseLong(str) > Clock.systemUTC().instant().toEpochMilli() - 10000;
        } catch (NumberFormatException unused) {
            return false;
        }
    }

    @RequiresApi(api = 24)
    private static String getSignature(Context context, Uri uri) throws NoSuchAlgorithmException, InvalidKeyException {
        SharedPreferences sharedPreferences = context.getSharedPreferences(STORAGE_KEY, 0);
        String string = sharedPreferences.getString(SIGN_SECRET_KEY, null);
        if (string == null) {
            SharedPreferences.Editor editorEdit = sharedPreferences.edit();
            string = UUID.randomUUID().toString();
            editorEdit.putString(SIGN_SECRET_KEY, string);
            editorEdit.apply();
        }
        String strSortedQueryParams = sortedQueryParams(uri);
        try {
            Mac mac = Mac.getInstance(HMAC);
            byte[] bytes = strSortedQueryParams.getBytes(StandardCharsets.UTF_8);
            try {
                mac.init(new SecretKeySpec(string.getBytes(StandardCharsets.UTF_8), HMAC));
                return Base64.getUrlEncoder().encodeToString(mac.doFinal(bytes));
            } catch (InvalidKeyException e) {
                Log.e(TAG, "Invalid key", e);
                throw new RuntimeException(e);
            }
        } catch (NoSuchAlgorithmException e2) {
            Log.e(TAG, "Invalid hash algorithm", e2);
            throw new RuntimeException(e2);
        }
    }
}
