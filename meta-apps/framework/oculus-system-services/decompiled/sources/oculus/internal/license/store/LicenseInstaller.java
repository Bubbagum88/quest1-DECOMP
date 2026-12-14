package oculus.internal.license.store;

import android.content.ContentValues;
import android.database.Cursor;
import android.util.Log;
import com.oculus.license.License;
import java.nio.ByteBuffer;
import java.nio.charset.StandardCharsets;
import java.security.SignatureException;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashMap;
import java.util.HashSet;
import java.util.List;
import java.util.Map;
import java.util.NoSuchElementException;
import java.util.Set;
import java.util.function.BiConsumer;
import java.util.function.BinaryOperator;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Supplier;
import java.util.stream.Collector;
import java.util.stream.Collectors;
import java.util.stream.Stream;
import oculus.internal.functional.Pair;
import oculus.internal.functional.Try;
import oculus.internal.license.LicenseFormatException;
import oculus.internal.license.SignerNotFoundException;
import oculus.internal.license.parsing.LicenseBlobParser;
import oculus.internal.license.parsing.LicenseParser;
import oculus.internal.license.parsing.LicenseParsingException;
import oculus.internal.license.store.LicenseInstaller;
import oculus.internal.license.store.LicenseStoreSchema;

/* loaded from: classes.dex */
public class LicenseInstaller {
    public static final String TAG = "LicenseInstaller";
    private final LicenseBlobParser blobParser;
    private final LicenseParser licenseParser;

    public LicenseInstaller(LicenseBlobParser licenseBlobParser, LicenseParser licenseParser) {
        this.blobParser = licenseBlobParser;
        this.licenseParser = licenseParser;
    }

    public Collection<License> install(DbWrapper dbWrapper, Collection<ByteBuffer> collection) {
        dbWrapper.beginTransaction();
        Map<Boolean, List<Try<License>>> insert = insert(dbWrapper, collection);
        dbWrapper.setTransactionSuccessful();
        dbWrapper.endTransaction();
        return unwrapInstalledLicenses(insert.get(Boolean.TRUE));
    }

    public Collection<License> installOrThrow(DbWrapper dbWrapper, Collection<ByteBuffer> collection) throws LicenseStoreException {
        dbWrapper.beginTransaction();
        Map<Boolean, List<Try<License>>> insert = insert(dbWrapper, collection);
        try {
            try {
                try {
                    insert.get(Boolean.FALSE).stream().findFirst().get().orElseThrow();
                    dbWrapper.endTransaction();
                    return null;
                } catch (Exception e) {
                    throw new LicenseStoreException(e);
                }
            } catch (NoSuchElementException e2) {
                List<Try<License>> list = insert.get(Boolean.TRUE);
                Log.i(TAG, String.format("Inserted %d of %d licenses", Integer.valueOf(list.size()), Integer.valueOf(collection.size())));
                dbWrapper.setTransactionSuccessful();
                Collection<License> unwrapInstalledLicenses = unwrapInstalledLicenses(list);
                dbWrapper.endTransaction();
                return unwrapInstalledLicenses;
            } catch (LicenseStoreException e3) {
                throw e3;
            }
        } catch (Throwable th) {
            dbWrapper.endTransaction();
            throw th;
        }
    }

    static /* synthetic */ License lambda$unwrapInstalledLicenses$0(Try r1) {
        return (License) r1.orElse(null);
    }

