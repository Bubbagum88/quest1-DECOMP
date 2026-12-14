package oculus.internal.license.parsing;

import com.google.gson.JsonDeserializationContext;
import com.google.gson.JsonDeserializer;
import com.google.gson.JsonElement;
import com.google.gson.JsonObject;
import com.google.gson.JsonParseException;
import com.google.gson.JsonSerializationContext;
import com.google.gson.JsonSerializer;
import java.lang.reflect.Type;
import oculus.internal.gson.HexString;
import oculus.internal.license.parsing.CodableLicense;

/* loaded from: classes.dex */
final class CodableDigestTypeAdapter implements JsonDeserializer<CodableLicense.CodablePackageFilter.CodableSigner.CodableDigest>, JsonSerializer<CodableLicense.CodablePackageFilter.CodableSigner.CodableDigest> {
    CodableDigestTypeAdapter() {
    }

    @Override // com.google.gson.JsonDeserializer
    public CodableLicense.CodablePackageFilter.CodableSigner.CodableDigest deserialize(JsonElement jsonElement, Type type, JsonDeserializationContext jsonDeserializationContext) throws JsonParseException {
        JsonObject asJsonObject = jsonElement.getAsJsonObject();
        return new CodableLicense.CodablePackageFilter.CodableSigner.CodableDigest(asJsonObject.getAsJsonPrimitive("algorithm").getAsString(), HexString.decode(asJsonObject.getAsJsonPrimitive("digest").getAsString()));
    }

    @Override // com.google.gson.JsonSerializer
    public JsonElement serialize(CodableLicense.CodablePackageFilter.CodableSigner.CodableDigest codableDigest, Type type, JsonSerializationContext jsonSerializationContext) {
        JsonObject jsonObject = new JsonObject();
        jsonObject.addProperty("algorithm", codableDigest.algorithm);
        jsonObject.addProperty("digest", HexString.encode(codableDigest.digest));
        return jsonObject;
    }
}
