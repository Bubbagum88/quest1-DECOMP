package X;

import android.content.ClipData;
import android.content.ContentResolver;
import android.content.Intent;
import android.net.Uri;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableNativeMap;
import java.util.Iterator;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0wu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C20440wu {
    public static final C20440wu A00 = new C20440wu();

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    public static final ClipData A00(ContentResolver contentResolver, ReadableMap readableMap, String str) {
        ClipData clipDataNewHtmlText;
        String string = readableMap.getString("type");
        if (string != null) {
            switch (string.hashCode()) {
                case -1183762788:
                    if (string.equals("intent")) {
                        ReadableMap map = readableMap.getMap("intent");
                        if (map == null) {
                            throw AnonymousClass000.A0Y("Missing required property 'intent'");
                        }
                        String string2 = map.getString("action");
                        String string3 = map.getString("data");
                        if (string3 == null) {
                            string3 = "";
                        }
                        Uri uriA00 = null;
                        try {
                            uriA00 = AbstractC05680Ns.A00(string3);
                        } catch (SecurityException | UnsupportedOperationException unused) {
                        }
                        clipDataNewHtmlText = ClipData.newIntent(str, new Intent(string2, uriA00));
                        break;
                    }
                    break;
                case 116076:
                    if (string.equals("uri")) {
                        String string4 = readableMap.getString("uri");
                        if (string4 == null) {
                            throw AnonymousClass000.A0Y("Missing required property 'uri'");
                        }
                        Uri uriA002 = null;
                        try {
                            uriA002 = AbstractC05680Ns.A00(string4);
                        } catch (SecurityException | UnsupportedOperationException unused2) {
                        }
                        clipDataNewHtmlText = ClipData.newUri(contentResolver, str, uriA002);
                        break;
                    }
                    break;
                case 3213227:
                    if (string.equals("html")) {
                        clipDataNewHtmlText = ClipData.newHtmlText(str, readableMap.getString("text"), readableMap.getString("html"));
                        break;
                    }
                    break;
                case 3556653:
                    if (string.equals("text")) {
                        clipDataNewHtmlText = ClipData.newPlainText(str, readableMap.getString("text"));
                        break;
                    }
                    break;
            }
            C12060fs.A0O(clipDataNewHtmlText);
            return clipDataNewHtmlText;
        }
        throw AbstractC10410d4.A07("Unsupported type '", string, "'");
    }

    public static final WritableNativeMap A01(C20440wu c20440wu, JSONObject jSONObject) throws JSONException {
        WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
        Iterator<String> itKeys = jSONObject.keys();
        C12060fs.A0L(itKeys);
        while (itKeys.hasNext()) {
            String strA0k = AnonymousClass001.A0k(itKeys);
            Object obj = jSONObject.get(strA0k);
            if (obj == JSONObject.NULL) {
                C12060fs.A0O(strA0k);
                writableNativeMapA0Q.putNull(strA0k);
            } else if (obj instanceof JSONObject) {
                C12060fs.A0O(strA0k);
                writableNativeMapA0Q.putMap(strA0k, A01(c20440wu, (JSONObject) obj));
            } else {
                C12060fs.A0O(strA0k);
                writableNativeMapA0Q.putString(strA0k, obj.toString());
            }
        }
        return writableNativeMapA0Q;
    }

    public final ClipData A02(ContentResolver contentResolver, ReadableArray readableArray, String str) {
        C12060fs.A0P(readableArray, 2);
        if (readableArray.size() == 0) {
            throw AnonymousClass000.A0Y("Items array must have at least one item");
        }
        ReadableMap map = readableArray.getMap(0);
        if (map == null) {
            throw AnonymousClass000.A0Y("Required value was null.");
        }
        ClipData clipDataA00 = A00(contentResolver, map, str);
        int size = readableArray.size();
        for (int i = 1; i < size; i++) {
            ReadableMap map2 = readableArray.getMap(i);
            if (map2 == null) {
                throw AnonymousClass000.A0Y("Required value was null.");
            }
            ClipData.Item itemAt = A00(contentResolver, map2, null).getItemAt(0);
            C12060fs.A0L(itemAt);
            clipDataA00.addItem(contentResolver, itemAt);
        }
        return clipDataA00;
    }
}
