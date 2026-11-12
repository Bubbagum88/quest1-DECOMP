package X;

import android.util.JsonReader;
import com.facebook.common.stringformat.StringFormatUtil;
import java.io.IOException;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.11z, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C222811z {
    public final Map<String, String> A00;

    public C222811z(Map<String, String> map) {
        this.A00 = map;
    }

    public static C222811z A00(JsonReader jsonReader) throws IOException {
        HashMap mapA0w = AnonymousClass000.A0w();
        jsonReader.beginObject();
        while (jsonReader.hasNext()) {
            String strNextName = jsonReader.nextName();
            String str = "version_code";
            if (!strNextName.equals("version_code")) {
                str = "branch";
                if (!strNextName.equals("branch")) {
                    str = "commit";
                    if (!strNextName.equals("commit")) {
                        str = "build_date";
                        if (!strNextName.equals("build_date")) {
                            str = "ota_version_name";
                            if (!strNextName.equals("ota_version_name")) {
                                jsonReader.skipValue();
                            }
                        }
                    }
                }
            }
            mapA0w.put(str, jsonReader.nextString());
        }
        jsonReader.endObject();
        return new C222811z(mapA0w);
    }

    public final String A01(String str) {
        String strA0g = AnonymousClass001.A0g(str, this.A00);
        if (strA0g == null) {
            Object[] objArr = {str};
            if (C18J.A00()) {
                C18D.A01(C222811z.class.getSimpleName(), StringFormatUtil.formatStrLocaleSafe("Cannot find value for key %s", objArr));
            }
        }
        return strA0g;
    }
}
