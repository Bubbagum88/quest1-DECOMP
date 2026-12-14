package oculus.internal.license.store;

import android.content.ContentValues;
import android.provider.BaseColumns;
import com.oculus.license.License;
import com.oculus.license.PackageFilter;
import com.oculus.license.Signer;
import java.nio.ByteBuffer;
import java.security.MessageDigest;
import java.security.cert.Certificate;
import java.util.Collection;
import java.util.List;
import java.util.function.Function;
import java.util.stream.Collectors;
import java.util.stream.Stream;
import oculus.internal.functional.Pair;
import oculus.internal.functional.Try;

/* loaded from: classes.dex */
public final class LicenseStoreSchema {
    public static final int DATABASE_SCHEMA_VERSION = 2;

    public static class LicenseTableSchema implements BaseColumns {
        public static final String COLUMN_NAME_BLOB = "blob";
        public static final String COLUMN_NAME_CATEGORY = "category";
        public static final String COLUMN_NAME_COMMENT = "comment";
        public static final String COLUMN_NAME_EXPIRES = "expires";
        public static final String COLUMN_NAME_FBID = "fbid";
        public static final String COLUMN_NAME_ISSUED = "issued";
        public static final String COLUMN_NAME_ISSUER = "issuer";
        public static final String COLUMN_NAME_REQUESTER = "requester";
        public static final String TABLE_NAME = "licenses";
        public static final String _ID = "fbid";
    }

    public static class PackageFilterTableSchema implements BaseColumns {
        public static final String COLUMN_NAME_FBID = "fbid";
        public static final String COLUMN_NAME_IDENTIFIER_PATTERN = "identifier_pattern";
        public static final String COLUMN_NAME_SIGNER_FINGERPRINT = "signer_fingerprint";
        public static final String TABLE_NAME = "package_filters";
    }

    public static class RevokedLicenseTableSchema implements BaseColumns {
        public static final String COLUMN_NAME_FBID = "fbid";
        public static final String TABLE_NAME = "revoked_licenses";
        public static final String _ID = "fbid";
    }

    private LicenseStoreSchema() {
    }

    public static ContentValues formatLicenseTableRecord(License license, ByteBuffer byteBuffer) {
        ContentValues contentValues = new ContentValues();
        contentValues.put("fbid", Long.valueOf(license.id));
        contentValues.put(LicenseTableSchema.COLUMN_NAME_BLOB, byteBuffer.array());
        contentValues.put(LicenseTableSchema.COLUMN_NAME_CATEGORY, license.category.getValue());
        contentValues.put(LicenseTableSchema.COLUMN_NAME_COMMENT, license.comment);
        contentValues.put(LicenseTableSchema.COLUMN_NAME_ISSUER, license.issuer);
        contentValues.put(LicenseTableSchema.COLUMN_NAME_ISSUED, Long.valueOf(license.issued));
        contentValues.put(LicenseTableSchema.COLUMN_NAME_EXPIRES, Long.valueOf(license.expires));
        contentValues.put(LicenseTableSchema.COLUMN_NAME_REQUESTER, license.requester);
        return contentValues;
    }

    public static Collection<ContentValues> formatPackageFilterTableRecords(final License license) {
        return (Collection) ((Try) license.packageFilters.stream().map(new Function() { // from class: oculus.internal.license.store.-$$Lambda$LicenseStoreSchema$qFeBHcA6-7pFyNJx26ThboM0YOc
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return LicenseStoreSchema.lambda$formatPackageFilterTableRecords$0(License.this, (PackageFilter) obj);
            }
        }).flatMap(new Function() { // from class: oculus.internal.license.store.-$$Lambda$LicenseStoreSchema$vLVpQvyYkH-Muh_-XH78e_rg-eE
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                Stream map;
                map = ((List) r1.right).stream().map(new Function() { // from class: oculus.internal.license.store.-$$Lambda$LicenseStoreSchema$Jfe3TF_OaZZb5FMPh0zYChxwBmY
                    @Override // java.util.function.Function
                    public final Object apply(Object obj2) {
                        Certificate certificate;
                        certificate = ((Signer) obj2).certificate;
                        return certificate;
                    }
                }).map(new Function() { // from class: oculus.internal.license.store.-$$Lambda$_5-ci46Lt2S20b4Nir_kTOl4_-Y
                    @Override // java.util.function.Function
                    public final Object apply(Object obj2) {
                        return ((Certificate) obj2).getPublicKey();
                    }
                }).map($$Lambda$DcjOpslNXivKahO4QPhY2mMPmok.INSTANCE).map(new Function() { // from class: oculus.internal.license.store.-$$Lambda$LicenseStoreSchema$cpvXp1VK7-k8sItT6SDXGa33Dk4
                    @Override // java.util.function.Function
                    public final Object apply(Object obj2) {
                        Try Try;
                        Try = Try.Try(new Try.F0() { // from class: oculus.internal.license.store.-$$Lambda$LicenseStoreSchema$KLCZOXODLQZhYBYwHEUpcmkPNpw
                            @Override // oculus.internal.functional.Try.F0
                            public final Object get() {
                                byte[] digest;
                                digest = MessageDigest.getInstance("MD5").digest(r1);
                                return digest;
                            }
                        });
                        return Try;
                    }
                }).map(new Function() { // from class: oculus.internal.license.store.-$$Lambda$LicenseStoreSchema$Jd8LxyE16teCBzVjJGsFxn_BZQo
                    @Override // java.util.function.Function
                    public final Object apply(Object obj2) {
                        Try tryMap;
                        tryMap = ((Try) obj2).tryMap(new Try.F1() { // from class: oculus.internal.license.store.-$$Lambda$LicenseStoreSchema$B0uL1YQldBwzQmBRG2gzvh-ZM80
                            @Override // oculus.internal.functional.Try.F1
                            public final Object get(Object obj3) {
                                return LicenseStoreSchema.lambda$formatPackageFilterTableRecords$4(Pair.this, (byte[]) obj3);
                            }
                        });
                        return tryMap;
                    }
                });
                return map;
            }
        }).collect(Try.fold(Collectors.toList()))).orElse(null);
    }

    static /* synthetic */ Pair lambda$formatPackageFilterTableRecords$0(License license, PackageFilter packageFilter) {
        ContentValues contentValues = new ContentValues();
        contentValues.put("fbid", Long.valueOf(license.id));
        contentValues.put(PackageFilterTableSchema.COLUMN_NAME_IDENTIFIER_PATTERN, packageFilter.identifierPattern);
        return new Pair(contentValues, packageFilter.signers);
    }

    /* JADX WARN: Multi-variable type inference failed */
    static /* synthetic */ ContentValues lambda$formatPackageFilterTableRecords$4(Pair pair, byte[] bArr) throws Exception {
        ContentValues contentValues = new ContentValues((ContentValues) pair.left);
        contentValues.put(PackageFilterTableSchema.COLUMN_NAME_SIGNER_FINGERPRINT, bArr);
        return contentValues;
    }

    public static ContentValues formatRevokedLicenseTableRecord(long j) {
        ContentValues contentValues = new ContentValues();
        contentValues.put("fbid", Long.valueOf(j));
        return contentValues;
    }
}
