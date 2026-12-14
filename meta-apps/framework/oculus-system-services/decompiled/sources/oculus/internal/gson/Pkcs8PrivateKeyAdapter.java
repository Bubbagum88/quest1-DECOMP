package oculus.internal.gson;

import com.google.gson.JsonDeserializationContext;
import com.google.gson.JsonDeserializer;
import com.google.gson.JsonElement;
import com.google.gson.JsonParseException;
import com.google.gson.JsonPrimitive;
import com.google.gson.JsonSerializationContext;
import com.google.gson.JsonSerializer;
import java.lang.reflect.Type;
import java.security.KeyFactory;
import java.security.NoSuchAlgorithmException;
import java.security.PrivateKey;
import java.security.spec.InvalidKeySpecException;
import java.security.spec.PKCS8EncodedKeySpec;

/* loaded from: classes.dex */
public final class Pkcs8PrivateKeyAdapter implements JsonDeserializer<PrivateKey>, JsonSerializer<PrivateKey> {
    private static final String DEFAULT_ALGORITHM = "RSA";
    private static final String INVALID_FORMAT = "Invalid pkcs8 private key.";
    private static final String PKCS8_PRIVATE_KEY_FOOTER = "-----END PRIVATE KEY-----";
    private static final String PKCS8_PRIVATE_KEY_HEADER = "-----BEGIN PRIVATE KEY-----";
    private String algorithm;
    private boolean encodePem;
    private boolean strictPemDecode;

    public Pkcs8PrivateKeyAdapter(boolean z, boolean z2, String str) {
        this.strictPemDecode = z;
        this.encodePem = z2;
        this.algorithm = str;
    }

    public Pkcs8PrivateKeyAdapter(String str) {
        this(true, true, str);
    }

    public Pkcs8PrivateKeyAdapter() {
        this(true, true, DEFAULT_ALGORITHM);
    }

    @Override // com.google.gson.JsonDeserializer
    public PrivateKey deserialize(JsonElement jsonElement, Type type, JsonDeserializationContext jsonDeserializationContext) {
        try {
            return KeyFactory.getInstance(this.algorithm).generatePrivate(new PKCS8EncodedKeySpec(Base64EncodedData.toBytes(jsonElement.getAsString().trim().replaceAll("\n", "").replace(PKCS8_PRIVATE_KEY_HEADER, "").replace(PKCS8_PRIVATE_KEY_FOOTER, "").trim())));
        } catch (NoSuchAlgorithmException | InvalidKeySpecException e) {
            throw new JsonParseException(INVALID_FORMAT, e);
        }
    }

    @Override // com.google.gson.JsonSerializer
    public JsonElement serialize(PrivateKey privateKey, Type type, JsonSerializationContext jsonSerializationContext) {
        String encodedString;
        if (privateKey.getFormat() != "PKCS#8") {
            throw new IllegalArgumentException("could not encode private key that's not pkcs#8 format. Key format: " + privateKey.getFormat());
        }
        byte[] encoded = privateKey.getEncoded();
        if (encoded == null) {
            throw new RuntimeException("could not encode private key");
        }
        if (this.encodePem) {
            encodedString = String.format("%s\n%s\n%s", PKCS8_PRIVATE_KEY_HEADER, Base64EncodedData.getEncodedString(encoded, 0), PKCS8_PRIVATE_KEY_FOOTER);
        } else {
            encodedString = Base64EncodedData.getEncodedString(encoded, 2);
        }
        return new JsonPrimitive(encodedString);
    }
}
