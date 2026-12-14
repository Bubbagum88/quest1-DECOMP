package com.oculus.fitnesstracker.provider;

import X.AnonymousClass000;
import X.C06910gm;
import android.content.UriMatcher;
import android.net.Uri;
import com.oculus.fitnesstracker.provider.ContentType;
import java.util.HashMap;

/* loaded from: classes2.dex */
public final class Constants {
    public static final HashMap CONTENT;
    public static final UriMatcher CONTENT_URI_MATCHER;

    public static ContentType getContentTypeFor(Uri uri) {
        return (ContentType) CONTENT.get(ContentType.QueryMethod.fromValue(CONTENT_URI_MATCHER.match(uri)));
    }

    static {
        HashMap A0j = AnonymousClass000.A0j();
        CONTENT = A0j;
        UriMatcher uriMatcher = new UriMatcher(-1);
        CONTENT_URI_MATCHER = uriMatcher;
        C06910gm.A0z(uriMatcher, ContentType.QueryMethod.BLUETOOTH, "bluetooth", A0j);
        C06910gm.A0z(uriMatcher, ContentType.QueryMethod.INTENSITY, "intensity", A0j);
        C06910gm.A0z(uriMatcher, ContentType.QueryMethod.DAILY_SUMMARY_STATS, "daily-summary-stats", A0j);
        C06910gm.A0z(uriMatcher, ContentType.QueryMethod.ACHIEVEMENTS, "achievements", A0j);
        C06910gm.A0z(uriMatcher, ContentType.QueryMethod.EFFORT, "effort", A0j);
    }
}
