package com.oculus.fitnesstracker.provider;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C06910gm;
import android.content.UriMatcher;
import android.net.Uri;

/* loaded from: classes2.dex */
public class ContentType {
    public final String authority;
    public final String mimeType;
    public final String path;
    public final QueryMethod queryMethod;
    public final Uri uri;

    /* renamed from: com.oculus.fitnesstracker.provider.ContentType$1, reason: invalid class name */
    public /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$fitnesstracker$provider$ContentType$QueryMethod;

        static {
            int[] iArr = new int[QueryMethod.values().length];
            $SwitchMap$com$oculus$fitnesstracker$provider$ContentType$QueryMethod = iArr;
            try {
                AnonymousClass001.A0a(QueryMethod.ACHIEVEMENTS, iArr);
            } catch (NoSuchFieldError unused) {
            }
            try {
                AnonymousClass001.A0b(QueryMethod.DAILY_SUMMARY_STATS, iArr);
            } catch (NoSuchFieldError unused2) {
            }
            try {
                AnonymousClass001.A0c(QueryMethod.INTENSITY, iArr);
            } catch (NoSuchFieldError unused3) {
            }
            try {
                C06910gm.A1A(QueryMethod.EFFORT, iArr);
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    public enum QueryMethod {
        EFFORT(0),
        DAILY_SUMMARY_STATS(1),
        ACHIEVEMENTS(2),
        INTENSITY(3),
        BLUETOOTH(4);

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

    public void addToMatcher(UriMatcher uriMatcher) {
        uriMatcher.addURI(this.authority, this.path, this.queryMethod.value);
    }

    public String toString() {
        return this.uri.toString();
    }

    public ContentType(String str, String str2, QueryMethod queryMethod) {
        this.authority = str;
        this.path = str2;
        this.queryMethod = queryMethod;
        this.uri = Uri.parse(C000200j.A0J("content://", str, "/", str2));
        boolean z = true;
        switch (queryMethod.ordinal()) {
            case 1:
            case 2:
                break;
            default:
                z = false;
                break;
        }
        StringBuilder A0h = AnonymousClass000.A0h("vnd.android.cursor.");
        C06910gm.A1K(z ? "item" : "dir", "/", str, A0h);
        A0h.append(".");
        A0h.append(str2);
        this.mimeType = C06910gm.A0j(queryMethod, ".", A0h);
    }
}
