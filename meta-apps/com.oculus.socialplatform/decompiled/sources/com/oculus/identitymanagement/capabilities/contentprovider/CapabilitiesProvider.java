package com.oculus.identitymanagement.capabilities.contentprovider;

import android.content.ContentProvider;
import android.content.ContentValues;
import android.content.UriMatcher;
import android.database.Cursor;
import android.net.Uri;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.identitymanagement.capabilities.database.CapabilitiesDatabase;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.List;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public class CapabilitiesProvider extends ContentProvider {
    public static final int CODE_ACCOUNT_ACTIVEUSER_APPLICATION_ID_CAPABILITIES_DIR = 11;
    public static final int CODE_ACCOUNT_ACTIVEUSER_APPLICATION_ID_CAPABILITIES_ITEM = 12;
    public static final int CODE_ACCOUNT_ACTIVEUSER_APPLICATION_ID_CAPABILITIES_NAME_ITEM = 13;
    public static final int CODE_ACCOUNT_ACTIVEUSER_CAPABILITIES_DIR = 8;
    public static final int CODE_ACCOUNT_ACTIVEUSER_CAPABILITIES_ITEM = 9;
    public static final int CODE_ACCOUNT_ACTIVEUSER_CAPABILITIES_NAME_ITEM = 10;
    public static final int CODE_ACCOUNT_DIR = 1;
    public static final int CODE_ACCOUNT_ITEM = 2;
    public static final int CODE_ACTIVEUSER_DIR = 3;
    public static final int CODE_ACTIVEUSER_ITEM = 4;
    public static final int CODE_CAPABILITIES_DIR = 5;
    public static final int CODE_CAPABILITIES_ITEM = 6;
    public static final int CODE_CAPABILITIES_NAME_ITEM = 7;
    public static final String TAG = "CapabilitiesProvider";
    public static UriMatcher sUriMatcher;
    public CapabilitiesDatabase mDatabase;
    public Pattern tagsPattern = Pattern.compile("tags\\s* IN\\s* \\((.*?)\\)");

    static {
        UriMatcher uriMatcher = new UriMatcher(-1);
        sUriMatcher = uriMatcher;
        uriMatcher.addURI(CapabilitiesProviderContract.AUTHORITY, CapabilitiesProviderContract.ACCOUNT_PATH, 1);
        sUriMatcher.addURI(CapabilitiesProviderContract.AUTHORITY, "account/#", 2);
        sUriMatcher.addURI(CapabilitiesProviderContract.AUTHORITY, CapabilitiesProviderContract.ACTIVEUSER_PATH, 3);
        sUriMatcher.addURI(CapabilitiesProviderContract.AUTHORITY, "activeuser/#", 4);
        sUriMatcher.addURI(CapabilitiesProviderContract.AUTHORITY, "capabilities", 5);
        sUriMatcher.addURI(CapabilitiesProviderContract.AUTHORITY, "capabilities/#", 6);
        sUriMatcher.addURI(CapabilitiesProviderContract.AUTHORITY, "capabilities/*", 7);
        sUriMatcher.addURI(CapabilitiesProviderContract.AUTHORITY, CapabilitiesProviderContract.ACCOUNT_ACTIVEUSER_CAPABILITIES_PATH, 8);
        sUriMatcher.addURI(CapabilitiesProviderContract.AUTHORITY, "account/activeuser/capabilities/#", 9);
        sUriMatcher.addURI(CapabilitiesProviderContract.AUTHORITY, "account/activeuser/capabilities/*", 10);
        sUriMatcher.addURI(CapabilitiesProviderContract.AUTHORITY, CapabilitiesProviderContract.ACCOUNT_ACTIVEUSER_APPLICATION_ID_CAPABILITIES_PATH, 11);
        sUriMatcher.addURI(CapabilitiesProviderContract.AUTHORITY, CapabilitiesProviderContract.ACCOUNT_ACTIVEUSER_APPLICATION_ID_CAPABILITIES_ID_PATH, 12);
        sUriMatcher.addURI(CapabilitiesProviderContract.AUTHORITY, CapabilitiesProviderContract.ACCOUNT_ACTIVEUSER_APPLICATION_ID_CAPABILITIES_NAME_PATH, 13);
    }

    @Override // android.content.ContentProvider
    public int delete(@NonNull Uri uri, @Nullable String str, @Nullable String[] strArr) {
        return 0;
    }

    @Override // android.content.ContentProvider
    @Nullable
    public Uri insert(@NonNull Uri uri, @Nullable ContentValues contentValues) {
        return null;
    }

    @Override // android.content.ContentProvider
    public int update(@NonNull Uri uri, @Nullable ContentValues contentValues, @Nullable String str, @Nullable String[] strArr) {
        return 0;
    }

    private String[] extractSelectionArgs(String str) {
        Matcher matcher = this.tagsPattern.matcher(str);
        return matcher.find() ? matcher.group(1).trim().replaceAll("'", "").replaceAll("\"", "").split("\\s*,\\s*") : new String[0];
    }

    @Override // android.content.ContentProvider
    public String getType(Uri uri) {
        switch (sUriMatcher.match(uri)) {
            case 1:
                return CapabilitiesProviderContract.ACCOUNT_MIME_DIR_TYPE;
            case 2:
                return CapabilitiesProviderContract.ACCOUNT_MIME_ITEM_TYPE;
            case 3:
                return CapabilitiesProviderContract.ACTIVEUSER_MIME_DIR_TYPE;
            case 4:
                return CapabilitiesProviderContract.ACTIVEUSER_MIME_ITEM_TYPE;
            case 5:
                return CapabilitiesProviderContract.CAPABILITIES_MIME_DIR_TYPE;
            case 6:
            case 7:
                return CapabilitiesProviderContract.CAPABILITIES_MIME_ITEM_TYPE;
            case 8:
            case 11:
                return "vnd.android.cursor.dir/com.oculus.identitymanagement.capabilities.contentprovider.account.activeuser.capabilities";
            case 9:
            case 10:
            case 12:
            case 13:
                return "vnd.android.cursor.item/com.oculus.identitymanagement.capabilities.contentprovider.account.activeuser.capabilities";
            default:
                return null;
        }
    }

    @Override // android.content.ContentProvider
    public boolean onCreate() {
        this.mDatabase = CapabilitiesDatabase.getInstance(getContext());
        return true;
    }

    @Override // android.content.ContentProvider
    public Cursor query(Uri uri, String[] strArr, String str, String[] strArr2, String str2) {
        String str3;
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_capability_content_provider_event");
        analyticsEvent.setExtra("content_uri", uri.toString());
        analyticsEvent.setExtra("selection_args", strArr2);
        UnifiedTelemetryLogger.getInstance(getContext()).reportEvent(analyticsEvent, false);
        String str4 = TAG;
        uri.toString();
        int match = sUriMatcher.match(uri);
        if (strArr2 == null && str != null && str.contains(CapabilitiesProviderContract.CAPABILITIES_TAGS_SELECTION)) {
            strArr2 = extractSelectionArgs(str);
        }
        switch (match) {
            case 1:
                return this.mDatabase.account().selectAll();
            case 2:
                return this.mDatabase.account().selectById(Long.parseLong(uri.getLastPathSegment()));
            case 3:
            case 4:
                return this.mDatabase.activeUser().select();
            case 5:
                if (str == null) {
                    return this.mDatabase.capability().selectAll();
                }
                if (str.contains(CapabilitiesProviderContract.CAPABILITIES_TAGS_SELECTION)) {
                    return this.mDatabase.capability().selectByTags(strArr2);
                }
                return null;
            case 6:
                return this.mDatabase.capability().selectById(Long.parseLong(uri.getLastPathSegment()));
            case 7:
                return this.mDatabase.capability().selectByName(uri.getLastPathSegment());
            case 8:
                if (str == null) {
                    return this.mDatabase.accountCapabilities().selectAllForActiveUser();
                }
                if (str.contains(CapabilitiesProviderContract.CAPABILITIES_TAGS_SELECTION)) {
                    return this.mDatabase.accountCapabilities().selectByTagsForActiveUser(strArr2);
                }
                return null;
            case 9:
                return this.mDatabase.accountCapabilities().selectByCapabilityIdForActiveUser(Long.parseLong(uri.getLastPathSegment()));
            case 10:
                return this.mDatabase.accountCapabilities().selectByCapabilityNameForActiveUser(uri.getLastPathSegment());
            case 11:
                String A0e = AnonymousClass001.A0e(uri.getPathSegments(), 3);
                if (!TextUtils.isEmpty(A0e)) {
                    long parseLong = Long.parseLong(A0e);
                    if (str == null) {
                        return this.mDatabase.accountApplicationCapabilities().selectAllForApplication(parseLong);
                    }
                    if (str.contains(CapabilitiesProviderContract.CAPABILITIES_TAGS_SELECTION)) {
                        return this.mDatabase.accountApplicationCapabilities().selectByTagsForApplication(parseLong, strArr2);
                    }
                    return null;
                }
                str3 = "CODE_ACCOUNT_ACTIVEUSER_APPLICATION_ID_CAPABILITIES_DIR - application id path segment was empty";
                break;
            case 12:
                List<String> pathSegments = uri.getPathSegments();
                String A0e2 = AnonymousClass001.A0e(pathSegments, 3);
                String A0e3 = AnonymousClass001.A0e(pathSegments, 5);
                if (!TextUtils.isEmpty(A0e2) && !TextUtils.isEmpty(A0e3)) {
                    long parseLong2 = Long.parseLong(A0e2);
                    return this.mDatabase.accountApplicationCapabilities().selectByCapabilityIdForApplication(Long.parseLong(A0e3), parseLong2);
                }
                str3 = "CODE_ACCOUNT_ACTIVEUSER_APPLICATION_ID_CAPABILITIES_ITEM - application or capability id path segment were empty";
                break;
                break;
            case 13:
                List<String> pathSegments2 = uri.getPathSegments();
                String A0e4 = AnonymousClass001.A0e(pathSegments2, 3);
                String A0e5 = AnonymousClass001.A0e(pathSegments2, 5);
                if (!TextUtils.isEmpty(A0e4) && !TextUtils.isEmpty(A0e5)) {
                    return this.mDatabase.accountApplicationCapabilities().selectByCapabilityNameForApplication(A0e5, Long.parseLong(A0e4));
                }
                str3 = "CODE_ACCOUNT_ACTIVEUSER_APPLICATION_ID_CAPABILITIES_NAME_ITEM - application id or capability name path segment were empty";
                break;
                break;
            default:
                String A0Y = AnonymousClass001.A0Y("Invalid URI provided ", uri);
                analyticsEvent.setExtra("error", A0Y);
                UnifiedTelemetryLogger.getInstance(getContext()).reportEvent(analyticsEvent, false);
                throw AnonymousClass001.A0M(A0Y);
        }
        Log.e(str4, str3);
        return null;
    }
}
