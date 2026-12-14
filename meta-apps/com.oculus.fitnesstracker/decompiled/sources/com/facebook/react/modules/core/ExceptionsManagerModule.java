package com.facebook.react.modules.core;

import X.AbstractC11570t6;
import X.AnonymousClass000;
import X.C00n;
import X.C01340Dj;
import X.C0GF;
import X.C0Q3;
import X.C0QE;
import X.InterfaceC06370f4;
import android.util.JsonWriter;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableMapKeySetIterator;
import com.facebook.react.bridge.ReadableType;
import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.module.annotations.ReactModule;
import java.io.IOException;
import java.io.StringWriter;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.regex.Matcher;

@ReactModule(name = "ExceptionsManager")
/* loaded from: classes.dex */
public final class ExceptionsManagerModule extends AbstractC11570t6 {
    public final C0Q3 A00;

    public ExceptionsManagerModule(C0Q3 c0q3) {
        super(null);
        this.A00 = c0q3;
    }

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "ExceptionsManager";
    }

    @Override // X.AbstractC11570t6
    public final void reportFatalException(String str, ReadableArray readableArray, double d) {
        C01340Dj c01340Dj = new C01340Dj();
        c01340Dj.putString("message", str);
        c01340Dj.putArray("stack", readableArray);
        c01340Dj.putInt("id", (int) d);
        c01340Dj.putBoolean("isFatal", true);
        reportException(c01340Dj);
    }

    @Override // X.AbstractC11570t6
    public final void reportSoftException(String str, ReadableArray readableArray, double d) {
        C01340Dj c01340Dj = new C01340Dj();
        c01340Dj.putString("message", str);
        c01340Dj.putArray("stack", readableArray);
        c01340Dj.putInt("id", (int) d);
        c01340Dj.putBoolean("isFatal", false);
        reportException(c01340Dj);
    }

    public static void A02(JsonWriter jsonWriter, Object obj) {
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
                throw AnonymousClass000.A0E(AnonymousClass000.A0O("Unknown value: ", obj));
            }
            jsonWriter.value(AnonymousClass000.A1V(obj));
        }
    }

    public static void A03(JsonWriter jsonWriter, Object obj) {
        ReadableMap A1J;
        ReadableArray A1G;
        if (obj instanceof Map) {
            A04(jsonWriter, (Map) obj);
            return;
        }
        if (obj instanceof List) {
            jsonWriter.beginArray();
            Iterator it = ((List) obj).iterator();
            while (it.hasNext()) {
                A02(jsonWriter, it.next());
            }
            jsonWriter.endArray();
            return;
        }
        if (!(obj instanceof ReadableMap)) {
            if (obj instanceof ReadableArray) {
                A1G = (ReadableArray) obj;
            } else {
                if (!(obj instanceof InterfaceC06370f4)) {
                    A02(jsonWriter, obj);
                    return;
                }
                InterfaceC06370f4 interfaceC06370f4 = (InterfaceC06370f4) obj;
                switch (interfaceC06370f4.A3v()) {
                    case Null:
                        jsonWriter.nullValue();
                        return;
                    case Boolean:
                        jsonWriter.value(interfaceC06370f4.A1H());
                        return;
                    case Number:
                        jsonWriter.value(interfaceC06370f4.A1I());
                        return;
                    case String:
                        jsonWriter.value(interfaceC06370f4.A1L());
                        return;
                    case Map:
                        A1J = interfaceC06370f4.A1J();
                        break;
                    case Array:
                        A1G = interfaceC06370f4.A1G();
                        break;
                    default:
                        throw AnonymousClass000.A0E(AnonymousClass000.A0M(interfaceC06370f4.A3v(), AnonymousClass000.A0h("Unknown data type: ")));
                }
            }
            A00(jsonWriter, A1G);
            return;
        }
        A1J = (ReadableMap) obj;
        A01(jsonWriter, A1J);
    }

    @Override // X.AbstractC11570t6
    public final void dismissRedbox() {
    }

    @Override // X.AbstractC11570t6
    public final void reportException(ReadableMap readableMap) {
        String str;
        String string;
        String string2 = readableMap.hasKey("message") ? readableMap.getString("message") : "";
        ReadableArray array = readableMap.hasKey("stack") ? readableMap.getArray("stack") : new WritableNativeArray();
        boolean z = readableMap.hasKey("isFatal") ? readableMap.getBoolean("isFatal") : false;
        String str2 = null;
        if (readableMap.getType("extraData") != ReadableType.Null) {
            try {
                StringWriter stringWriter = new StringWriter();
                JsonWriter jsonWriter = new JsonWriter(stringWriter);
                A03(jsonWriter, readableMap.getDynamic("extraData"));
                jsonWriter.close();
                stringWriter.close();
                str2 = stringWriter.toString();
            } catch (IOException unused) {
            }
        }
        StringBuilder A0h = AnonymousClass000.A0h(string2);
        A0h.append(", stack:\n");
        for (int i = 0; i < array.size(); i++) {
            ReadableMap map = array.getMap(i);
            A0h.append(map.getString("methodName"));
            A0h.append("@");
            if (map.hasKey("file") && !map.isNull("file") && map.getType("file") == ReadableType.String && (string = map.getString("file")) != null) {
                Matcher matcher = C00n.A00.matcher(string);
                if (matcher.find()) {
                    str = AnonymousClass000.A0P(":", AnonymousClass000.A0g(matcher.group(1)));
                    A0h.append(str);
                    A0h.append((map.hasKey("lineNumber") || map.isNull("lineNumber") || map.getType("lineNumber") != ReadableType.Number) ? -1 : map.getInt("lineNumber"));
                    if (map.hasKey("column") && !map.isNull("column") && map.getType("column") == ReadableType.Number) {
                        A0h.append(":");
                        A0h.append(map.getInt("column"));
                    }
                    A0h.append("\n");
                }
            }
            str = "";
            A0h.append(str);
            A0h.append((map.hasKey("lineNumber") || map.isNull("lineNumber") || map.getType("lineNumber") != ReadableType.Number) ? -1 : map.getInt("lineNumber"));
            if (map.hasKey("column")) {
                A0h.append(":");
                A0h.append(map.getInt("column"));
            }
            A0h.append("\n");
        }
        String obj = A0h.toString();
        if (z) {
            C0QE c0qe = new C0QE(obj);
            c0qe.extraDataAsJson = str2;
            throw c0qe;
        }
        C0GF.A05("ReactNative", obj);
    }

    public static void A00(JsonWriter jsonWriter, ReadableArray readableArray) {
        jsonWriter.beginArray();
        for (int i = 0; i < readableArray.size(); i++) {
            try {
                switch (readableArray.getType(i)) {
                    case Null:
                        jsonWriter.nullValue();
                        continue;
                    case Boolean:
                        jsonWriter.value(readableArray.getBoolean(i));
                        continue;
                    case Number:
                        jsonWriter.value(readableArray.getDouble(i));
                        continue;
                    case String:
                        jsonWriter.value(readableArray.getString(i));
                        continue;
                    case Map:
                        A01(jsonWriter, readableArray.getMap(i));
                        continue;
                    case Array:
                        A00(jsonWriter, readableArray.getArray(i));
                        continue;
                    default:
                        StringBuilder A0e = AnonymousClass000.A0e();
                        A0e.append("Unknown data type: ");
                        throw AnonymousClass000.A0E(AnonymousClass000.A0M(readableArray.getType(i), A0e));
                }
            } finally {
                jsonWriter.endArray();
            }
            jsonWriter.endArray();
        }
    }

    public static void A01(JsonWriter jsonWriter, ReadableMap readableMap) {
        ReadableMapKeySetIterator keySetIterator;
        jsonWriter.beginObject();
        try {
            keySetIterator = readableMap.keySetIterator();
        } finally {
            jsonWriter.endObject();
        }
        while (keySetIterator.A4J()) {
            String A57 = keySetIterator.A57();
            jsonWriter.name(A57);
            switch (readableMap.getType(A57)) {
                case Null:
                    jsonWriter.nullValue();
                    continue;
                case Boolean:
                    jsonWriter.value(readableMap.getBoolean(A57));
                    continue;
                case Number:
                    jsonWriter.value(readableMap.getDouble(A57));
                    continue;
                case String:
                    jsonWriter.value(readableMap.getString(A57));
                    continue;
                case Map:
                    A01(jsonWriter, readableMap.getMap(A57));
                    continue;
                case Array:
                    A00(jsonWriter, readableMap.getArray(A57));
                    continue;
                default:
                    StringBuilder A0e = AnonymousClass000.A0e();
                    A0e.append("Unknown data type: ");
                    throw AnonymousClass000.A0E(AnonymousClass000.A0M(readableMap.getType(A57), A0e));
            }
            jsonWriter.endObject();
        }
    }

    public static void A04(JsonWriter jsonWriter, Map map) {
        jsonWriter.beginObject();
        Iterator A0o = AnonymousClass000.A0o(map);
        while (A0o.hasNext()) {
            Map.Entry A0p = AnonymousClass000.A0p(A0o);
            jsonWriter.name(A0p.getKey().toString());
            A03(jsonWriter, A0p.getValue());
        }
        jsonWriter.endObject();
    }

    @Override // X.AbstractC11570t6
    public final void updateExceptionMessage(String str, ReadableArray readableArray, double d) {
    }
}
