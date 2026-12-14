package oculus.internal.gson;

import com.google.gson.JsonDeserializationContext;
import com.google.gson.JsonDeserializer;
import com.google.gson.JsonElement;
import com.google.gson.JsonParseException;
import com.google.gson.JsonPrimitive;
import com.google.gson.JsonSerializationContext;
import com.google.gson.JsonSerializer;
import java.io.ByteArrayInputStream;
import java.lang.reflect.Type;
import java.security.cert.Certificate;
import java.security.cert.CertificateEncodingException;
import java.security.cert.CertificateException;
import java.security.cert.CertificateFactory;

/* loaded from: classes.dex */
public final class CertificateAdapter implements JsonDeserializer<Certificate>, JsonSerializer<Certificate> {
    private static final String CERT_FOOTER = "-----END CERTIFICATE-----";
    private static final String CERT_HEADER = "-----BEGIN CERTIFICATE-----";
    private static final String INVALID_FORMAT = "Invalid certificate format.";
    private boolean encodePem;
    private boolean strictPemDecode;

    public CertificateAdapter(boolean z, boolean z2) {
        this.strictPemDecode = z;
        this.encodePem = z2;
    }

    public CertificateAdapter() {
        this(true, true);
    }

    @Override // com.google.gson.JsonDeserializer
    public Certificate deserialize(JsonElement jsonElement, Type type, JsonDeserializationContext jsonDeserializationContext) {
        String trim = jsonElement.getAsString().trim();
        boolean startsWith = trim.startsWith(CERT_HEADER);
        boolean endsWith = trim.endsWith(CERT_FOOTER);
        if (this.strictPemDecode && (!startsWith || !endsWith)) {
            throw new JsonParseException(INVALID_FORMAT);
        }
        int length = startsWith ? CERT_HEADER.length() : 0;
        int length2 = trim.length();
        if (endsWith) {
            length2 -= CERT_FOOTER.length();
        }
        try {
            return CertificateFactory.getInstance("X509").generateCertificate(new ByteArrayInputStream(Base64EncodedData.toBytes(trim.substring(length, length2).trim())));
        } catch (CertificateException e) {
            throw new JsonParseException(INVALID_FORMAT, e);
        }
    }

    @Override // com.google.gson.JsonSerializer
    public JsonElement serialize(Certificate certificate, Type type, JsonSerializationContext jsonSerializationContext) {
        String encodedString;
        try {
            byte[] encoded = certificate.getEncoded();
            if (this.encodePem) {
                encodedString = String.format("%s\n%s\n%s", CERT_HEADER, Base64EncodedData.getEncodedString(encoded, 0), CERT_FOOTER);
            } else {
                encodedString = Base64EncodedData.getEncodedString(encoded, 2);
            }
            return new JsonPrimitive(encodedString);
        } catch (CertificateEncodingException e) {
            throw new RuntimeException("could not encode certificate", e);
        }
    }
}
