package X;

import android.util.JsonWriter;
import com.facebook.react.bridge.Dynamic;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableMapKeySetIterator;
import java.io.IOException;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* renamed from: X.1Jj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C25441Jj {
    public static final C25441Jj A00 = new C25441Jj();

    public static final void A00(JsonWriter jsonWriter, ReadableArray readableArray) throws IOException {
        int size;
        int i;
        C12060fs.A0P(readableArray, 1);
        jsonWriter.beginArray();
        try {
            size = readableArray.size();
        } finally {
            jsonWriter.endArray();
        }
        for (i = 0; i < size; i++) {
            switch (readableArray.getType(i).ordinal()) {
                case 0:
                    jsonWriter.nullValue();
                    continue;
                case 1:
                    jsonWriter.value(readableArray.getBoolean(i));
                    continue;
                case 2:
                    jsonWriter.value(readableArray.getDouble(i));
                    continue;
                case 3:
                    jsonWriter.value(readableArray.getString(i));
                    continue;
                case 4:
                    ReadableMap map = readableArray.getMap(i);
                    C25441Jj c25441Jj = A00;
                    if (map == null) {
                        throw AnonymousClass000.A0Y("Required value was null.");
                    }
                    c25441Jj.A01(jsonWriter, map);
                    continue;
                case 5:
                    ReadableArray array = readableArray.getArray(i);
                    if (array == null) {
                        throw AnonymousClass000.A0Y("Required value was null.");
                    }
                    A00(jsonWriter, array);
                    continue;
                default:
                    throw C03580Fe.A00();
            }
            jsonWriter.endArray();
        }
    }

    private final void A01(JsonWriter jsonWriter, ReadableMap readableMap) throws IOException {
        ReadableMapKeySetIterator readableMapKeySetIteratorKeySetIterator;
        jsonWriter.beginObject();
        try {
            readableMapKeySetIteratorKeySetIterator = readableMap.keySetIterator();
        } finally {
            jsonWriter.endObject();
        }
        while (readableMapKeySetIteratorKeySetIterator.AAn()) {
            String strACv = readableMapKeySetIteratorKeySetIterator.ACv();
            jsonWriter.name(strACv);
            switch (readableMap.getType(strACv).ordinal()) {
                case 0:
                    jsonWriter.nullValue();
                    continue;
                case 1:
                    jsonWriter.value(readableMap.getBoolean(strACv));
                    continue;
                case 2:
                    jsonWriter.value(readableMap.getDouble(strACv));
                    continue;
                case 3:
                    jsonWriter.value(readableMap.getString(strACv));
                    continue;
                case 4:
                    ReadableMap map = readableMap.getMap(strACv);
                    if (map == null) {
                        throw new IllegalStateException("Required value was null.");
                    }
                    A01(jsonWriter, map);
                    continue;
                case 5:
                    ReadableArray array = readableMap.getArray(strACv);
                    if (array == null) {
                        throw new IllegalStateException("Required value was null.");
                    }
                    A00(jsonWriter, array);
                    continue;
                default:
                    throw new C03580Fe();
            }
            jsonWriter.endObject();
        }
    }

    public static final void A02(JsonWriter jsonWriter, Object obj) throws IOException {
        if (obj instanceof Map) {
            A04(jsonWriter, (Map) obj);
            return;
        }
        if (obj instanceof List) {
            jsonWriter.beginArray();
            Iterator it = ((List) obj).iterator();
            while (it.hasNext()) {
                A03(jsonWriter, it.next());
            }
            jsonWriter.endArray();
            return;
        }
        if (obj instanceof ReadableMap) {
            A00.A01(jsonWriter, (ReadableMap) obj);
            return;
        }
        if (obj instanceof ReadableArray) {
            A00(jsonWriter, (ReadableArray) obj);
            return;
        }
        boolean z = obj instanceof Dynamic;
        C25441Jj c25441Jj = A00;
        if (!z) {
            A03(jsonWriter, obj);
            return;
        }
        Dynamic dynamic = (Dynamic) obj;
        switch (dynamic.getType().ordinal()) {
            case 0:
                jsonWriter.nullValue();
                return;
            case 1:
                jsonWriter.value(dynamic.asBoolean());
                return;
            case 2:
                jsonWriter.value(dynamic.asDouble());
                return;
            case 3:
                jsonWriter.value(dynamic.asString());
                return;
            case 4:
                ReadableMap readableMapAsMap = dynamic.asMap();
                if (readableMapAsMap == null) {
                    throw new IllegalStateException("Required value was null.");
                }
                c25441Jj.A01(jsonWriter, readableMapAsMap);
                return;
            case 5:
                ReadableArray readableArrayAsArray = dynamic.asArray();
                if (readableArrayAsArray == null) {
                    throw new IllegalStateException("Required value was null.");
                }
                A00(jsonWriter, readableArrayAsArray);
                return;
            default:
                throw new C03580Fe();
        }
    }

    public static final void A03(JsonWriter jsonWriter, Object obj) throws IOException {
        if (obj == null) {
            jsonWriter.nullValue();
            return;
        }
        if (obj instanceof String) {
            jsonWriter.value((String) obj);
        } else if (obj instanceof Number) {
            jsonWriter.value((Number) obj);
        } else {
            if (!(obj instanceof Boolean)) {
                throw AnonymousClass000.A0V(AnonymousClass003.A0c("Unknown value: ", obj));
            }
            jsonWriter.value(AnonymousClass000.A1W(obj));
        }
    }

    public static final void A04(JsonWriter jsonWriter, Map<?, ?> map) throws IOException {
        jsonWriter.beginObject();
        Iterator itA10 = AnonymousClass002.A10(map);
        while (itA10.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
            Object key = entryA0x.getKey();
            Object value = entryA0x.getValue();
            jsonWriter.name(String.valueOf(key));
            A02(jsonWriter, value);
        }
        jsonWriter.endObject();
    }
}
