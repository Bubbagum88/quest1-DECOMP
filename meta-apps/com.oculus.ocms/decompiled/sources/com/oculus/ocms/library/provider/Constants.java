package com.oculus.ocms.library.provider;

import android.content.UriMatcher;
import com.oculus.ocms.library.provider.ContentType;
import com.oculus.ocms.library.provider.contract.OCMSLibraryContract;
import com.oculus.ocms.library.provider.contract.OCMSPublicLibraryContract;
import java.util.HashMap;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public final class Constants {
    public static final HashMap<ContentType.QueryMethod, ContentType> CONTENT = AnonymousClass000.A0e();
    public static final HashMap<ContentType.QueryMethod, ContentType> PUBLICCONTENT = AnonymousClass000.A0e();
    public static final UriMatcher CONTENT_URI_MATCHER = new UriMatcher(-1);
    public static final UriMatcher PUBLIC_CONTENT_URI_MATCHER = new UriMatcher(-1);

    static {
        ContentType contentType = new ContentType(ContentType.QueryMethod.ASSETS_SINGLE_BY_ID, OCMSLibraryContract.AUTHORITY, OCMSLibraryContract.MATCHER_PATH_ASSET_BY_ID);
        ContentType contentType2 = new ContentType(ContentType.QueryMethod.ASSETS_SINGLE_BY_FILENAME, OCMSLibraryContract.AUTHORITY, OCMSLibraryContract.MATCHER_PATH_ASSET_BY_FILENAME);
        ContentType contentType3 = new ContentType(ContentType.QueryMethod.ASSETS_MULTIPLE, OCMSLibraryContract.AUTHORITY, OCMSLibraryContract.MATCHER_PATH_ASSETS);
        HashMap<ContentType.QueryMethod, ContentType> map = CONTENT;
        map.put(contentType.queryMethod, contentType);
        map.put(contentType2.queryMethod, contentType2);
        map.put(contentType3.queryMethod, contentType3);
        UriMatcher uriMatcher = CONTENT_URI_MATCHER;
        contentType.A00(uriMatcher);
        contentType2.A00(uriMatcher);
        contentType3.A00(uriMatcher);
        ContentType contentType4 = new ContentType(ContentType.QueryMethod.APPS_SINGLE, OCMSLibraryContract.AUTHORITY, "apps/*");
        ContentType contentType5 = new ContentType(ContentType.QueryMethod.APPS_SINGLE_BY_ID, OCMSLibraryContract.AUTHORITY, OCMSLibraryContract.MATCHER_PATH_APP_BY_ID);
        ContentType contentType6 = new ContentType(ContentType.QueryMethod.APPS_MULTIPLE, OCMSLibraryContract.AUTHORITY, "apps");
        ContentType contentType7 = new ContentType(ContentType.QueryMethod.APPS_WITH_UPDATES, OCMSLibraryContract.AUTHORITY, "apps_with_updates");
        map.put(contentType4.queryMethod, contentType4);
        map.put(contentType5.queryMethod, contentType5);
        map.put(contentType6.queryMethod, contentType6);
        map.put(contentType7.queryMethod, contentType7);
        contentType4.A00(uriMatcher);
        contentType5.A00(uriMatcher);
        contentType6.A00(uriMatcher);
        contentType7.A00(uriMatcher);
        ContentType contentType8 = new ContentType(ContentType.QueryMethod.APPS_SINGLE, OCMSPublicLibraryContract.AUTHORITY, "apps/*");
        ContentType contentType9 = new ContentType(ContentType.QueryMethod.APPS_MULTIPLE, OCMSPublicLibraryContract.AUTHORITY, "apps");
        HashMap<ContentType.QueryMethod, ContentType> map2 = PUBLICCONTENT;
        map2.put(contentType8.queryMethod, contentType8);
        map2.put(contentType9.queryMethod, contentType9);
        UriMatcher uriMatcher2 = PUBLIC_CONTENT_URI_MATCHER;
        contentType8.A00(uriMatcher2);
        contentType9.A00(uriMatcher2);
    }
}
