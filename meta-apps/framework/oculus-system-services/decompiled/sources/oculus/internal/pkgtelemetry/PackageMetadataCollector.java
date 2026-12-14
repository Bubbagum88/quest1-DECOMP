package oculus.internal.pkgtelemetry;

import android.content.pm.FeatureInfo;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.PackageParser;
import android.content.res.AssetManager;
import android.util.Base64;
import android.util.Log;
import android.util.jar.StrictJarFile;
import com.oculus.os.PackageMetadata;
import java.io.BufferedReader;
import java.io.ByteArrayOutputStream;
import java.io.File;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.nio.charset.Charset;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.security.cert.CertificateEncodingException;
import java.security.cert.X509Certificate;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Objects;
import java.util.jar.JarFile;
import java.util.zip.ZipEntry;
import libcore.io.Streams;
import oculus.internal.SourceStampVerifier;
import sun.security.pkcs.PKCS7;
import sun.security.pkcs.ParsingException;
import sun.security.pkcs.SignerInfo;
import sun.security.x509.AlgorithmId;

/* loaded from: classes.dex */
public class PackageMetadataCollector {
    public static final String TAG = "PackageMetadataCollector";
    public static int INCLUDE_ANDROID_MANIFEST = 1;
    public static int INCLUDE_PACKAGE_MANIFEST = 2;
    public static int INCLUDE_SIGNATURES = 4;
    public static int INCLUDE_SOURCE_STAMP_DISPOSITION = 8;
    public static int INCLUDE_EVERYTHING = ((INCLUDE_ANDROID_MANIFEST | INCLUDE_PACKAGE_MANIFEST) | INCLUDE_SIGNATURES) | INCLUDE_SOURCE_STAMP_DISPOSITION;

    public static PackageMetadata createFromPackage(PackageManager packageManager, String str) throws PackageManager.NameNotFoundException, PackageParser.PackageParserException {
        return createFromPackage(packageManager.getPackageInfo(str, 0));
    }

    public static PackageMetadata createFromPackage(PackageManager packageManager, String str, int i) throws PackageManager.NameNotFoundException, PackageParser.PackageParserException {
        return createFromPackage(packageManager.getPackageInfo(str, 0), i);
    }

    public static PackageMetadata createFromPackage(PackageInfo packageInfo) throws PackageParser.PackageParserException {
        return createFromPackage(packageInfo, INCLUDE_EVERYTHING);
    }

    public static PackageMetadata createFromPackage(PackageInfo packageInfo, int i) throws PackageParser.PackageParserException {
        return createFromPackage(new File(packageInfo.applicationInfo.sourceDir), packageInfo, packageInfo.packageName, null, i);
    }

    public static PackageMetadata createFromPackage(File file, List<CollectionError> list) throws PackageParser.PackageParserException {
        return createFromPackage(file, list, INCLUDE_EVERYTHING);
    }

    public static PackageMetadata createFromPackage(File file, List<CollectionError> list, int i) throws PackageParser.PackageParserException {
        PackageParser.Package parsePackage = new PackageParser().parsePackage(file, 0);
        return createFromPackage(new File(parsePackage.baseCodePath), null, parsePackage.packageName, list, i);
    }

    private static PackageMetadata createFromPackage(File file, PackageInfo packageInfo, String str, List<CollectionError> list, int i) {
        byte[] bArr;
        if (list == null) {
            list = new ArrayList<>();
        }
        AssetManager assetManager = new AssetManager();
        assetManager.addAssetPath(file.getAbsolutePath());
        if ((INCLUDE_ANDROID_MANIFEST & i) != 0) {
            bArr = loadNonAsset(assetManager, "AndroidManifest.xml", list);
        } else {
            bArr = null;
        }
        PackageMetadata.Builder signatures = new PackageMetadata.Builder().setPackageIdentifier(str).setAndroidManifest(bArr).setPackageManifest((INCLUDE_PACKAGE_MANIFEST & i) != 0 ? loadPackageManifest(file, list) : null).setSignatures((INCLUDE_SIGNATURES & i) != 0 ? loadSignatures(file, packageInfo, list) : null);
        if (packageInfo != null) {
            signatures.setFirstInstallTime(packageInfo.firstInstallTime).setLastUpdateTime(packageInfo.lastUpdateTime);
        }
        if ((INCLUDE_SOURCE_STAMP_DISPOSITION & i) != 0) {
            signatures.setSourceStampDisposition(PackageMetadata.SourceStampDisposition.fromValue(SourceStampVerifier.verify(file).value));
        }
        return signatures.build();
    }

