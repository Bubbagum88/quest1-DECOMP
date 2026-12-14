package com.oculus.websafety.utils;

import android.os.PersistableBundle;
import com.google.gson.Gson;
import com.google.gson.TypeAdapter;
import com.google.gson.TypeAdapterFactory;
import com.google.gson.internal.ConstructorConstructor;
import com.google.gson.internal.JsonReaderInternalAccess;
import com.google.gson.internal.ObjectConstructor;
import com.google.gson.reflect.TypeToken;
import com.google.gson.stream.JsonReader;
import com.google.gson.stream.JsonToken;
import com.google.gson.stream.JsonWriter;
import java.io.IOException;
import java.util.Collections;

/* loaded from: classes.dex */
public class PersistableBundleTypeAdapterFactory implements TypeAdapterFactory {
    private final ConstructorConstructor constructorConstructor = new ConstructorConstructor(Collections.emptyMap());

    @Override // com.google.gson.TypeAdapterFactory
    public <T> TypeAdapter<T> create(Gson gson, TypeToken<T> typeToken) {
        if (PersistableBundle.class.isAssignableFrom(typeToken.getRawType())) {
            return new Adapter(gson, this.constructorConstructor.get(typeToken));
        }
        return null;
    }

    private final class Adapter extends TypeAdapter<PersistableBundle> {
        private final ObjectConstructor<? extends PersistableBundle> constructor;
        private final TypeAdapter<String> keyTypeAdapter;
        private final TypeAdapter<Object> valueTypeAdapter;

        public Adapter(Gson gson, ObjectConstructor<? extends PersistableBundle> objectConstructor) {
            this.keyTypeAdapter = gson.getAdapter(TypeToken.get(String.class));
            this.valueTypeAdapter = gson.getAdapter(TypeToken.get(Object.class));
            this.constructor = objectConstructor;
        }

        @Override // com.google.gson.TypeAdapter
        public void write(JsonWriter jsonWriter, PersistableBundle persistableBundle) throws IOException {
            if (persistableBundle == null) {
                return;
            }
            jsonWriter.beginObject();
            for (String str : persistableBundle.keySet()) {
                writeToJson(jsonWriter, str, persistableBundle.get(str));
            }
            jsonWriter.endObject();
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // com.google.gson.TypeAdapter
        /* renamed from: read */
        public PersistableBundle read2(JsonReader jsonReader) throws IOException {
            JsonToken peek = jsonReader.peek();
            if (peek == JsonToken.NULL) {
                jsonReader.nextNull();
                return null;
            }
            PersistableBundle construct = this.constructor.construct();
            if (peek == JsonToken.BEGIN_ARRAY) {
                jsonReader.beginArray();
                while (jsonReader.hasNext()) {
                    jsonReader.beginArray();
                    putToBundle(construct, this.keyTypeAdapter.read2(jsonReader), this.valueTypeAdapter.read2(jsonReader));
                    jsonReader.endArray();
                }
                jsonReader.endArray();
            } else {
                jsonReader.beginObject();
                while (jsonReader.hasNext()) {
                    JsonReaderInternalAccess.INSTANCE.promoteNameToValue(jsonReader);
                    putToBundle(construct, this.keyTypeAdapter.read2(jsonReader), this.valueTypeAdapter.read2(jsonReader));
                }
                jsonReader.endObject();
            }
            return construct;
        }

        private void writeToJson(JsonWriter jsonWriter, String str, Object obj) throws IOException {
            if (obj == null) {
                return;
            }
            if (obj instanceof String) {
                jsonWriter.name(str).value((String) obj);
                return;
            }
            if (obj instanceof Double) {
                jsonWriter.name(str).value(((Double) obj).doubleValue());
                return;
            }
            if (obj instanceof Boolean) {
                jsonWriter.name(str).value(((Boolean) obj).booleanValue());
                return;
            }
            if (obj instanceof Integer) {
                jsonWriter.name(str).value(((Integer) obj).intValue());
                return;
            }
            if (obj instanceof Long) {
                jsonWriter.name(str).value(((Long) obj).longValue());
            } else {
                if (obj instanceof PersistableBundle) {
                    jsonWriter.name(str);
                    write(jsonWriter, (PersistableBundle) obj);
                    return;
                }
                throw new RuntimeException(String.format("Unsupported value type: %s", obj.getClass().getName()));
            }
        }

        private void putToBundle(PersistableBundle persistableBundle, String str, Object obj) {
            if (obj == null) {
                return;
            }
            if (obj instanceof String) {
                persistableBundle.putString(str, (String) obj);
                return;
            }
            if (obj instanceof Double) {
                persistableBundle.putDouble(str, ((Double) obj).doubleValue());
                return;
            }
            if (obj instanceof Boolean) {
                persistableBundle.putBoolean(str, ((Boolean) obj).booleanValue());
                return;
            }
            if (obj instanceof Integer) {
                persistableBundle.putInt(str, ((Integer) obj).intValue());
            } else if (obj instanceof Long) {
                persistableBundle.putLong(str, ((Long) obj).longValue());
            } else {
                if (obj instanceof PersistableBundle) {
                    persistableBundle.putPersistableBundle(str, (PersistableBundle) obj);
                    return;
                }
                throw new RuntimeException(String.format("Unsuppoerted value type: %s", obj.getClass().getName()));
            }
        }
    }
}