    private Collection<License> unwrapInstalledLicenses(List<Try<License>> list) {
        return (Collection) list.stream().map(new Function() { // from class: oculus.internal.license.store.-$$Lambda$LicenseInstaller$eyCI5lNOPG2U7wASM71ep87KazQ
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return LicenseInstaller.lambda$unwrapInstalledLicenses$0((Try) obj);
            }
        }).collect(Collectors.toList());
    }

    private Map<Boolean, List<Try<License>>> insert(final DbWrapper dbWrapper, Collection<ByteBuffer> collection) {
        Map<Boolean, List<Try<License>>> map = (Map) collection.stream().map(new Function() { // from class: oculus.internal.license.store.-$$Lambda$LicenseInstaller$QmC30PUAJo7VHh9bHvOuvnTJEQI
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return LicenseInstaller.this.lambda$insert$8$LicenseInstaller((ByteBuffer) obj);
            }
        }).map(new Function() { // from class: oculus.internal.license.store.-$$Lambda$LicenseInstaller$p_HVAkIGadx02Qavyarhx6t7Hy0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                Try tryMap;
                tryMap = ((Try) obj).tryMap(new Try.F1() { // from class: oculus.internal.license.store.-$$Lambda$LicenseInstaller$Lli0XkNXC-G5jLGO2Qk6obAycpw
                    @Override // oculus.internal.functional.Try.F1
                    public final Object get(Object obj2) {
                        return LicenseInstaller.lambda$insert$9(DbWrapper.this, (LicenseInstaller.InstallBundle) obj2);
                    }
                });
                return tryMap;
            }
        }).map(new Function() { // from class: oculus.internal.license.store.-$$Lambda$LicenseInstaller$9Tf6cVJDHWDUN2QsAYDbxMP7f88
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                Try tryMap;
                tryMap = ((Try) obj).tryMap(new Try.F1() { // from class: oculus.internal.license.store.-$$Lambda$LicenseInstaller$Q11P4j64QMm4r12GArawuerMXL8
                    @Override // oculus.internal.functional.Try.F1
                    public final Object get(Object obj2) {
                        return LicenseInstaller.lambda$insert$11(DbWrapper.this, (LicenseInstaller.InstallBundle) obj2);
                    }
                });
                return tryMap;
            }
        }).flatMap(new Function() { // from class: oculus.internal.license.store.-$$Lambda$LicenseInstaller$PUjMevR93VVPWPD2IzV3Q0G7RjE
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return LicenseInstaller.lambda$insert$19(DbWrapper.this, (Try) obj);
            }
        }).collect(Collector.of(new Supplier() { // from class: oculus.internal.license.store.-$$Lambda$LicenseInstaller$yFIiisxZCZcWjQm_ikjOyG1Y8NY
            @Override // java.util.function.Supplier
            public final Object get() {
                return LicenseInstaller.lambda$insert$1();
            }
        }, new BiConsumer() { // from class: oculus.internal.license.store.-$$Lambda$LicenseInstaller$J6bcMm6s7XFh4v4P61srXm0bU28
            @Override // java.util.function.BiConsumer
            public final void accept(Object obj, Object obj2) {
                LicenseInstaller.lambda$insert$4((Pair) obj, (Try) obj2);
            }
        }, new BinaryOperator() { // from class: oculus.internal.license.store.-$$Lambda$LicenseInstaller$OoQJnoIAsNBewD4hlddz-D3FDuY
            @Override // java.util.function.BiFunction
            public final Object apply(Object obj, Object obj2) {
                return LicenseInstaller.lambda$insert$5((Pair) obj, (Pair) obj2);
            }
        }, new Function() { // from class: oculus.internal.license.store.-$$Lambda$LicenseInstaller$gN40lYIYuzBYsMda-XWOan1h72A
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return LicenseInstaller.lambda$insert$6((Pair) obj);
            }
        }, new Collector.Characteristics[0]));
        map.get(Boolean.FALSE).forEach(new Consumer() { // from class: oculus.internal.license.store.-$$Lambda$LicenseInstaller$NJJTU0brGsin--tiyuavilCU_ic
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                ((Try) obj).onFailure(new Consumer() { // from class: oculus.internal.license.store.-$$Lambda$LicenseInstaller$Y3seTHWOO42-PdJbvMQkWLdDmkE
                    @Override // java.util.function.Consumer
                    public final void accept(Object obj2) {
                        Log.e(LicenseInstaller.TAG, String.format("Error inserting license", new Object[0]), (Exception) obj2);
                    }
                });
            }
        });
        Log.i(TAG, String.format("Inserted %d of %d licenses", Integer.valueOf(map.get(Boolean.TRUE).size()), Integer.valueOf(collection.size())));
        return map;
    }

    static /* synthetic */ Pair lambda$insert$1() {
        return new Pair(new HashSet(), new ArrayList());
    }

    static /* synthetic */ void lambda$insert$4(final Pair pair, final Try r2) {
        r2.onSuccess(new Consumer() { // from class: oculus.internal.license.store.-$$Lambda$LicenseInstaller$mfrkm-LltK6q6w1djlvFyl4h1Ss
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                ((Set) Pair.this.left).add((License) obj);
            }
        });
        r2.onFailure(new Consumer() { // from class: oculus.internal.license.store.-$$Lambda$LicenseInstaller$V38Iuc-JhODXD3FfEjBnhab3vyI
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                ((List) Pair.this.right).add(r2);
            }
        });
    }

    static /* synthetic */ Pair lambda$insert$5(Pair pair, Pair pair2) {
        return new Pair(Boolean.valueOf(((Set) pair.left).addAll((Collection) pair2.left)), Boolean.valueOf(((List) pair.right).addAll((Collection) pair2.right)));
    }

    static /* synthetic */ Map lambda$insert$6(Pair pair) {
        HashMap hashMap = new HashMap();
        hashMap.put(Boolean.TRUE, (List) ((Set) pair.left).stream().map(new Function() { // from class: oculus.internal.license.store.-$$Lambda$27023-KRqM4wDJXKhE8qVk8SZ38
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return Try.success((License) obj);
            }
        }).collect(Collectors.toList()));
        hashMap.put(Boolean.FALSE, (List) pair.right);
        return hashMap;
    }

    public /* synthetic */ Try lambda$insert$8$LicenseInstaller(final ByteBuffer byteBuffer) {
        return Try.Try(new Try.F0() { // from class: oculus.internal.license.store.-$$Lambda$LicenseInstaller$SSnHZmzLgMldrO00VW6KkJHMXNc
            @Override // oculus.internal.functional.Try.F0
            public final Object get() {
                return LicenseInstaller.this.lambda$insert$7$LicenseInstaller(byteBuffer);
            }
        });
    }

    static /* synthetic */ InstallBundle lambda$insert$9(DbWrapper dbWrapper, InstallBundle installBundle) throws Exception {
        Long valueOf = Long.valueOf(installBundle.parsedLicense.id);
        Cursor rawQuery = dbWrapper.rawQuery(String.format("SELECT EXISTS (SELECT * FROM %s WHERE %s = %d)", LicenseStoreSchema.RevokedLicenseTableSchema.TABLE_NAME, "fbid", valueOf), null);
        try {
            rawQuery.moveToFirst();
            if (rawQuery.getInt(0) == 1) {
                throw new InstallException(String.format("License %d is revoked and cannot be installed", valueOf), null, valueOf);
            }
            rawQuery.close();
            return installBundle;
        } catch (Throwable th) {
            try {
                throw th;
            } catch (Throwable th2) {
                if (rawQuery != null) {
                    try {
                        rawQuery.close();
                    } catch (Throwable th3) {
                        th.addSuppressed(th3);
                    }
                }
                throw th2;
            }
        }
    }

    static /* synthetic */ InstallBundle lambda$insert$11(DbWrapper dbWrapper, InstallBundle installBundle) throws Exception {
        Long valueOf = Long.valueOf(installBundle.parsedLicense.id);
        try {
            dbWrapper.delete(LicenseStoreSchema.LicenseTableSchema.TABLE_NAME, "fbid=" + valueOf.toString(), null);
            dbWrapper.insertOrThrow(LicenseStoreSchema.LicenseTableSchema.TABLE_NAME, null, installBundle.licenseTableRecord);
            return installBundle;
        } catch (Exception e) {
            throw new InstallException(String.format("Failed to insert license %d", valueOf), e, valueOf);
        }
    }

    static /* synthetic */ Stream lambda$insert$16(final DbWrapper dbWrapper, final InstallBundle installBundle) throws Exception {
        Collection<ContentValues> collection = installBundle.packageFilterTableRecords;
        if (collection.isEmpty()) {
            return Stream.of(Try.Try(new Try.F0() { // from class: oculus.internal.license.store.-$$Lambda$LicenseInstaller$PsguFETyCGxYIadMlXmJ25E6IEU
                @Override // oculus.internal.functional.Try.F0
                public final Object get() {
                    License license;
                    license = LicenseInstaller.InstallBundle.this.parsedLicense;
                    return license;
                }
            }));
        }
        return collection.stream().map(new Function() { // from class: oculus.internal.license.store.-$$Lambda$LicenseInstaller$F13N8DqvScAoEstUWijYQ6OtR7E
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                Try Try;
                Try = Try.Try(new Try.F0() { // from class: oculus.internal.license.store.-$$Lambda$LicenseInstaller$SK6HAmecUonx9C48cqiA2W1nyus
                    @Override // oculus.internal.functional.Try.F0
                    public final Object get() {
                        return LicenseInstaller.lambda$insert$14(DbWrapper.this, r2, r3);
                    }
                });
                return Try;
            }
        });
    }

    static /* synthetic */ License lambda$insert$14(DbWrapper dbWrapper, ContentValues contentValues, InstallBundle installBundle) throws Exception {
        try {
            dbWrapper.insertOrThrow(LicenseStoreSchema.PackageFilterTableSchema.TABLE_NAME, null, contentValues);
            return installBundle.parsedLicense;
        } catch (Exception e) {
            Long valueOf = Long.valueOf(installBundle.parsedLicense.id);
            throw new InstallException(String.format("Failed to insert package filter(s) for license %d", valueOf), e, valueOf);
        }
    }

    static /* synthetic */ License lambda$insert$17(InstallBundle installBundle) throws Exception {
        return null;
    }

    static /* synthetic */ Stream lambda$insert$19(final DbWrapper dbWrapper, final Try r2) {
        return (Stream) r2.tryMap(new Try.F1() { // from class: oculus.internal.license.store.-$$Lambda$LicenseInstaller$ydPTndUcb42g01OlIBA_LZGdlEw
            @Override // oculus.internal.functional.Try.F1
            public final Object get(Object obj) {
                return LicenseInstaller.lambda$insert$16(DbWrapper.this, (LicenseInstaller.InstallBundle) obj);
            }
        }).orElseGet(new Supplier() { // from class: oculus.internal.license.store.-$$Lambda$LicenseInstaller$kulNPrb4yHR4kSKh_nKXhjC4Nfw
            @Override // java.util.function.Supplier
            public final Object get() {
                Stream of;
                of = Stream.of(Try.this.tryMap(new Try.F1() { // from class: oculus.internal.license.store.-$$Lambda$LicenseInstaller$raLPIC3_bjiE3Cq0RJTIwnqSApc
                    @Override // oculus.internal.functional.Try.F1
                    public final Object get(Object obj) {
                        return LicenseInstaller.lambda$insert$17((LicenseInstaller.InstallBundle) obj);
                    }
                }));
                return of;
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    static class InstallException extends Exception {
        Long fbid;

        InstallException(String str, Throwable th, Long l) {
            super(str, th);
            this.fbid = l;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    class InstallBundle {
        ContentValues licenseTableRecord;
        Collection<ContentValues> packageFilterTableRecords;
        License parsedLicense;

        InstallBundle(License license, ContentValues contentValues, Collection<ContentValues> collection) {
            this.parsedLicense = license;
            this.licenseTableRecord = contentValues;
            this.packageFilterTableRecords = collection;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: formatRecords, reason: merged with bridge method [inline-methods] */
    public InstallBundle lambda$insert$7$LicenseInstaller(ByteBuffer byteBuffer) throws LicenseFormatException, SignatureException, SignerNotFoundException, LicenseParsingException {
        byteBuffer.rewind();
        return formatRecords(this.licenseParser.parse(StandardCharsets.UTF_8.decode(this.blobParser.parseLicense(byteBuffer)).toString()), byteBuffer);
    }

    private InstallBundle formatRecords(License license, ByteBuffer byteBuffer) {
        return new InstallBundle(license, LicenseStoreSchema.formatLicenseTableRecord(license, byteBuffer), LicenseStoreSchema.formatPackageFilterTableRecords(license));
    }
}