    public static final class CollectionError {
        public static final String FAILED_TO_PARSE_APK = "failed_to_parse_apk";
        public static final String LOAD_NON_ASSET_FAILURE = "load_non_asset_failure";
        public static final String LOAD_PACKAGE_MANIFEST_FAILURE = "load_package_manifest_failure";
        public static final String UNRECOGNIZED_MIME_TYPE = "unrecognized_mime_type";
        public static final String V1_SIGNATURE_CERT_PARSING_FAILURE = "v1_signature_cert_parsing_failure";
        public static final String V1_SIGNATURE_FAILED_TO_ENCODE_CERTIFICATE = "v1_signature_failed_to_encode_certificate";
        public static final String V1_SIGNATURE_FAILED_TO_READ_APK = "v1_signature_failed_to_read_apk";
        public static final String V1_SIGNATURE_GOT_UNKNOWN_ALGORITHM = "v1_signature_got_unknown_algorithm";
        public static final String V1_SIGNATURE_UNEXPECTED = "v1_signature_unexpected";
        public static final String V2_SIGNATURE_FAILED_TO_ENCODE_CERTIFICATE = "v2_signature_failed_to_encode_certificate";
        public static final String V2_SIGNATURE_FAILED_TO_READ_APK = "v2_signature_failed_to_read_apk";
        public static final String V2_SIGNATURE_GOT_UNKNOWN_ALGORITHM = "v2_signature_got_unknown_algorithm";
        public static final String V2_SIGNATURE_NOT_FOUND = "v2_signature_not_found";
        public static final String V2_SIGNATURE_NOT_VERIFIED = "v2_signature_not_verified";
        public static final String V2_SIGNATURE_UNEXPECTED = "v2_signature_unexpected";
        public final String message;
        public final String name;

        public CollectionError(String str, String str2) {
            this.name = str;
            this.message = str2;
        }

        public boolean equals(Object obj) {
            if (obj == this) {
                return true;
            }
            if (!(obj instanceof CollectionError)) {
                return false;
            }
            CollectionError collectionError = (CollectionError) obj;
            return Objects.equals(this.name, collectionError.name) && Objects.equals(this.message, collectionError.message);
        }

        public int hashCode() {
            return Objects.hash(this.name, this.message);
        }
    }

    private static byte[] loadNonAsset(AssetManager assetManager, String str, List<CollectionError> list) {
        try {
            return readAll(assetManager.openNonAsset(str));
        } catch (IOException e) {
            Log.e(TAG, "Failed to read " + str, e);
            list.add(new CollectionError(CollectionError.LOAD_NON_ASSET_FAILURE, e.getMessage()));
            return null;
        }
    }

    private static byte[] loadPackageManifest(File file, List<CollectionError> list) {
        try {
            JarFile jarFile = new JarFile(file, false);
            ZipEntry entry = jarFile.getEntry("META-INF/MANIFEST.MF");
            if (entry == null) {
                list.add(new CollectionError(CollectionError.LOAD_PACKAGE_MANIFEST_FAILURE, file.getPath() + ": not jar-signed"));
                return null;
            }
            return readAll(jarFile.getInputStream(entry));
        } catch (Exception e) {
            Log.e(TAG, "Failed to read META-INF/MANIFEST.MF", e);
            list.add(new CollectionError(CollectionError.LOAD_PACKAGE_MANIFEST_FAILURE, e.getMessage()));
            return null;
        }
    }

    private static byte[] readAll(InputStream inputStream) throws IOException {
        ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream(1024);
        byte[] bArr = new byte[1024];
        while (true) {
            int read = inputStream.read(bArr);
            if (read != -1) {
                byteArrayOutputStream.write(bArr, 0, read);
            } else {
                return byteArrayOutputStream.toByteArray();
            }
        }
    }

    private static PackageMetadata.Signature[] loadSignatures(File file, PackageInfo packageInfo, List<CollectionError> list) {
        ArrayList arrayList = new ArrayList();
        loadV2Signatures(arrayList, file, packageInfo, list);
        loadV1Signatures(arrayList, file, list);
        return (PackageMetadata.Signature[]) arrayList.toArray(new PackageMetadata.Signature[arrayList.size()]);
    }

