package oculus.internal.license.parsing;

/* loaded from: classes.dex */
public enum LicenseBlobParser$SignatureScheme {
    SHA256_RSASSA_PSS_WITH_MAXIMUM_SALT_LENGTH(1, "SHA256withRSA/PSS"),
    SHA256_RSASSA_PSS(2, "SHA256withRSA/PSS");

    public final String algorithmName;
    public final short value;

    LicenseBlobParser$SignatureScheme(short s, String str) {
        this.value = s;
        this.algorithmName = str;
    }
}
