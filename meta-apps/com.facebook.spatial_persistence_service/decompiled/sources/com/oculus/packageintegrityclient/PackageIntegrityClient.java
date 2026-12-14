package com.oculus.packageintegrityclient;

import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.database.Cursor;
import android.net.Uri;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.core.view.MotionEventCompat;
import java.util.Locale;
import java.util.concurrent.CompletableFuture;
import java.util.function.Supplier;

/* loaded from: classes.dex */
public final class PackageIntegrityClient {
    private static final String CONTENT_AUTHORITY = "com.oculus.appsafety.provider.packageintegrity";
    private static final String CONTENT_PARAM_PACKAGE_NAME = "name";
    private static final String CONTENT_PATH = "package";
    public static final String PROJECTION_IS_DEVELOPER_META = "is_developer_for_meta";
    public static final String RESULT_TRUSTED = "trusted";
    public static final String RESULT_UNKNOWN = "unknown";
    public static final String RESULT_UNTRUSTED = "untrusted";
    public static final String PROJECTION_CLIENT_INFO_UPDATE_TIME_MS = "client_info_update_time_ms";
    public static final String PROJECTION_INSTALLED_CERT_FINGERPRINTS = "installed_cert_fingerprints";
    public static final String PROJECTION_IS_APPROVED = "is_approved";
    public static final String PROJECTION_IS_DEVELOPER_ORG_MEMBER = "is_developer_org_member";
    public static final String PROJECTION_IS_PUBLISHED = "is_published";
    public static final String PROJECTION_IS_TRUSTED = "is_trusted";
    public static final String PROJECTION_OFFICIAL_CERT_FINGERPRINTS = "official_cert_fingerprints";
    public static final String PROJECTION_SERVER_SYNC_TIME_MS = "server_sync_time_ms";
    public static final String[] ALL_PROJECTIONS = {PROJECTION_CLIENT_INFO_UPDATE_TIME_MS, PROJECTION_INSTALLED_CERT_FINGERPRINTS, PROJECTION_IS_APPROVED, PROJECTION_IS_DEVELOPER_ORG_MEMBER, PROJECTION_IS_PUBLISHED, PROJECTION_IS_TRUSTED, PROJECTION_OFFICIAL_CERT_FINGERPRINTS, PROJECTION_SERVER_SYNC_TIME_MS};

    public static String isPackageTrustedSync(Context context, String packageName) throws PackageManager.NameNotFoundException {
        PackageManager pm = context.getPackageManager();
        if (pm == null) {
            throw new IllegalStateException("getPackageManager() is null");
        }
        PackageInfo info = pm.getPackageInfo(packageName, 0);
        if (info.applicationInfo != null && (info.applicationInfo.flags & 1) == 1) {
            return RESULT_TRUSTED;
        }
        Cursor cursor = query(context, packageName, new String[]{PROJECTION_IS_TRUSTED, PROJECTION_IS_DEVELOPER_ORG_MEMBER, PROJECTION_IS_DEVELOPER_META});
        if (cursor == null) {
            throw new RuntimeException("Query failed");
        }
        if (cursor.getCount() == 0) {
            return "unknown";
        }
        cursor.moveToFirst();
        int isTrusted = cursor.getInt(cursor.getColumnIndexOrThrow(PROJECTION_IS_TRUSTED));
        int isDeveloper = cursor.getInt(cursor.getColumnIndex(PROJECTION_IS_DEVELOPER_ORG_MEMBER));
        int isDeveloperForMeta = cursor.getInt(cursor.getColumnIndex(PROJECTION_IS_DEVELOPER_META));
        return (isTrusted != 0 || isDeveloper == 1 || isDeveloperForMeta == 1) ? RESULT_TRUSTED : RESULT_UNTRUSTED;
    }

    @RequiresApi(api = MotionEventCompat.AXIS_DISTANCE)
    public static CompletableFuture<String> isPackageTrusted(final Context context, final String packageName) {
        return CompletableFuture.supplyAsync(new Supplier() { // from class: com.oculus.packageintegrityclient.-$$Lambda$PackageIntegrityClient$ZNRZD-v1aNU5157b7b2k9BsLbwM
            @Override // java.util.function.Supplier
            public final Object get() {
                return PackageIntegrityClient.lambda$isPackageTrusted$0(context, packageName);
            }
        });
    }

    static /* synthetic */ String lambda$isPackageTrusted$0(Context context, String packageName) {
        try {
            return isPackageTrustedSync(context, packageName);
        } catch (PackageManager.NameNotFoundException e) {
            throw new IllegalStateException(e.getMessage());
        }
    }

    public static String debug(Context context, String packageName) {
        Cursor cursor = query(context, packageName, ALL_PROJECTIONS);
        if (cursor == null) {
            return String.format(Locale.ENGLISH, "Query failed for: %s", packageName);
        }
        if (cursor.getCount() == 0) {
            return String.format(Locale.ENGLISH, "No Results for: %s", packageName);
        }
        cursor.moveToFirst();
        return String.format(Locale.ENGLISH, "package: %s\n%s: %d\n%s: %d\n%s: %d\n%s: %d\n%s: %s\n%s: %s\n%s: %d\n%s: %d", packageName, PROJECTION_IS_TRUSTED, Integer.valueOf(cursor.getInt(cursor.getColumnIndexOrThrow(PROJECTION_IS_TRUSTED))), PROJECTION_IS_APPROVED, Integer.valueOf(cursor.getInt(cursor.getColumnIndexOrThrow(PROJECTION_IS_APPROVED))), PROJECTION_IS_PUBLISHED, Integer.valueOf(cursor.getInt(cursor.getColumnIndexOrThrow(PROJECTION_IS_PUBLISHED))), PROJECTION_IS_DEVELOPER_ORG_MEMBER, Integer.valueOf(cursor.getInt(cursor.getColumnIndexOrThrow(PROJECTION_IS_DEVELOPER_ORG_MEMBER))), PROJECTION_INSTALLED_CERT_FINGERPRINTS, cursor.getString(cursor.getColumnIndexOrThrow(PROJECTION_INSTALLED_CERT_FINGERPRINTS)), PROJECTION_OFFICIAL_CERT_FINGERPRINTS, cursor.getString(cursor.getColumnIndexOrThrow(PROJECTION_OFFICIAL_CERT_FINGERPRINTS)), PROJECTION_CLIENT_INFO_UPDATE_TIME_MS, Long.valueOf(cursor.getLong(cursor.getColumnIndexOrThrow(PROJECTION_CLIENT_INFO_UPDATE_TIME_MS))), PROJECTION_SERVER_SYNC_TIME_MS, Long.valueOf(cursor.getLong(cursor.getColumnIndexOrThrow(PROJECTION_SERVER_SYNC_TIME_MS))));
    }

    @Nullable
    public static Cursor query(Context context, String packageName, String[] projection) {
        return context.getContentResolver().query(new Uri.Builder().scheme("content").authority(CONTENT_AUTHORITY).appendPath(CONTENT_PATH).appendQueryParameter(CONTENT_PARAM_PACKAGE_NAME, packageName).build(), projection, null, null, null);
    }
}
