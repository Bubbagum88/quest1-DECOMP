package oculus.internal.license.store;

import android.content.ContentValues;
import android.database.Cursor;
import android.database.DatabaseUtils;
import android.database.sqlite.SQLiteDatabase;
import android.os.PatternMatcher;
import com.oculus.license.Category;
import com.oculus.license.License;
import com.oculus.os.PackageMetadata;
import java.nio.ByteBuffer;
import java.security.MessageDigest;
import java.security.cert.X509Certificate;
import java.util.Arrays;
import java.util.Collection;
import java.util.HashSet;
import java.util.Spliterators;
import java.util.concurrent.ConcurrentHashMap;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.stream.Collectors;
import java.util.stream.Stream;
import java.util.stream.StreamSupport;
import oculus.internal.functional.Try;
import oculus.internal.gson.HexString;
import oculus.internal.license.store.LicenseStoreSchema;

/* loaded from: classes.dex */
public class DatabaseLicenseStore extends DbWrapper {
    LicenseInstaller installer;
    LicenseLoader loader;
    Collection<LicenseStoreObserver> observers;
    LicensePackageQueryCache packageQueryCache;

    public DatabaseLicenseStore(SQLiteDatabase sQLiteDatabase, LicenseInstaller licenseInstaller, LicenseLoader licenseLoader, LicensePackageQueryCache licensePackageQueryCache) {
        super(sQLiteDatabase);
        this.installer = licenseInstaller;
        this.loader = licenseLoader;
        this.packageQueryCache = licensePackageQueryCache;
        this.observers = new HashSet();
        registerObserver(licensePackageQueryCache);
    }

    public void registerObserver(LicenseStoreObserver licenseStoreObserver) {
        this.observers.add(licenseStoreObserver);
    }

    public void unregisterObserver(LicenseStoreObserver licenseStoreObserver) {
        this.observers.remove(licenseStoreObserver);
    }

    public License install(byte[] bArr) throws LicenseStoreException {
        return install(Arrays.asList(ByteBuffer.wrap(bArr))).stream().findFirst().get();
    }

    public Collection<License> install(Collection<ByteBuffer> collection) throws LicenseStoreException {
        return install(collection, 0);
    }

