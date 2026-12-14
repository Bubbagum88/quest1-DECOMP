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
        if (packageMetadata.packageHash != null) {
            asJsonObject.addProperty(Package.PACKAGE_HASH, HexString.encode(packageMetadata.packageHash));
        }
    }

    @Override // oculus.internal.gson.InterstitialTypeAdapterFactory
    protected void afterRead(JsonElement jsonElement) {
        JsonObject asJsonObject = jsonElement.getAsJsonObject();
        JsonElement jsonElement2 = asJsonObject.get(Package.PACKAGE_HASH);
        if (jsonElement2 != null) {
            asJsonObject.addProperty(Package.PACKAGE_HASH, Base64EncodedData.getEncodedString(HexString.decode(jsonElement2.getAsString())));
        }
    }
}