    /* JADX WARN: Removed duplicated region for block: B:37:0x0125  */
    /* JADX WARN: Removed duplicated region for block: B:39:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static void loadV2Signatures(java.util.List<com.oculus.os.PackageMetadata.Signature> r16, java.io.File r17, android.content.pm.PackageInfo r18, java.util.List<oculus.internal.pkgtelemetry.PackageMetadataCollector.CollectionError> r19) {
        /*
            Method dump skipped, instructions count: 333
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: oculus.internal.pkgtelemetry.PackageMetadataCollector.loadV2Signatures(java.util.List, java.io.File, android.content.pm.PackageInfo, java.util.List):void");
    }

    private static boolean packageDeclaredAs3dof(PackageInfo packageInfo) {
        if (packageInfo != null && packageInfo.reqFeatures != null) {
            for (FeatureInfo featureInfo : packageInfo.reqFeatures) {
                if ("android.hardware.vr.headtracking".equals(featureInfo.name) && (featureInfo.flags & 1) == 0) {
                    return true;
                }
            }
        }
        return false;
    }

    private static String getFileExtension(String str) {
        if (str == null) {
            return null;
        }
        return str.split("\\.")[r1.length - 1];
    }

    private static void loadV1Signatures(List<PackageMetadata.Signature> list, File file, List<CollectionError> list2) {
        try {
            StrictJarFile strictJarFile = new StrictJarFile(file.getAbsolutePath(), false, false);
            Iterator metaEntriesIterator = strictJarFile.getMetaEntriesIterator();
            while (metaEntriesIterator.hasNext()) {
                ZipEntry zipEntry = (ZipEntry) metaEntriesIterator.next();
                String fileExtension = getFileExtension(zipEntry.getName());
                if (fileExtension != null) {
                    if (fileExtension.equals("RSA") || fileExtension.equals("DSA") || fileExtension.equals("EC")) {
                        PackageMetadata.Signature.Builder scheme = new PackageMetadata.Signature.Builder().setScheme(PackageMetadata.Signature.Scheme.V1);
                        PKCS7 pkcs7 = new PKCS7(Streams.readFully(strictJarFile.getInputStream(zipEntry)));
                        SignerInfo[] signerInfos = pkcs7.getSignerInfos();
                        if (signerInfos != null && signerInfos.length > 0) {
                            X509Certificate x509Certificate = (X509Certificate) signerInfos[0].getCertificateChain(pkcs7).get(0);
                            byte[] digest = MessageDigest.getInstance("SHA-256").digest(x509Certificate.getEncoded());
                            scheme.setCertificate(x509Certificate);
                            scheme.setCertificateFingerprint(digest);
                            scheme.setAlgorithmName(AlgorithmId.makeSigAlg(signerInfos[0].getDigestAlgorithmId().getName(), signerInfos[0].getDigestEncryptionAlgorithmId().getName()));
                        }
                        BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(strictJarFile.getInputStream(strictJarFile.findEntry(zipEntry.getName().replaceAll(fileExtension + "$", "SF"))), Charset.defaultCharset()));
                        String readLine = bufferedReader.readLine();
                        while (true) {
                            if (readLine == null) {
                                break;
                            }
                            if (readLine.contains("-Digest-Manifest")) {
                                scheme.setDigest(Base64.decode(readLine.split(": ")[r3.length - 1], 0));
                                break;
                            }
                            readLine = bufferedReader.readLine();
                        }
                        list.add(scheme.build());
                    }
                }
            }
            strictJarFile.close();
        } catch (IOException e) {
            Log.e(TAG, "I/O exception when reading APK for V1 Signature", e);
            list2.add(new CollectionError(CollectionError.V1_SIGNATURE_CERT_PARSING_FAILURE, e.getMessage()));
        } catch (NoSuchAlgorithmException e2) {
            Log.e(TAG, "Unknown algorithm requested for digest");
            list2.add(new CollectionError(CollectionError.V1_SIGNATURE_GOT_UNKNOWN_ALGORITHM, e2.getMessage()));
        } catch (CertificateEncodingException e3) {
            Log.e(TAG, "Failed to encode certificate");
            list2.add(new CollectionError(CollectionError.V1_SIGNATURE_FAILED_TO_ENCODE_CERTIFICATE, e3.getMessage()));
        } catch (ParsingException e4) {
            Log.e(TAG, "Failed to parse cert file when loading V1 Signature", e4);
            list2.add(new CollectionError(CollectionError.V1_SIGNATURE_FAILED_TO_READ_APK, e4.getMessage()));
        } catch (Exception e5) {
            Log.e(TAG, "Unexpected exception occurred while reading v1 signature");
            list2.add(new CollectionError(CollectionError.V1_SIGNATURE_UNEXPECTED, e5.getMessage()));
        }
    }
}
