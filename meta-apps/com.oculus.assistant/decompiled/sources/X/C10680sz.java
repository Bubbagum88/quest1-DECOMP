package X;

import android.util.JsonReader;
import android.util.JsonToken;
import com.facebook.common.stringformat.StringFormatUtil;

/* renamed from: X.0sz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10680sz {
    public static void A00(JsonReader jsonReader, C0MP c0mp, String str) {
        while (jsonReader.hasNext()) {
            JsonToken peek = jsonReader.peek();
            if (peek == JsonToken.NUMBER) {
                C0MP.A01(c0mp, Double.valueOf(jsonReader.nextDouble()));
            } else if (peek == JsonToken.STRING) {
                C0MP.A01(c0mp, jsonReader.nextString());
            } else if (peek == JsonToken.BOOLEAN) {
                C0MP.A01(c0mp, Boolean.valueOf(jsonReader.nextBoolean()));
            } else if (peek == JsonToken.BEGIN_OBJECT) {
                jsonReader.beginObject();
                C0MO A01 = c0mp.A01.A01();
                C0MP.A00(A01, c0mp);
                A01(jsonReader, A01, str);
            } else if (peek == JsonToken.BEGIN_ARRAY) {
                jsonReader.beginArray();
                A00(jsonReader, c0mp.A0A(), str);
            } else {
                jsonReader.skipValue();
                C0LX.A07(C10680sz.class, "Ignoring extra array field in %s, unsupported type %s", str, peek.name());
            }
        }
        jsonReader.endArray();
    }

    public static void A01(JsonReader jsonReader, C0MO c0mo, String str) {
        while (jsonReader.hasNext()) {
            String nextName = jsonReader.nextName();
            JsonToken peek = jsonReader.peek();
            if (peek == JsonToken.NUMBER) {
                C0MO.A00(c0mo, Double.valueOf(jsonReader.nextDouble()), nextName);
            } else if (peek == JsonToken.STRING) {
                C0MO.A00(c0mo, jsonReader.nextString(), nextName);
            } else if (peek == JsonToken.BOOLEAN) {
                C0MO.A00(c0mo, Boolean.valueOf(jsonReader.nextBoolean()), nextName);
            } else if (peek == JsonToken.BEGIN_OBJECT) {
                jsonReader.beginObject();
                A01(jsonReader, c0mo.A0B(nextName), nextName);
            } else if (peek == JsonToken.BEGIN_ARRAY) {
                jsonReader.beginArray();
                A00(jsonReader, c0mo.A0A(nextName), nextName);
            } else {
                jsonReader.skipValue();
                String name = peek.name();
                if (C0LX.A01.A3m(3)) {
                    C0LX.A04(C10680sz.class, StringFormatUtil.formatStrLocaleSafe("Ignoring extra field %s on %s, unsupported type %s", nextName, str, name));
                }
            }
        }
        jsonReader.endObject();
    }
}
