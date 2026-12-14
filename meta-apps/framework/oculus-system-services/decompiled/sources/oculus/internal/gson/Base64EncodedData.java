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
    private byte[] bytes;

    private Base64EncodedData(byte[] bArr) {
        this.bytes = bArr;
    }

    public static Base64EncodedData fromRawBytes(byte[] bArr) {
        return new Base64EncodedData(bArr);
    }

    public static Base64EncodedData fromEncodedString(String str) {
        return new Base64EncodedData(toBytes(str));
    }

    public static byte[] toBytes(String str) {
        return Base64.decode(str, 2);
    }

    public byte[] getRawBytes() {
        return this.bytes;
    }

    public String getEncodedString() {
        return getEncodedString(this.bytes);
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
