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
    public static int INCLUDE_ANDROID_MANIFEST = 1;
    public static int INCLUDE_PACKAGE_MANIFEST = 2;
    public static int INCLUDE_SIGNATURES = 4;
    public static int INCLUDE_SOURCE_STAMP_DISPOSITION = 8;
    public static int INCLUDE_EVERYTHING = ((INCLUDE_ANDROID_MANIFEST | INCLUDE_PACKAGE_MANIFEST) | INCLUDE_SIGNATURES) | INCLUDE_SOURCE_STAMP_DISPOSITION;

    public static PackageMetadata createFromPackage(PackageManager packageManager, String str) throws PackageManager.NameNotFoundException, PackageParser.PackageParserException {
        return createFromPackage(packageManager.getPackageInfo(str, 0));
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
        if (list == null) {
            list = new ArrayList<>();
        }
        AssetManager assetManager = new AssetManager();
        assetManager.addAssetPath(file.getAbsolutePath());
        byte[] loadNonAsset = (INCLUDE_ANDROID_MANIFEST & i) != 0 ? loadNonAsset(assetManager, "AndroidManifest.xml", list) : null;
        PackageMetadata.Builder signatures = new PackageMetadata.Builder().setPackageIdentifier(str).setAndroidManifest(loadNonAsset).setPackageManifest((INCLUDE_PACKAGE_MANIFEST & i) != 0 ? loadPackageManifest(file, list) : null).setSignatures((INCLUDE_SIGNATURES & i) != 0 ? loadSignatures(file, packageInfo, list) : null);
        if (packageInfo != null) {
            signatures.setFirstInstallTime(packageInfo.firstInstallTime).setLastUpdateTime(packageInfo.lastUpdateTime);
        }
        if ((INCLUDE_SOURCE_STAMP_DISPOSITION & i) != 0) {
            signatures.setSourceStampDisposition(PackageMetadata.SourceStampDisposition.fromValue(SourceStampVerifier.verify(file).value));
        }
        return signatures.build();
    }

    public static final class CollectionError {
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
            Log.e("PackageMetadataCollector", "Failed to read " + str, e);
            list.add(new CollectionError("load_non_asset_failure", e.getMessage()));
            return null;
        }
    }

    private static byte[] loadPackageManifest(File file, List<CollectionError> list) {
        try {
            JarFile jarFile = new JarFile(file, false);
            ZipEntry entry = jarFile.getEntry("META-INF/MANIFEST.MF");
            if (entry == null) {
                list.add(new CollectionError("load_package_manifest_failure", file.getPath() + ": not jar-signed"));
                return null;
            }
            return readAll(jarFile.getInputStream(entry));
        } catch (Exception e) {
            Log.e("PackageMetadataCollector", "Failed to read META-INF/MANIFEST.MF", e);
            list.add(new CollectionError("load_package_manifest_failure", e.getMessage()));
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

    /* JADX WARN: Removed duplicated region for block: B:36:0x0121  */
    /* JADX WARN: Removed duplicated region for block: B:38:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static void loadV2Signatures(java.util.List<com.oculus.os.PackageMetadata.Signature> r16, java.io.File r17, android.content.pm.PackageInfo r18, java.util.List<oculus.internal.pkgtelemetry.PackageMetadataCollector.CollectionError> r19) {
        /*
            Method dump skipped, instructions count: 328
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: oculus.internal.pkgtelemetry.PackageMetadataCollector.loadV2Signatures(java.util.List, java.io.File, android.content.pm.PackageInfo, java.util.List):void");
    }

    private static boolean packageDeclaredAs3dof(PackageInfo packageInfo) {
        FeatureInfo[] featureInfoArr;
        if (packageInfo != null && (featureInfoArr = packageInfo.reqFeatures) != null) {
            for (FeatureInfo featureInfo : featureInfoArr) {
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
                if (fileExtension != null && (fileExtension.equals("RSA") || fileExtension.equals("DSA") || fileExtension.equals("EC"))) {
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
            strictJarFile.close();
        } catch (IOException e) {
            Log.e("PackageMetadataCollector", "I/O exception when reading APK for V1 Signature", e);
            list2.add(new CollectionError("v1_signature_cert_parsing_failure", e.getMessage()));
        } catch (NoSuchAlgorithmException e2) {
            Log.e("PackageMetadataCollector", "Unknown algorithm requested for digest");
            list2.add(new CollectionError("v1_signature_got_unknown_algorithm", e2.getMessage()));
        } catch (ParsingException e3) {
            Log.e("PackageMetadataCollector", "Failed to parse cert file when loading V1 Signature", e3);
            list2.add(new CollectionError("v1_signature_failed_to_read_apk", e3.getMessage()));
        } catch (CertificateEncodingException e4) {
            Log.e("PackageMetadataCollector", "Failed to encode certificate");
            list2.add(new CollectionError("v1_signature_failed_to_encode_certificate", e4.getMessage()));
        } catch (Exception e5) {
            Log.e("PackageMetadataCollector", "Unexpected exception occurred while reading v1 signature");
            list2.add(new CollectionError("v1_signature_unexpected", e5.getMessage()));
        }
    }
}
