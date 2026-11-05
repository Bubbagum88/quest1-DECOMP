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

/* loaded from: classes.dex */
public class CapabilitiesProvider extends ContentProvider {
    private static final int CODE_ACCOUNT_ACTIVEUSER_APPLICATION_ID_CAPABILITIES_DIR = 11;
    private static final int CODE_ACCOUNT_ACTIVEUSER_APPLICATION_ID_CAPABILITIES_ITEM = 12;
    private static final int CODE_ACCOUNT_ACTIVEUSER_APPLICATION_ID_CAPABILITIES_NAME_ITEM = 13;
    private static final int CODE_ACCOUNT_ACTIVEUSER_CAPABILITIES_DIR = 8;
    private static final int CODE_ACCOUNT_ACTIVEUSER_CAPABILITIES_ITEM = 9;
    private static final int CODE_ACCOUNT_ACTIVEUSER_CAPABILITIES_NAME_ITEM = 10;
    private static final int CODE_ACCOUNT_DIR = 1;
    private static final int CODE_ACCOUNT_ITEM = 2;
    private static final int CODE_ACTIVEUSER_DIR = 3;
    private static final int CODE_ACTIVEUSER_ITEM = 4;
    private static final int CODE_CAPABILITIES_DIR = 5;
    private static final int CODE_CAPABILITIES_ITEM = 6;
    private static final int CODE_CAPABILITIES_NAME_ITEM = 7;
    private static final String TAG = "CapabilitiesProvider";
    private static UriMatcher sUriMatcher = new UriMatcher(-1);
    private CapabilitiesDatabase mDatabase;
    private Pattern tagsPattern = Pattern.compile("tags\\s* IN\\s* \\((.*?)\\)");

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

    static {
        sUriMatcher.addURI(CapabilitiesProviderContract.AUTHORITY, CapabilitiesProviderContract.ACCOUNT_PATH, 1);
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
    public boolean onCreate() {
        this.mDatabase = CapabilitiesDatabase.getInstance(getContext());
        return true;
    }

    @Override // android.content.ContentProvider
    public Cursor query(Uri uri, String[] strArr, String str, String[] strArr2, String str2) throws NumberFormatException {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_capability_content_provider_event");
        analyticsEvent.setExtra("content_uri", uri.toString());
        analyticsEvent.setExtra("selection_args", strArr2);
        UnifiedTelemetryLogger.getInstance(getContext()).reportEvent(analyticsEvent, false);
        Log.d(TAG, "Capabilities Content Provider called " + uri.toString() + ", selection= " + str + ", selectionArgs=" + strArr2 + ", sortOrder= " + str2);
        int iMatch = sUriMatcher.match(uri);
        if (strArr2 == null && str != null && str.contains(CapabilitiesProviderContract.CAPABILITIES_TAGS_SELECTION)) {
            strArr2 = extractSelectionArgs(str);
        }
        switch (iMatch) {
            case 1:
                return this.mDatabase.account().selectAll();
            case 2:
                return this.mDatabase.account().selectById(Long.parseLong(uri.getLastPathSegment()));
            case 3:
                return this.mDatabase.activeUser().select();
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
                String str3 = uri.getPathSegments().get(3);
                if (TextUtils.isEmpty(str3)) {
                    Log.e(TAG, "CODE_ACCOUNT_ACTIVEUSER_APPLICATION_ID_CAPABILITIES_DIR - application id path segment was empty");
                    return null;
                }
                long j = Long.parseLong(str3);
                if (str == null) {
                    return this.mDatabase.accountApplicationCapabilities().selectAllForApplication(j);
                }
                if (str.contains(CapabilitiesProviderContract.CAPABILITIES_TAGS_SELECTION)) {
                    return this.mDatabase.accountApplicationCapabilities().selectByTagsForApplication(j, strArr2);
                }
                return null;
            case 12:
                List<String> pathSegments = uri.getPathSegments();
                String str4 = pathSegments.get(3);
                String str5 = pathSegments.get(5);
                if (TextUtils.isEmpty(str4) || TextUtils.isEmpty(str5)) {
                    Log.e(TAG, "CODE_ACCOUNT_ACTIVEUSER_APPLICATION_ID_CAPABILITIES_ITEM - application or capability id path segment were empty");
                    return null;
                }
                return this.mDatabase.accountApplicationCapabilities().selectByCapabilityIdForApplication(Long.parseLong(str5), Long.parseLong(str4));
            case 13:
                List<String> pathSegments2 = uri.getPathSegments();
                String str6 = pathSegments2.get(3);
                String str7 = pathSegments2.get(5);
                if (TextUtils.isEmpty(str6) || TextUtils.isEmpty(str7)) {
                    Log.e(TAG, "CODE_ACCOUNT_ACTIVEUSER_APPLICATION_ID_CAPABILITIES_NAME_ITEM - application id or capability name path segment were empty");
                    return null;
                }
                return this.mDatabase.accountApplicationCapabilities().selectByCapabilityNameForApplication(str7, Long.parseLong(str6));
            default:
                String str8 = "Invalid URI provided " + uri;
                analyticsEvent.setExtra("error", str8);
                UnifiedTelemetryLogger.getInstance(getContext()).reportEvent(analyticsEvent, false);
                throw new IllegalArgumentException(str8);
        }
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
                return "vnd.android.cursor.dir/com.oculus.identitymanagement.capabilities.contentprovider.account.activeuser.capabilities";
            case 9:
            case 10:
                return "vnd.android.cursor.item/com.oculus.identitymanagement.capabilities.contentprovider.account.activeuser.capabilities";
            case 11:
                return "vnd.android.cursor.dir/com.oculus.identitymanagement.capabilities.contentprovider.account.activeuser.capabilities";
            case 12:
            case 13:
                return "vnd.android.cursor.item/com.oculus.identitymanagement.capabilities.contentprovider.account.activeuser.capabilities";
            default:
                return null;
        }
    }
}
