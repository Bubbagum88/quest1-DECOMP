package com.oculus.common.socialtablet.util;

import android.content.Context;
import android.content.SharedPreferences;
import android.net.Uri;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.RequiresApi;
import com.facebook.acra.config.StartupBlockingConfig;
import com.facebook.infer.annotation.Nullsafe;
import java.nio.charset.Charset;
import java.nio.charset.StandardCharsets;
import java.security.InvalidKeyException;
import java.security.NoSuchAlgorithmException;
import java.time.Clock;
import java.util.Base64;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.stream.Collectors;
import java.util.stream.Stream;
import javax.crypto.Mac;
import javax.crypto.spec.SecretKeySpec;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NavigationSigner {
    public static final String HMAC = "HmacSHA256";
    public static final String LONG_LIVED_QUERY_KEY = "long_lived";
    public static final int SIGNATURE_EXPIRATION_TIME_MS = 10000;
    public static final String SIGNATURE_QUERY_KEY = "signature";
    public static final String SIGN_SECRET_KEY = "SOCIAL_TABLET.SIGNATURE_SECRET";
    public static final String STORAGE_KEY = "com.oculus.common.socialtablet.SHARED_1P_STORAGE";
    public static final String TAG = "NavigationSigner";
    public static final String TIMESTAMP_QUERY_KEY = "timestamp";

    public static boolean isFresh(String str) {
        try {
            return Long.parseLong(str) > Clock.systemUTC().instant().toEpochMilli() - StartupBlockingConfig.BLOCKING_UPLOAD_MAX_WAIT_MILLIS;
        } catch (NumberFormatException unused) {
            return false;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000e, code lost:
    
        if (android.os.Build.TYPE.equals(com.oculus.libraryapi.OVRLibrary.BUILD_TYPE_USER_DEBUG) == false) goto L6;
     */
    @androidx.annotation.RequiresApi(api = 26)
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean isValid(android.content.Context r9, android.net.Uri r10, boolean r11) {
        /*
            r8 = 0
            r4 = 1
            if (r11 == 0) goto L10
            java.lang.String r1 = android.os.Build.TYPE
            java.lang.String r0 = "userdebug"
            boolean r0 = r1.equals(r0)
            r7 = 1
            if (r0 != 0) goto L11
        L10:
            r7 = 0
        L11:
            java.lang.String r3 = "signature"
            java.util.List r6 = r10.getQueryParameters(r3)
            java.lang.String r2 = "timestamp"
            java.util.List r5 = r10.getQueryParameters(r2)
            java.lang.String r1 = "long_lived"
            java.util.List r0 = r10.getQueryParameters(r1)
            java.lang.String r3 = r10.getQueryParameter(r3)
            java.lang.String r2 = r10.getQueryParameter(r2)
            java.lang.String r1 = r10.getQueryParameter(r1)
            int r0 = r0.size()
            if (r0 != r4) goto L41
            if (r1 == 0) goto L41
            java.lang.String r0 = "1"
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L4f
        L41:
            int r0 = r5.size()
            if (r0 != r4) goto L68
            if (r2 == 0) goto L68
            boolean r0 = isFresh(r2)
            if (r0 == 0) goto L68
        L4f:
            r1 = 1
        L50:
            if (r7 != 0) goto L66
            if (r6 == 0) goto L6a
            int r0 = r6.size()
            if (r0 != r4) goto L6a
            if (r1 == 0) goto L6a
            java.lang.String r0 = getSignature(r9, r10)
            boolean r0 = r0.equals(r3)
            if (r0 == 0) goto L6a
        L66:
            r8 = 1
            return r8
        L68:
            r1 = 0
            goto L50
        L6a:
            java.lang.String r3 = com.oculus.common.socialtablet.util.NavigationSigner.TAG
            java.lang.String r0 = "failed signature check, allowedDebugWithNoSignature: "
            java.lang.StringBuilder r2 = kotlin.AnonymousClass001.A0j(r0)
            r2.append(r11)
            java.lang.String r0 = ", build type: "
            r2.append(r0)
            java.lang.String r0 = android.os.Build.TYPE
            r2.append(r0)
            java.lang.String r0 = ", is debug build: "
            r2.append(r0)
            boolean r0 = com.oculus.common.socialtablet.BuildConfig.DEBUG
            r2.append(r0)
            java.lang.String r0 = ", passes time check: "
            r2.append(r0)
            r2.append(r1)
            java.lang.String r0 = ", current timestamp is approx:"
            r2.append(r0)
            java.time.Clock r0 = java.time.Clock.systemUTC()
            java.time.Instant r0 = r0.instant()
            long r0 = r0.toEpochMilli()
            java.lang.String r0 = kotlin.C1Gf.A0R(r2, r0)
            android.util.Log.w(r3, r0)
            return r8
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.socialtablet.util.NavigationSigner.isValid(android.content.Context, android.net.Uri, boolean):boolean");
    }

    @RequiresApi(api = 24)
    public static String getSignature(Context context, Uri uri) {
        SharedPreferences sharedPreferences = context.getSharedPreferences(STORAGE_KEY, 0);
        String string = sharedPreferences.getString(SIGN_SECRET_KEY, null);
        if (string == null) {
            SharedPreferences.Editor edit = sharedPreferences.edit();
            string = C1Gc.A0p();
            edit.putString(SIGN_SECRET_KEY, string);
            edit.apply();
        }
        String sortedQueryParams = sortedQueryParams(uri);
        try {
            Mac mac = Mac.getInstance(HMAC);
            Charset charset = StandardCharsets.UTF_8;
            byte[] bytes = sortedQueryParams.getBytes(charset);
            try {
                mac.init(new SecretKeySpec(string.getBytes(charset), HMAC));
                return Base64.getUrlEncoder().encodeToString(mac.doFinal(bytes));
            } catch (InvalidKeyException e) {
                Log.e(TAG, "Invalid key", e);
                throw C1Gf.A0H(e);
            }
        } catch (NoSuchAlgorithmException e2) {
            Log.e(TAG, "Invalid hash algorithm", e2);
            throw C1Gf.A0H(e2);
        }
    }

    public static /* synthetic */ boolean lambda$sortedQueryParams$0(String str) {
        return !SIGNATURE_QUERY_KEY.equals(str);
    }

    @RequiresApi(api = 26)
    public static String signQuery(Context context, String str, Clock clock) {
        if (TextUtils.isEmpty(str)) {
            return str;
        }
        long epochMilli = clock.instant().toEpochMilli();
        Uri parse = Uri.parse(str);
        Uri.Builder buildUpon = parse.buildUpon();
        String valueOf = String.valueOf(epochMilli);
        return parse.buildUpon().appendQueryParameter("timestamp", valueOf).appendQueryParameter(SIGNATURE_QUERY_KEY, getSignature(context, C1Gc.A0H(buildUpon, "timestamp", valueOf))).toString();
    }

    @RequiresApi(api = 26)
    public static String signQueryLongLived(Context context, String str) {
        if (TextUtils.isEmpty(str)) {
            return str;
        }
        Uri.Builder appendQueryParameter = C1Gd.A0G(str).appendQueryParameter(LONG_LIVED_QUERY_KEY, "1");
        return C1Gc.A0s(appendQueryParameter.appendQueryParameter(SIGNATURE_QUERY_KEY, getSignature(context, appendQueryParameter.build())));
    }

    @RequiresApi(api = 24)
    public static String sortedQueryParams(final Uri uri) {
        return (String) uri.getQueryParameterNames().stream().filter(new Predicate() { // from class: com.oculus.common.socialtablet.util.NavigationSigner$$ExternalSyntheticLambda1
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return !NavigationSigner.SIGNATURE_QUERY_KEY.equals(obj);
            }
        }).sorted().flatMap(new Function() { // from class: com.oculus.common.socialtablet.util.NavigationSigner$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                Stream sorted;
                sorted = uri.getQueryParameters((String) obj).stream().sorted();
                return sorted;
            }
        }).collect(Collectors.joining("|"));
    }

    @RequiresApi(api = 26)
    public static String signQuery(Context context, String str) {
        return C1Ge.A0f(context, str);
    }
}
