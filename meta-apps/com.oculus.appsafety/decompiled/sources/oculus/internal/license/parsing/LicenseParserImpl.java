package oculus.internal.license.parsing;

import com.google.gson.Gson;
import com.google.gson.GsonBuilder;
import oculus.internal.license.parsing.CodableLicense;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class LicenseParserImpl implements LicenseParser {
    public static Gson gson() {
        GsonBuilder gsonBuilder = new GsonBuilder();
        gsonBuilder.registerTypeAdapter(CodableLicense.CodablePackageFilter.CodableSigner.CodableDigest.class, new CodableDigestTypeAdapter());
        gsonBuilder.registerTypeAdapter(JSONObject.class, new JSONObjectAdapter());
        return gsonBuilder.create();
    }
}
