package com.oculus.ocms.library.provider;

import android.content.UriMatcher;
import android.net.Uri;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C01180Gw;
import kotlin.C04780kz;

/* loaded from: classes2.dex */
public class ContentType {
    public final String authority;
    public final String mimeType;
    public final String path;
    public final QueryMethod queryMethod;
    public final Uri uri;

    public enum QueryMethod {
        APPS_SINGLE(0),
        APPS_MULTIPLE(1),
        ASSETS_SINGLE_BY_ID(2),
        ASSETS_SINGLE_BY_FILENAME(3),
        ASSETS_MULTIPLE(4),
        APPS_SINGLE_BY_ID(5),
        APPS_WITH_UPDATES(6);

        public final int value;

        QueryMethod(int i) {
            this.value = i;
        }

        public static QueryMethod fromValue(int i) {
            for (QueryMethod queryMethod : values()) {
                if (queryMethod.value == i) {
                    return queryMethod;
                }
            }
            return null;
        }
    }

    public final void A00(UriMatcher uriMatcher) {
        uriMatcher.addURI(this.authority, this.path, this.queryMethod.value);
    }

    public final String toString() {
        return this.uri.toString();
    }

    public ContentType(QueryMethod queryMethod, String str, String str2) {
        this.authority = str;
        this.path = str2;
        this.queryMethod = queryMethod;
        this.uri = C01180Gw.A00(AnonymousClass008.A0D("content://", str, "/", str2));
        StringBuilder sbA0Y = AnonymousClass000.A0Y("vnd.android.cursor.");
        C04780kz.A1R(queryMethod == QueryMethod.APPS_MULTIPLE ? "dir" : "item", "/", str, sbA0Y);
        sbA0Y.append(".");
        sbA0Y.append(str2);
        this.mimeType = AnonymousClass000.A0N(queryMethod, ".", sbA0Y);
    }
}
