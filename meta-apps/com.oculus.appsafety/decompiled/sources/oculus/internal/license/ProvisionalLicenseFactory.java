package oculus.internal.license;

import android.os.Build;
import com.google.gson.Gson;
import com.oculus.license.Category;
import com.oculus.license.FilterClass;
import com.oculus.license.FilterConfig;
import com.oculus.license.PackageFilter;
import com.oculus.license.Rule;
import com.oculus.license.SecurityPrincipal;
import com.oculus.license.Signer;
import com.oculus.os.PackageMetadata;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.io.OutputStreamWriter;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.nio.charset.StandardCharsets;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.security.SecureRandom;
import java.security.SignatureException;
import java.security.cert.Certificate;
import java.security.cert.X509Certificate;
import java.util.Arrays;
import java.util.List;
import java.util.Map;
import java.util.function.Predicate;
import java.util.function.Supplier;
import java.util.stream.Collectors;
import oculus.internal.license.parsing.CodableLicense;
import oculus.internal.license.parsing.LicenseParserImpl;
import oculus.internal.license.signing.LicenseSignature;
import oculus.internal.license.signing.LicenseSigner;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class ProvisionalLicenseFactory {
    Supplier<Long> fbidGenerator;
    Gson gson = LicenseParserImpl.gson();
    LicenseSigner licenseSigner;

    public static ProvisionalLicenseFactory create(LicenseSigner licenseSigner) {
        final SecureRandom secureRandom = new SecureRandom();
        return new ProvisionalLicenseFactory(licenseSigner, new Supplier() { // from class: oculus.internal.license.-$$Lambda$ProvisionalLicenseFactory$MtCrYgLmD73nURPTerwMA8KAjLI
            @Override // java.util.function.Supplier
            public final Object get() {
                Long valueOf;
                valueOf = Long.valueOf(secureRandom.nextLong() | Long.MIN_VALUE);
                return valueOf;
            }
        });
    }

    public ProvisionalLicenseFactory(LicenseSigner licenseSigner, Supplier<Long> supplier) {
        this.licenseSigner = licenseSigner;
        this.fbidGenerator = supplier;
    }

    public byte[] generate(PackageMetadata packageMetadata, String str) throws IOException, SignatureException {
        byte[] encodeLicense = encodeLicense(formatLicense(packageMetadata, str));
        return formatBlob(encodeLicense, this.licenseSigner.sign(encodeLicense));
    }

    CodableLicense formatLicense(PackageMetadata packageMetadata, String str) {
        LicenseBuilder licenseBuilder = new LicenseBuilder();
        licenseBuilder.setId(this.fbidGenerator.get().longValue());
        licenseBuilder.setComment("Provisional license for " + packageMetadata.packageIdentifier);
        licenseBuilder.setIssuer(getDeviceIssuer());
        licenseBuilder.setIssued(System.currentTimeMillis() / 1000);
        licenseBuilder.setExpires(0L);
        licenseBuilder.setRequester(str);
        licenseBuilder.setCategory(Category.Provisional);
        licenseBuilder.setPackageFilters(formatPackageFilters(packageMetadata));
        licenseBuilder.setRules(formatRules());
        return CodableLicense.fromLicense(licenseBuilder.buildAndValidate());
    }

    private String getDeviceIssuer() {
        Certificate certificate = this.licenseSigner.getCertificate();
        if (certificate instanceof X509Certificate) {
            return ((X509Certificate) certificate).getSubjectX500Principal().getName();
        }
        return Build.getSerial();
    }

    private byte[] getDeviceCertificateFingerprint() {
        try {
            return MessageDigest.getInstance("MD5").digest(this.licenseSigner.getCertificate().getPublicKey().getEncoded());
        } catch (NoSuchAlgorithmException e) {
            throw new RuntimeException("Unable to compute certificate fingerprint", e);
        }
    }

    private List<PackageFilter> formatPackageFilters(PackageMetadata packageMetadata) {
        Map map = (Map) Arrays.stream(packageMetadata.signatures).collect(Collectors.partitioningBy(new Predicate() { // from class: oculus.internal.license.-$$Lambda$ProvisionalLicenseFactory$mFqonkH_byHXV8RfVvcJX1wvAkE
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return ProvisionalLicenseFactory.lambda$formatPackageFilters$1((PackageMetadata.Signature) obj);
            }
        }));
        List list = (List) map.get(Boolean.FALSE);
        if (list == null || list.size() == 0) {
            list = (List) map.get(Boolean.TRUE);
        }
        if (list == null || list.size() == 0) {
            throw new IllegalArgumentException("package metadata contains no signatures");
        }
        PackageMetadata.Signature signature = (PackageMetadata.Signature) list.get(0);
        return Arrays.asList(new PackageFilter(packageMetadata.packageIdentifier, Arrays.asList(new Signer(signature.certificate, Arrays.asList(new Signer.Digest(PackageMetadata.Signature.Algorithm.extractDigestName(signature.algorithmName), signature.digest))))));
    }

    static /* synthetic */ boolean lambda$formatPackageFilters$1(PackageMetadata.Signature signature) {
        return signature.scheme.value < 2;
    }

    private List<Rule> formatRules() {
        try {
            return Arrays.asList(new Rule(Rule.Disposition.grant_or_skip, Arrays.asList("launch"), Arrays.asList(new FilterConfig(FilterClass.SecurityPrincipalFilter, new JSONObject(String.format("{\"security_principals\": [\"%s\"], \"logical_test\": \"all\"}", SecurityPrincipal.getDeviceSerialSecurityPrincipal()))))));
        } catch (JSONException e) {
            throw new RuntimeException("Error formatting license json", e);
        }
    }

    private byte[] encodeLicense(CodableLicense codableLicense) throws IOException {
        ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
        OutputStreamWriter outputStreamWriter = new OutputStreamWriter(byteArrayOutputStream, StandardCharsets.UTF_8);
        this.gson.toJson(codableLicense, outputStreamWriter);
        outputStreamWriter.flush();
        return byteArrayOutputStream.toByteArray();
    }

    private byte[] formatBlob(byte[] bArr, LicenseSignature licenseSignature) {
        ByteBuffer allocate = ByteBuffer.allocate(licenseSignature.signature.length + 24 + 4 + bArr.length);
        return allocate.order(ByteOrder.BIG_ENDIAN).put(new byte[]{79, 67, 76, 83}).putShort((short) 1).putShort(licenseSignature.scheme.value).put(getDeviceCertificateFingerprint()).put(licenseSignature.signature).putInt(bArr.length).put(bArr).array();
    }
}
