package oculus.internal;

import com.oculus.os.VrAccountManager;
import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.nio.charset.StandardCharsets;
import java.util.Enumeration;
import java.util.Properties;
import java.util.function.IntFunction;
import java.util.zip.ZipEntry;
import java.util.zip.ZipFile;

/* loaded from: classes.dex */
public class OtaPackageInfo {
    public static final String FORCE_LOCAL_OTA_PATH_STARLET_ZIP = "/data/user/0/com.oculus.os.cm/starlet-otapackage.zip";
    private static final String NAME_METADATA = "META-INF/com/android/metadata";
    private static final String NAME_PAYLOAD = "payload.bin";
    private static final String NAME_PROPERTIES = "payload_properties.txt";
    public static final String PATH_STARLET_ZIP = "/system/firmware/starlet-otapackage.zip";
    private static final int ZIP_ENTRY_HEADER_SIZE = 30;
    public String buildNumber;
    public String fingerprint;
    public String flavor;
    public String[] headers;
    public String keyType;
    Properties mMetadata;
    public long payloadOffset;
    public long payloadSize;
    public String product;
    public String securityPatchLevel;
    public String timestamp;

    public static class Fingerprint {
        public String buildNumber;
        public String flavor;
        public String keyType;
        public String product;
    }

    public OtaPackageInfo(String str) throws IOException {
        ZipFile zipFile = new ZipFile(str);
        ZipEntry entry = zipFile.getEntry(NAME_PAYLOAD);
        this.payloadSize = entry.getCompressedSize();
        this.payloadOffset = getZipEntryOffset(zipFile, entry);
        this.headers = getHeaders(zipFile);
        ZipEntry entry2 = zipFile.getEntry(NAME_METADATA);
        Properties properties = new Properties();
        properties.load(zipFile.getInputStream(entry2));
        this.mMetadata = properties;
        parse();
    }

    void parse() {
        this.fingerprint = this.mMetadata.getProperty("post-build");
        this.buildNumber = this.mMetadata.getProperty("post-build-incremental");
        this.securityPatchLevel = this.mMetadata.getProperty("post-security-patch-level");
        this.timestamp = this.mMetadata.getProperty("post-timestamp");
        Fingerprint parseFingerprint = parseFingerprint(this.fingerprint);
        if (parseFingerprint != null) {
            this.product = parseFingerprint.product;
            this.flavor = parseFingerprint.flavor;
            this.keyType = parseFingerprint.keyType;
        }
    }

    public static Fingerprint parseFingerprint(String str) {
        Fingerprint fingerprint = new Fingerprint();
        String[] split = str.split("/");
        if (split.length != 6) {
            return fingerprint;
        }
        String[] split2 = split[4].split(VrAccountManager.TOKEN_TYPE_COMPONENT_SEPARATOR);
        if (split2.length != 2) {
            return fingerprint;
        }
        fingerprint.product = split[1];
        fingerprint.flavor = split2[1];
        fingerprint.keyType = split[5];
        fingerprint.buildNumber = split2[0];
        return fingerprint;
    }

    private static long getZipEntryOffset(ZipFile zipFile, ZipEntry zipEntry) throws IOException {
        Enumeration<? extends ZipEntry> entries = zipFile.entries();
        long j = 0;
        while (entries.hasMoreElements()) {
            ZipEntry nextElement = entries.nextElement();
            String name = nextElement.getName();
            long length = j + name.length() + 30 + (nextElement.getExtra() == null ? 0L : nextElement.getExtra().length);
            if (name.equals(zipEntry.getName())) {
                return length;
            }
            j = length + nextElement.getCompressedSize();
        }
        throw new IOException("'" + zipEntry.getName() + "' not found");
    }

    private static String[] getHeaders(ZipFile zipFile) throws IOException {
        return (String[]) new BufferedReader(new InputStreamReader(zipFile.getInputStream(zipFile.getEntry(NAME_PROPERTIES)), StandardCharsets.UTF_8)).lines().toArray(new IntFunction() { // from class: oculus.internal.-$$Lambda$OtaPackageInfo$fCUpE9KNPvXv3HQfijJaBY1i6MU
            @Override // java.util.function.IntFunction
            public final Object apply(int i) {
                return OtaPackageInfo.lambda$getHeaders$0(i);
            }
        });
    }

    static /* synthetic */ String[] lambda$getHeaders$0(int i) {
        return new String[i];
    }

    public String toString() {
        return String.format("[Size=%s OtaPackageInfo=%s]", Long.valueOf(this.payloadSize), this.fingerprint);
    }
}
