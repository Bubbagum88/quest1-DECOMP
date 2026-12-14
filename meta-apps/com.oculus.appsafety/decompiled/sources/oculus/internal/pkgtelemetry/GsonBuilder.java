package oculus.internal.pkgtelemetry;

import com.google.gson.FieldNamingPolicy;
import com.oculus.os.PackageMetadata;
import java.security.cert.X509Certificate;
import oculus.internal.gson.Base64EncodedData;
import oculus.internal.gson.CertificateAdapter;

/* loaded from: classes.dex */
public final class GsonBuilder {
    public static com.google.gson.GsonBuilder builder() {
        com.google.gson.GsonBuilder gsonBuilder = new com.google.gson.GsonBuilder();
        gsonBuilder.disableHtmlEscaping();
        gsonBuilder.setFieldNamingStrategy(FieldNamingPolicy.LOWER_CASE_WITH_UNDERSCORES);
        gsonBuilder.registerTypeAdapter(X509Certificate.class, new CertificateAdapter(false, false));
        gsonBuilder.registerTypeAdapter(byte[].class, new Base64EncodedData.GsonTypeAdapter());
        gsonBuilder.registerTypeAdapter(PackageMetadata.Signature.Scheme.class, new SignatureSchemeTypeAdapter());
        gsonBuilder.registerTypeAdapterFactory(new PackageMetadataTypeAdapterFactory());
        gsonBuilder.registerTypeAdapterFactory(new SignatureTypeAdapterFactory());
        return gsonBuilder;
    }
}
