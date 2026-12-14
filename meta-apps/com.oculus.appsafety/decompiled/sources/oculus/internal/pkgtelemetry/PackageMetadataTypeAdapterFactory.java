package oculus.internal.pkgtelemetry;

import com.google.gson.JsonElement;
import com.google.gson.JsonObject;
import com.oculus.os.PackageMetadata;
import oculus.internal.gson.Base64EncodedData;
import oculus.internal.gson.HexString;
import oculus.internal.gson.InterstitialTypeAdapterFactory;

/* loaded from: classes.dex */
final class PackageMetadataTypeAdapterFactory extends InterstitialTypeAdapterFactory<PackageMetadata> {
    PackageMetadataTypeAdapterFactory() {
        super(PackageMetadata.class);
    }

    /* JADX INFO: Access modifiers changed from: protected */
    @Override // oculus.internal.gson.InterstitialTypeAdapterFactory
    public void beforeWrite(PackageMetadata packageMetadata, JsonElement jsonElement) {
        JsonObject asJsonObject = jsonElement.getAsJsonObject();
        byte[] bArr = packageMetadata.packageHash;
        if (bArr != null) {
            asJsonObject.addProperty("package_hash", HexString.encode(bArr));
        }
    }

    @Override // oculus.internal.gson.InterstitialTypeAdapterFactory
    protected void afterRead(JsonElement jsonElement) {
        JsonObject asJsonObject = jsonElement.getAsJsonObject();
        JsonElement jsonElement2 = asJsonObject.get("package_hash");
        if (jsonElement2 != null) {
            asJsonObject.addProperty("package_hash", Base64EncodedData.getEncodedString(HexString.decode(jsonElement2.getAsString())));
        }
    }
}