    public Collection<License> install(final Collection<ByteBuffer> collection, int i) throws LicenseStoreException {
        final Collection<License> installOrThrow;
        notifyBeginChange();
        this.observers.stream().forEach(new Consumer() { // from class: oculus.internal.license.store.-$$Lambda$DatabaseLicenseStore$MQFqS5ReOsIXomLig1WUjfaBHfk
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                ((LicenseStoreObserver) obj).onBeginInstall(collection);
            }
        });
        try {
            if ((i & 1) != 0) {
                installOrThrow = this.installer.install(this, collection);
            } else {
                installOrThrow = this.installer.installOrThrow(this, collection);
            }
            this.observers.stream().forEach(new Consumer() { // from class: oculus.internal.license.store.-$$Lambda$DatabaseLicenseStore$scKCO3rs7CKNBloZ6hVEpIu5auU
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    ((LicenseStoreObserver) obj).onInstalled(installOrThrow);
                }
            });
            notifyEndChange(true);
            return installOrThrow;
        } catch (Throwable th) {
            notifyEndChange(false);
            throw th;
        }
    }

    public Collection<License> queryLicenses(String str, String[] strArr, String str2) {
        return licensesFromRowStream(streamFromCursor(query(LicenseStoreSchema.LicenseTableSchema.TABLE_NAME, null, str, strArr, null, null, str2)));
    }

    public Collection<License> queryLicensesByPackage(String str, Collection<PackageMetadata.Signature> collection) {
        Collection<License> collection2;
        if (collection.isEmpty() && (collection2 = this.packageQueryCache.get(str)) != null) {
            return collection2;
        }
        Collection<License> licensesFromRowStream = licensesFromRowStream(queryByPackage(str, collection));
        if (collection.isEmpty()) {
            this.packageQueryCache.put(str, licensesFromRowStream);
        }
        return licensesFromRowStream;
    }

    public Stream<ContentValues> queryByPackage(final String str, Collection<PackageMetadata.Signature> collection) {
        String str2;
        String formatPackageSignerClause = collection.size() > 0 ? formatPackageSignerClause(collection) : null;
        if (str != null) {
            str2 = String.format(" (%s IS NULL OR  %s='%s' OR SUBSTR(%s, -1)='*')", "package_filters.identifier_pattern", "package_filters.identifier_pattern", str, "package_filters.identifier_pattern");
        } else {
            str2 = null;
        }
        String str3 = "";
        if (formatPackageSignerClause != null) {
            StringBuilder sb = new StringBuilder();
            sb.append(" WHERE ");
            sb.append(formatPackageSignerClause);
            if (str2 != null) {
                str3 = " AND " + str2;
            }
            sb.append(str3);
            str3 = sb.toString();
        } else if (str2 != null) {
            str3 = " WHERE " + str2;
        }
        Stream<ContentValues> streamFromCursor = streamFromCursor(rawQuery(String.format("SELECT licenses.*, package_filters.identifier_pattern FROM licenses LEFT OUTER JOIN package_filters ON licenses.fbid=package_filters.fbid" + str3, new Object[0]), null));
        if (str != null) {
            streamFromCursor = streamFromCursor.filter(new Predicate() { // from class: oculus.internal.license.store.-$$Lambda$DatabaseLicenseStore$cCCdKku_8G9tN4JR9YSGVAeSyU8
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    boolean rowMatchesPackageIdentifier;
                    rowMatchesPackageIdentifier = DatabaseLicenseStore.rowMatchesPackageIdentifier((ContentValues) obj, str);
                    return rowMatchesPackageIdentifier;
                }
            });
        }
        return streamFromCursor.filter(distinctById());
    }

    public Collection<License> queryLicensesByExpiry(long j) {
        return licensesFromRowStream(queryByExpiry(j));
    }

    public Stream<ContentValues> queryByExpiry(long j) {
        return streamFromCursor(query(LicenseStoreSchema.LicenseTableSchema.TABLE_NAME, null, "expires > 0 AND expires <= " + j, null, null, null, null));
    }

    public Collection<License> queryLicensesByCategory(Category category) {
        return licensesFromRowStream(queryByCategory(category));
    }

    public Stream<License> queryLicensesStreamByCategory(Category category) {
        return rowStreamToLicenseStream(queryByCategory(category));
    }

    public Stream<ContentValues> queryByCategory(Category category) {
        return streamFromCursor(query(LicenseStoreSchema.LicenseTableSchema.TABLE_NAME, null, String.format("%s = '%s'", LicenseStoreSchema.LicenseTableSchema.COLUMN_NAME_CATEGORY, category.getValue()), null, null, null, null));
    }

    public void deleteLicenses(final Collection<Long> collection) {
        if (collection.size() == 0) {
            return;
        }
        String str = "fbid" + formatFbidConstraint(collection);
        notifyBeginChange();
        this.observers.forEach(new Consumer() { // from class: oculus.internal.license.store.-$$Lambda$DatabaseLicenseStore$oYZ9svqBAK-QlNmAvQmwAfx3MJ8
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                ((LicenseStoreObserver) obj).onBeginDelete(collection);
            }
        });
        beginTransaction();
        try {
            delete(LicenseStoreSchema.LicenseTableSchema.TABLE_NAME, str, null);
            setTransactionSuccessful();
            this.observers.forEach(new Consumer() { // from class: oculus.internal.license.store.-$$Lambda$DatabaseLicenseStore$X-vSWHO6EIY7WZTGBCUH4xJlurA
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    ((LicenseStoreObserver) obj).onDeleted(collection);
                }
            });
            endTransaction();
            notifyEndChange(true);
        } catch (Throwable th) {
            endTransaction();
            notifyEndChange(false);
            throw th;
        }
    }

    public boolean revokeLicenses(final Collection<Long> collection) {
        boolean z = true;
        if (collection.size() == 0) {
            return true;
        }
        String str = "fbid" + formatFbidConstraint(collection);
        notifyBeginChange();
        this.observers.forEach(new Consumer() { // from class: oculus.internal.license.store.-$$Lambda$DatabaseLicenseStore$7MN6gMjfWw4ctI4TGfuks198qY4
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                ((LicenseStoreObserver) obj).onBeginRevoke(collection);
            }
        });
        this.observers.forEach(new Consumer() { // from class: oculus.internal.license.store.-$$Lambda$DatabaseLicenseStore$LQjtJL7DZobPIdvanj7fMigdoGo
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                ((LicenseStoreObserver) obj).onBeginDelete(collection);
            }
        });
        beginTransaction();
        try {
            delete(LicenseStoreSchema.LicenseTableSchema.TABLE_NAME, str, null);
            if (collection.stream().distinct().map(new Function() { // from class: oculus.internal.license.store.-$$Lambda$DatabaseLicenseStore$2Pee_kvHoNVxQRTqr7dBz5uyOW0
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    ContentValues formatRevokedLicenseTableRecord;
                    formatRevokedLicenseTableRecord = LicenseStoreSchema.formatRevokedLicenseTableRecord(((Long) obj).longValue());
                    return formatRevokedLicenseTableRecord;
                }
            }).map(new Function() { // from class: oculus.internal.license.store.-$$Lambda$DatabaseLicenseStore$Jg8GcgUYMszRKI3Wg2JzKuQMV8A
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return DatabaseLicenseStore.this.lambda$revokeLicenses$8$DatabaseLicenseStore((ContentValues) obj);
                }
            }).filter(new Predicate() { // from class: oculus.internal.license.store.-$$Lambda$DatabaseLicenseStore$oG64SJJ3g0OoYW5FQ0JoeiGz_k4
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return DatabaseLicenseStore.lambda$revokeLicenses$9((Long) obj);
                }
            }).count() != 0) {
                z = false;
            } else {
                setTransactionSuccessful();
                this.observers.forEach(new Consumer() { // from class: oculus.internal.license.store.-$$Lambda$DatabaseLicenseStore$AXYp5yyf9_ux4rLN39-zIDsQXwE
                    @Override // java.util.function.Consumer
                    public final void accept(Object obj) {
                        ((LicenseStoreObserver) obj).onDeleted(collection);
                    }
                });
                this.observers.forEach(new Consumer() { // from class: oculus.internal.license.store.-$$Lambda$DatabaseLicenseStore$lagXPYspGiAoRTS9phAflWXVTGU
                    @Override // java.util.function.Consumer
                    public final void accept(Object obj) {
                        ((LicenseStoreObserver) obj).onRevoked(collection);
                    }
                });
            }
            endTransaction();
            notifyEndChange(z);
            return z;
        } catch (Throwable th) {
            endTransaction();
            notifyEndChange(false);
            throw th;
        }
    }

    public /* synthetic */ Long lambda$revokeLicenses$8$DatabaseLicenseStore(ContentValues contentValues) {
        return Long.valueOf(this.db.insertWithOnConflict(LicenseStoreSchema.RevokedLicenseTableSchema.TABLE_NAME, null, contentValues, 5));
    }

    static /* synthetic */ boolean lambda$revokeLicenses$9(Long l) {
        return l.longValue() == -1;
    }

    public boolean unrevokeLicenses(final Collection<Long> collection) {
        if (collection.size() == 0) {
            return true;
        }
        String str = "fbid" + formatFbidConstraint(collection);
        notifyBeginChange();
        this.observers.forEach(new Consumer() { // from class: oculus.internal.license.store.-$$Lambda$DatabaseLicenseStore$qsryZEJB4Gu1WOWhunT_bZRmm2s
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                ((LicenseStoreObserver) obj).onBeginUnrevoke(collection);
            }
        });
        beginTransaction();
        try {
            delete(LicenseStoreSchema.RevokedLicenseTableSchema.TABLE_NAME, str, null);
            setTransactionSuccessful();
            this.observers.forEach(new Consumer() { // from class: oculus.internal.license.store.-$$Lambda$DatabaseLicenseStore$0o2-84tLTgbhvNxCEqyBChSP_AE
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    ((LicenseStoreObserver) obj).onUnrevoked(collection);
                }
            });
            endTransaction();
            notifyEndChange(true);
            return true;
        } catch (Throwable th) {
            endTransaction();
            notifyEndChange(false);
            throw th;
        }
    }

    public Collection<License> licensesFromRowStream(Stream<ContentValues> stream) {
        return (Collection) rowStreamToLicenseStream(stream).collect(Collectors.toList());
    }

    public /* synthetic */ License lambda$rowStreamToLicenseStream$14$DatabaseLicenseStore(ContentValues contentValues) throws Exception {
        return this.loader.load(contentValues);
    }

    public /* synthetic */ License lambda$rowStreamToLicenseStream$15$DatabaseLicenseStore(final ContentValues contentValues) {
        return (License) Try.Try(new Try.F0() { // from class: oculus.internal.license.store.-$$Lambda$DatabaseLicenseStore$xeQXwV3jTiUkUH30Ee1aC0qYA6g
            @Override // oculus.internal.functional.Try.F0
            public final Object get() {
                return DatabaseLicenseStore.this.lambda$rowStreamToLicenseStream$14$DatabaseLicenseStore(contentValues);
            }
        }).orElse(null);
    }

    public Stream<License> rowStreamToLicenseStream(Stream<ContentValues> stream) {
        return stream.map(new Function() { // from class: oculus.internal.license.store.-$$Lambda$DatabaseLicenseStore$iJNKCfGsPJc8B5qtKe9qMdktZr0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return DatabaseLicenseStore.this.lambda$rowStreamToLicenseStream$15$DatabaseLicenseStore((ContentValues) obj);
            }
        }).filter($$Lambda$SddSBZHi6vAVVICJqv16KPm_TfA.INSTANCE);
    }

    public static String formatFbidConstraint(Collection<Long> collection) {
        return " IN (" + ((String) collection.stream().map(new Function() { // from class: oculus.internal.license.store.-$$Lambda$yPICcPHcLq6ptOeaCrb6uDYWEIA
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((Long) obj).toString();
            }
        }).collect(Collectors.joining(","))) + ")";
    }

    String formatPackageSignerClause(Collection<PackageMetadata.Signature> collection) {
        if (collection.size() == 0) {
            return "";
        }
        return "package_filters.signer_fingerprint IN " + ("(" + ((String) collection.stream().map(new Function() { // from class: oculus.internal.license.store.-$$Lambda$DatabaseLicenseStore$BQ4_GqhLq4g1DGpd0AWoc9m45m0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                X509Certificate x509Certificate;
                x509Certificate = ((PackageMetadata.Signature) obj).certificate;
                return x509Certificate;
            }
        }).map(new Function() { // from class: oculus.internal.license.store.-$$Lambda$4MOUGDbqIhUurwcLBLp9j5VASrI
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((X509Certificate) obj).getPublicKey();
            }
        }).map($$Lambda$DcjOpslNXivKahO4QPhY2mMPmok.INSTANCE).map(new Function() { // from class: oculus.internal.license.store.-$$Lambda$DatabaseLicenseStore$kEhv814OnYPgYbWuSNIK8ZRN1ww
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                byte[] md5;
                md5 = DatabaseLicenseStore.md5((byte[]) obj);
                return md5;
            }
        }).filter(new Predicate() { // from class: oculus.internal.license.store.-$$Lambda$DatabaseLicenseStore$v4PCTAMuns-7iyKyZIEYsqCLPxk
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return DatabaseLicenseStore.lambda$formatPackageSignerClause$17((byte[]) obj);
            }
        }).map(new Function() { // from class: oculus.internal.license.store.-$$Lambda$3Q9D5ethWmHHaKd02rM4coTfHUw
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return HexString.encode((byte[]) obj);
            }
        }).map(new Function() { // from class: oculus.internal.license.store.-$$Lambda$DatabaseLicenseStore$bDu1b525vLfTJ9kgvy92mh5F1KU
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                String format;
                format = String.format("x'%s'", (String) obj);
                return format;
            }
        }).collect(Collectors.joining(","))) + ")");
    }

    static /* synthetic */ boolean lambda$formatPackageSignerClause$17(byte[] bArr) {
        return bArr != null;
    }

    private static Predicate<ContentValues> distinctById() {
        final ConcurrentHashMap.KeySetView newKeySet = ConcurrentHashMap.newKeySet();
        return new Predicate() { // from class: oculus.internal.license.store.-$$Lambda$DatabaseLicenseStore$cEUIW1UZ9joelAADQ_evzcxmuMo
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                boolean add;
                add = newKeySet.add(((ContentValues) obj).getAsLong("fbid"));
                return add;
            }
        };
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static byte[] md5(byte[] bArr) {
        try {
            return MessageDigest.getInstance("MD5").digest(bArr);
        } catch (Exception e) {
            return null;
        }
    }

    public static Stream<ContentValues> streamFromCursor(Cursor cursor) {
        final CursorIterator cursorIterator = new CursorIterator(cursor, new Function() { // from class: oculus.internal.license.store.-$$Lambda$DatabaseLicenseStore$Yu2zbPx0fPpuKPikIkYPFkP61sg
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                ContentValues cursorRowToContentValues;
                cursorRowToContentValues = DatabaseLicenseStore.cursorRowToContentValues((Cursor) obj);
                return cursorRowToContentValues;
            }
        });
        return (Stream) StreamSupport.stream(Spliterators.spliteratorUnknownSize(cursorIterator, 16), false).onClose(new Runnable() { // from class: oculus.internal.license.store.-$$Lambda$DatabaseLicenseStore$5WCEdZngjBLgs7Pg7QZ5RECJFN0
            @Override // java.lang.Runnable
            public final void run() {
                CursorIterator.this.close();
            }
        });
    }

    private static byte[] getBlobFromCursor(Cursor cursor) {
        return cursor.getBlob(cursor.getColumnIndexOrThrow(LicenseStoreSchema.LicenseTableSchema.COLUMN_NAME_BLOB));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static ContentValues cursorRowToContentValues(Cursor cursor) {
        ContentValues contentValues = new ContentValues();
        DatabaseUtils.cursorRowToContentValues(cursor, contentValues);
        return contentValues;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static boolean rowMatchesPackageIdentifier(ContentValues contentValues, String str) {
        String asString = contentValues.getAsString(LicenseStoreSchema.PackageFilterTableSchema.COLUMN_NAME_IDENTIFIER_PATTERN);
        int i = 1;
        if (asString == null || asString.equals("*")) {
            return true;
        }
        if (asString.endsWith("*")) {
            asString = asString.substring(0, asString.length() - 1);
        } else {
            i = 0;
        }
        return new PatternMatcher(asString, i).match(str);
    }

    private void notifyBeginChange() {
        this.observers.stream().forEach(new Consumer() { // from class: oculus.internal.license.store.-$$Lambda$DatabaseLicenseStore$QMi_QrTUZHA3JpKR6hKDo-Q6-ts
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                ((LicenseStoreObserver) obj).onBeginChange();
            }
        });
    }

    private void notifyEndChange(final boolean z) {
        this.observers.stream().forEach(new Consumer() { // from class: oculus.internal.license.store.-$$Lambda$DatabaseLicenseStore$jZ3ofgwwho9jiwgbCjLiSWOlFz4
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                ((LicenseStoreObserver) obj).onChanged(z);
            }
        });
    }
}
