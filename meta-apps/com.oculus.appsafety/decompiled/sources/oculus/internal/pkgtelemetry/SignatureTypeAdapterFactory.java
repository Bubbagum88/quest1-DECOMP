package oculus.internal.pkgtelemetry;

import com.google.gson.JsonElement;
import com.google.gson.JsonObject;
import com.oculus.os.PackageMetadata;
import oculus.internal.gson.Base64EncodedData;
import oculus.internal.gson.HexString;
import oculus.internal.gson.InterstitialTypeAdapterFactory;

/* loaded from: classes.dex */
final class SignatureTypeAdapterFactory extends InterstitialTypeAdapterFactory<PackageMetadata.Signature> {
    SignatureTypeAdapterFactory() {
        super(PackageMetadata.Signature.class);
    }

    /* JADX INFO: Access modifiers changed from: protected */
    @Override // oculus.internal.gson.InterstitialTypeAdapterFactory
    public void beforeWrite(PackageMetadata.Signature signature, JsonElement jsonElement) {
        JsonObject asJsonObject = jsonElement.getAsJsonObject();
        byte[] bArr = signature.fingerprint;
        if (bArr != null) {
            asJsonObject.addProperty("fingerprint", HexString.encode(bArr));
        }
    }

    @Override // oculus.internal.gson.InterstitialTypeAdapterFactory
    protected void afterRead(JsonElement jsonElement) {
        JsonObject asJsonObject = jsonElement.getAsJsonObject();
        JsonElement jsonElement2 = asJsonObject.get("fingerprint");
        if (jsonElement2 != null) {
            asJsonObject.addProperty("fingerprint", Base64EncodedData.getEncodedString(HexString.decode(jsonElement2.getAsString())));
        }
    }
}
