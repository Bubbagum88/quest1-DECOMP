package oculus.internal.pkgtelemetry;

import com.google.gson.JsonDeserializationContext;
import com.google.gson.JsonDeserializer;
import com.google.gson.JsonElement;
import com.google.gson.JsonPrimitive;
import com.google.gson.JsonSerializationContext;
import com.google.gson.JsonSerializer;
import com.oculus.os.PackageMetadata;
import java.lang.reflect.Type;

/* loaded from: classes.dex */
public class SignatureSchemeTypeAdapter implements JsonDeserializer<PackageMetadata.Signature.Scheme>, JsonSerializer<PackageMetadata.Signature.Scheme> {
    /* JADX WARN: Can't rename method to resolve collision */
    @Override // com.google.gson.JsonDeserializer
    public PackageMetadata.Signature.Scheme deserialize(JsonElement jsonElement, Type type, JsonDeserializationContext jsonDeserializationContext) {
        return PackageMetadata.Signature.Scheme.fromValue(jsonElement.getAsInt());
    }

    @Override // com.google.gson.JsonSerializer
    public JsonElement serialize(PackageMetadata.Signature.Scheme scheme, Type type, JsonSerializationContext jsonSerializationContext) {
        return new JsonPrimitive((Number) new Integer(scheme.value));
    }
}
