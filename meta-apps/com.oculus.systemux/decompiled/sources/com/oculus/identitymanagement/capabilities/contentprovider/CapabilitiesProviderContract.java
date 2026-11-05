package com.oculus.identitymanagement.capabilities.contentprovider;

import android.net.Uri;

/* loaded from: classes.dex */
public final class CapabilitiesProviderContract {
    public static final String ACCOUNT_ACTIVEUSER_APPLICATION_ID_CAPABILITIES_ID_PATH = "account/activeuser/application/#/capabilities/#";
    public static final String ACCOUNT_ACTIVEUSER_APPLICATION_ID_CAPABILITIES_MIME_DIR_TYPE = "vnd.android.cursor.dir/com.oculus.identitymanagement.capabilities.contentprovider.account.activeuser.capabilities";
    public static final String ACCOUNT_ACTIVEUSER_APPLICATION_ID_CAPABILITIES_MIME_ITEM_TYPE = "vnd.android.cursor.item/com.oculus.identitymanagement.capabilities.contentprovider.account.activeuser.capabilities";
    public static final String ACCOUNT_ACTIVEUSER_APPLICATION_ID_CAPABILITIES_NAME_PATH = "account/activeuser/application/#/capabilities/*";
    public static final String ACCOUNT_ACTIVEUSER_APPLICATION_ID_CAPABILITIES_PATH = "account/activeuser/application/#/capabilities";
    public static final String ACCOUNT_ACTIVEUSER_CAPABILITIES_MIME_DIR_TYPE = "vnd.android.cursor.dir/com.oculus.identitymanagement.capabilities.contentprovider.account.activeuser.capabilities";
    public static final String ACCOUNT_ACTIVEUSER_CAPABILITIES_MIME_ITEM_TYPE = "vnd.android.cursor.item/com.oculus.identitymanagement.capabilities.contentprovider.account.activeuser.capabilities";
    public static final String ACCOUNT_ACTIVEUSER_CAPABILITIES_PATH = "account/activeuser/capabilities";
    public static final String ACCOUNT_MIME_DIR_TYPE = "vnd.android.cursor.dir/com.oculus.identitymanagement.capabilities.contentprovider.account";
    public static final String ACCOUNT_MIME_ITEM_TYPE = "vnd.android.cursor.item/com.oculus.identitymanagement.capabilities.contentprovider.account";
    public static final String ACCOUNT_PATH = "account";
    public static final String ACTIVEUSER_MIME_DIR_TYPE = "vnd.android.cursor.dir/com.oculus.identitymanagement.capabilities.contentprovider.activeuser";
    public static final String ACTIVEUSER_MIME_ITEM_TYPE = "vnd.android.cursor.item/com.oculus.identitymanagement.capabilities.contentprovider.activeuser";
    public static final String ACTIVEUSER_PATH = "activeuser";
    public static final int APPLICATION_ID_PATH_SEGMENT_INDEX = 3;
    public static final String APPLICATION_PATH = "application";
    public static final String AUTHORITY = "com.oculus.identitymanagement.capabilities.contentprovider";
    public static final String CAPABILITIES_MIME_DIR_TYPE = "vnd.android.cursor.dir/com.oculus.identitymanagement.capabilities.contentprovider.capabilities";
    public static final String CAPABILITIES_MIME_ITEM_TYPE = "vnd.android.cursor.item/com.oculus.identitymanagement.capabilities.contentprovider.capabilities";
    public static final String CAPABILITIES_PATH = "capabilities";
    public static final String CAPABILITIES_TAGS_SELECTION = "tags IN";
    public static final int CAPABILITY_ID_PATH_SEGMENT_INDEX = 5;
    public static final String SCHEME = "content://";
    public static final String URI_MATCH_ID = "/#";
    public static final String URI_MATCH_STR = "/*";
    public static final String VENDOR_ANDROID_MIME_DIR_TYPE = "vnd.android.cursor.dir";
    public static final String VENDOR_ANDROID_MIME_ITEM_TYPE = "vnd.android.cursor.item";
    public static final String _ID = "_id";
    public static final Uri ACCOUNT_URI = Uri.parse("content://com.oculus.identitymanagement.capabilities.contentprovider/account");
    public static final Uri ACTIVEUSER_URI = Uri.parse("content://com.oculus.identitymanagement.capabilities.contentprovider/activeuser");
    public static final Uri CAPABILITIES_URI = Uri.parse("content://com.oculus.identitymanagement.capabilities.contentprovider/capabilities");
    public static final Uri ACCOUNT_ACTIVEUSER_CAPABILITIES_URI = Uri.parse("content://com.oculus.identitymanagement.capabilities.contentprovider/account/activeuser/capabilities");

    private CapabilitiesProviderContract() {
    }
}
