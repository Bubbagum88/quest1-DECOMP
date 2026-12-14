package oculus.internal.gson;

import android.util.Base64;
import com.google.gson.JsonDeserializationContext;
import com.google.gson.JsonDeserializer;
import com.google.gson.JsonElement;
import com.google.gson.JsonPrimitive;
import com.google.gson.JsonSerializationContext;
import com.google.gson.JsonSerializer;
import java.lang.reflect.Type;

/* loaded from: classes.dex */
public class Base64EncodedData {
    public static byte[] toBytes(String str) {
        return Base64.decode(str, 2);
    }

    public static String getEncodedString(byte[] bArr) {
        return getEncodedString(bArr, 2);
    }

    public static String getEncodedString(byte[] bArr, int i) {
        return Base64.encodeToString(bArr, i);
    }

    public static class GsonTypeAdapter implements JsonSerializer<byte[]>, JsonDeserializer<byte[]> {
        @Override // com.google.gson.JsonSerializer
        public JsonElement serialize(byte[] bArr, Type type, JsonSerializationContext jsonSerializationContext) {
            return new JsonPrimitive(Base64EncodedData.getEncodedString(bArr));
        }

        @Override // com.google.gson.JsonDeserializer
        public byte[] deserialize(JsonElement jsonElement, Type type, JsonDeserializationContext jsonDeserializationContext) {
            return Base64EncodedData.toBytes(jsonElement.getAsString());
        }
    }
}
