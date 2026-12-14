package X;

import android.net.Uri;

/* renamed from: X.0eZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05590eZ {
    public static final String[] A00 = {"persona_id", "locale", "name", "desc", "sample_url", "selected"};

    public static final Uri A00() {
        Uri build = new Uri.Builder().scheme("content").authority("com.facebook.assistant.common.config.tts").build();
        C02940Rv.A03(build);
        return build;
    }

    public static final Uri A01(String str, String str2) {
        Uri build = A00().buildUpon().appendPath(Integer.toString(1)).appendPath("tts_personas").appendPath("selection").build();
        C02940Rv.A03(build);
        Uri.Builder appendPath = build.buildUpon().appendPath(str);
        if (str2 != null) {
            appendPath.appendPath(str2);
        }
        Uri build2 = appendPath.build();
        C02940Rv.A03(build2);
        return build2;
    }
}
