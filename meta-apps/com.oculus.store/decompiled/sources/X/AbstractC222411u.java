package X;

import android.util.JsonReader;
import android.util.JsonToken;
import java.io.IOException;
import java.text.ParseException;
import java.text.SimpleDateFormat;
import java.util.Date;
import java.util.HashMap;
import java.util.Locale;
import java.util.Map;

/* renamed from: X.11u, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC222411u {
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    public static final C11w A00(JsonReader jsonReader) throws IOException, ParseException {
        Integer num;
        String str;
        AnonymousClass129 anonymousClass129 = new AnonymousClass129();
        try {
            try {
                jsonReader.beginObject();
                JsonToken jsonTokenPeek = jsonReader.peek();
                if (jsonTokenPeek == JsonToken.END_OBJECT) {
                    num = C1VU.A01;
                } else if (jsonTokenPeek == JsonToken.NAME && "update".equals(jsonReader.nextName())) {
                    jsonReader.beginObject();
                    while (jsonReader.hasNext()) {
                        String strNextName = jsonReader.nextName();
                        if (strNextName != null) {
                            switch (strNextName.hashCode()) {
                                case -1642529471:
                                    if (!strNextName.equals("resources_sha256_checksum")) {
                                        break;
                                    } else {
                                        anonymousClass129.A0D = A01(jsonReader);
                                    }
                                case -1517127597:
                                    if (!strNextName.equals("release_id")) {
                                        break;
                                    } else {
                                        anonymousClass129.A09 = jsonReader.nextString();
                                    }
                                case -1316310812:
                                    if (!strNextName.equals("file_size")) {
                                        break;
                                    } else {
                                        anonymousClass129.A02 = jsonReader.nextInt();
                                    }
                                case -314119907:
                                    if (!strNextName.equals("resources_checksum")) {
                                        break;
                                    } else {
                                        anonymousClass129.A0C = A01(jsonReader);
                                    }
                                case -274688867:
                                    if (!strNextName.equals("file_size_delta")) {
                                        break;
                                    } else {
                                        anonymousClass129.A01 = jsonReader.nextInt();
                                    }
                                case -102985484:
                                    if (!strNextName.equals("version_code")) {
                                        break;
                                    } else {
                                        anonymousClass129.A03 = jsonReader.nextInt();
                                    }
                                case 743346:
                                    if (!strNextName.equals("fallback_to_full_update")) {
                                        break;
                                    } else {
                                        anonymousClass129.A0E = jsonReader.nextBoolean();
                                    }
                                case 147381294:
                                    if (!strNextName.equals("download_uri_delta")) {
                                        break;
                                    } else {
                                        anonymousClass129.A06 = jsonReader.nextString();
                                    }
                                case 614599519:
                                    if (!strNextName.equals("published_date")) {
                                        break;
                                    } else {
                                        String strNextString = jsonReader.nextString();
                                        SimpleDateFormat simpleDateFormat = new SimpleDateFormat("yyyy-MM-dd'T'HH:mm:ssZ", Locale.US);
                                        Date date = null;
                                        if (strNextString != null) {
                                            try {
                                                date = simpleDateFormat.parse(strNextString);
                                            } catch (ParseException unused) {
                                            }
                                            if (date != null) {
                                                anonymousClass129.A0B = date;
                                            }
                                        }
                                        throw new IllegalStateException("Required value was null.");
                                    }
                                case 1109408053:
                                    if (!strNextName.equals("download_uri")) {
                                        break;
                                    } else {
                                        anonymousClass129.A07 = jsonReader.nextString();
                                    }
                                case 1774844707:
                                    if (!strNextName.equals("version_code_delta_base")) {
                                        break;
                                    } else {
                                        anonymousClass129.A00 = jsonReader.nextInt();
                                    }
                                case 1901405352:
                                    if (!strNextName.equals("delta_algorithm")) {
                                        break;
                                    } else {
                                        String strNextString2 = jsonReader.nextString();
                                        anonymousClass129.A04 = !strNextString2.equals("bsdiff") ? !strNextString2.equals("superpack") ? C12M.UNSUPPORTED : C12M.SUPERPACK : C12M.BSDIFF;
                                    }
                                case 2056936500:
                                    if (!strNextName.equals("ota_bundle_type")) {
                                        break;
                                    } else {
                                        anonymousClass129.A08 = jsonReader.nextString();
                                    }
                            }
                        }
                        jsonReader.skipValue();
                    }
                    jsonReader.endObject();
                    jsonReader.endObject();
                    num = C1VU.A0C;
                } else {
                    num = C1VU.A00;
                }
            } catch (RuntimeException e) {
                C18D.A05("AutoUpdaterImpl", "Runtime Exception while parsing update metadata JSON", e);
                num = C1VU.A00;
            }
            return num == C1VU.A01 ? C11w.A03 : (num == C1VU.A00 || (str = anonymousClass129.A07) == null || str.isEmpty() || anonymousClass129.A03 <= 0) ? C11w.A02 : new C11w(anonymousClass129);
        } catch (RuntimeException e2) {
            C18D.A05("AutoUpdaterImpl", "Runtime Exception while parsing update metadata JSON", e2);
            return C11w.A02;
        }
    }

    public static final Map<String, String> A01(JsonReader jsonReader) throws IOException {
        HashMap map = new HashMap();
        jsonReader.beginArray();
        while (jsonReader.peek() != JsonToken.END_ARRAY) {
            jsonReader.beginObject();
            String strNextString = null;
            String strNextString2 = null;
            while (jsonReader.peek() != JsonToken.END_OBJECT) {
                String strNextName = jsonReader.nextName();
                if ("key".equals(strNextName)) {
                    strNextString = jsonReader.nextString();
                } else if ("value".equals(strNextName)) {
                    strNextString2 = jsonReader.nextString();
                }
            }
            if (strNextString != null && strNextString.length() != 0 && strNextString2 != null && strNextString2.length() != 0) {
                map.put(strNextString, strNextString2);
            }
            jsonReader.endObject();
        }
        jsonReader.endArray();
        return map;
    }
}
