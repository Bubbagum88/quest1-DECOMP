package oculus.internal.license.service;

import android.content.ContentValues;
import android.database.Cursor;
import android.util.LruCache;
import com.oculus.license.FilterConfig;
import com.oculus.license.License;
import com.oculus.license.PackageFilter;
import com.oculus.license.Rule;
import com.oculus.license.Signer;
import com.oculus.os.PackageMetadata;
import java.io.PrintWriter;
import java.security.cert.Certificate;
import java.security.cert.X509Certificate;
import java.text.SimpleDateFormat;
import java.util.Date;
import java.util.Map;
import java.util.Set;
import java.util.function.Consumer;
import java.util.function.LongConsumer;
import java.util.function.ToLongFunction;
import java.util.stream.Stream;
import oculus.internal.gson.HexString;
import oculus.internal.license.store.CachingLicenseLoader;
import oculus.internal.license.store.DatabaseLicenseStore;
import oculus.internal.license.store.LicenseStoreSchema;
import oculus.internal.log.Utils;

/* loaded from: classes.dex */
public final class Dumper {
    private Args mArgs;
    private CachingLicenseLoader mCachingLoader;
    private Set<Certificate> mCertificates;
    private boolean mEnforcementEnabled;
    private boolean mLicensingEnabled;
    private LruCache<String, PackageMetadata> mPackageMetadataCache;
    private DatabaseLicenseStore mStore;

    public Dumper(boolean z, boolean z2, LruCache<String, PackageMetadata> lruCache, DatabaseLicenseStore databaseLicenseStore, CachingLicenseLoader cachingLicenseLoader, Set<Certificate> set) {
        this.mLicensingEnabled = z;
        this.mEnforcementEnabled = z2;
        this.mPackageMetadataCache = lruCache;
        this.mStore = databaseLicenseStore;
        this.mCachingLoader = cachingLicenseLoader;
        this.mCertificates = set;
    }

    public void dump(final PrintWriter printWriter, String[] strArr) {
        Cursor query;
        this.mArgs = Args.parse(strArr, printWriter);
        Args args = this.mArgs;
        if (args == null || args.help) {
            dumpHelp(printWriter);
            return;
        }
        Object[] objArr = new Object[2];
        objArr[0] = this.mLicensingEnabled ? "enabled" : "disabled";
        objArr[1] = this.mEnforcementEnabled ? "enabled" : "disabled";
        printWriter.format("Licensing is %s; enforcement is %s\n", objArr);
        printWriter.format("Package metadata cache stats: ~%d bytes; %d entries; %d inserts; %d hits; %d max size; %d evictions\n", Integer.valueOf(this.mPackageMetadataCache.size()), Integer.valueOf(this.mPackageMetadataCache.snapshot().size()), Integer.valueOf(this.mPackageMetadataCache.putCount()), Integer.valueOf(this.mPackageMetadataCache.hitCount()), Integer.valueOf(this.mPackageMetadataCache.maxSize()), Integer.valueOf(this.mPackageMetadataCache.evictionCount()));
        this.mCachingLoader.dumpOverview(printWriter);
        if (this.mArgs.dumpLicenses) {
            query = this.mStore.query(LicenseStoreSchema.LicenseTableSchema.TABLE_NAME, null, this.mArgs.fbid == null ? null : "fbid=" + this.mArgs.fbid.toString(), null, null, null, null);
            try {
                if (this.mArgs.fbid == null) {
                    printWriter.format("Installed Licenses: %d\n", Integer.valueOf(query.getCount()));
                    printWriter.println();
                }
                DatabaseLicenseStore databaseLicenseStore = this.mStore;
                DatabaseLicenseStore databaseLicenseStore2 = this.mStore;
                ((Stream) databaseLicenseStore.rowStreamToLicenseStream(DatabaseLicenseStore.streamFromCursor(query)).sequential()).forEach(new Consumer() { // from class: oculus.internal.license.service.-$$Lambda$Dumper$qdqbds84x89x-rVLxNaiLqhUOeU
                    @Override // java.util.function.Consumer
                    public final void accept(Object obj) {
                        Dumper.this.lambda$dump$0$Dumper(printWriter, (License) obj);
                    }
                });
                if (query != null) {
                    $closeResource(null, query);
                }
            } finally {
            }
        }
        if (this.mArgs.dumpRevoked) {
            query = this.mStore.query(LicenseStoreSchema.RevokedLicenseTableSchema.TABLE_NAME, null, null, null, null, null, null);
            try {
                printWriter.format("Revoked Licenses (Count: %d):\n", Integer.valueOf(query.getCount()));
                DatabaseLicenseStore databaseLicenseStore3 = this.mStore;
                DatabaseLicenseStore.streamFromCursor(query).mapToLong(new ToLongFunction() { // from class: oculus.internal.license.service.-$$Lambda$Dumper$8msyDTuebFPuAta_ty0LeamF42U
                    @Override // java.util.function.ToLongFunction
                    public final long applyAsLong(Object obj) {
                        long longValue;
                        longValue = ((ContentValues) obj).getAsLong("fbid").longValue();
                        return longValue;
                    }
                }).sequential().forEach(new LongConsumer() { // from class: oculus.internal.license.service.-$$Lambda$Dumper$JkEYMFlVYBjhN_Vk6ivfW2cmqYQ
                    @Override // java.util.function.LongConsumer
                    public final void accept(long j) {
                        printWriter.format("  %d\n", Long.valueOf(j));
                    }
                });
                $closeResource(null, query);
            } finally {
            }
        }
        if (this.mArgs.dumpCertificates) {
            printWriter.println();
            printWriter.format("Trusted License Signers (%d entries):\n", Integer.valueOf(this.mCertificates.size()));
            for (Certificate certificate : this.mCertificates) {
                printWriter.print("  ");
                if (this.mArgs.verbose || !(certificate instanceof X509Certificate)) {
                    printWriter.print(certificate.toString().replaceAll("\n", "\n  "));
                } else {
                    printWriter.println(((X509Certificate) certificate).getSubjectX500Principal().getName());
                }
                if (this.mArgs.verbose) {
                    printWriter.println();
                }
            }
        }
        if (this.mArgs.dumpCaches) {
            final SimpleDateFormat simpleDateFormat = new SimpleDateFormat("yyyy-MM-dd HH:mm:ssZZZZ");
            Map<String, PackageMetadata> snapshot = this.mPackageMetadataCache.snapshot();
            printWriter.println();
            printWriter.format("Metadata Cache (%d entries in LRU order):\n", Integer.valueOf(snapshot.size()));
            snapshot.entrySet().stream().forEach(new Consumer() { // from class: oculus.internal.license.service.-$$Lambda$Dumper$v8xkGN_9iSMtKCE0gK_lCaOS0CQ
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    printWriter.println(Utils.DEFAULT_HEXSTR_SEPARATOR + ((String) r3.getKey()) + " as of " + simpleDateFormat.format(new Date(((PackageMetadata) ((Map.Entry) obj).getValue()).lastUpdateTime)));
                }
            });
            Map<Long, License> snapshot2 = this.mCachingLoader.snapshot();
            printWriter.println();
            printWriter.format("License Cache (%d entries in LRU order):\n", Integer.valueOf(snapshot2.size()));
            snapshot2.entrySet().stream().forEach(new Consumer() { // from class: oculus.internal.license.service.-$$Lambda$Dumper$CNzObBS8qQXa7qTMwSoWZhZpu1M
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    Dumper.this.lambda$dump$4$Dumper(printWriter, (Map.Entry) obj);
                }
            });
        }
    }

    public /* synthetic */ void lambda$dump$0$Dumper(PrintWriter printWriter, License license) {
        dumpLicense(license, printWriter, this.mArgs.verbose);
        printWriter.println();
    }

    private static /* synthetic */ void $closeResource(Throwable th, AutoCloseable autoCloseable) {
        if (th == null) {
            autoCloseable.close();
            return;
        }
        try {
            autoCloseable.close();
        } catch (Throwable th2) {
            th.addSuppressed(th2);
        }
    }

    public /* synthetic */ void lambda$dump$4$Dumper(PrintWriter printWriter, Map.Entry entry) {
        dumpLicense((License) entry.getValue(), printWriter, this.mArgs.verbose);
        printWriter.println();
    }

    private void dumpHelp(PrintWriter printWriter) {
        printWriter.println("LicenseManager dump options:");
        printWriter.println("\t[--help] [--licenses [FBID]] [--revoked] [--certificates]");
        printWriter.println("\t[--caches]");
        printWriter.println("  --licenses: Print licenses; specific FBID if supplied");
        printWriter.println("  --revoked: Print revoked FBIDs");
        printWriter.println("  --certificates: Print trusted certificates");
        printWriter.println("  --caches: Print detailed information about caches");
        printWriter.println("  --help: Print this message and stop");
    }

    public static void dumpLicense(License license, PrintWriter printWriter, boolean z) {
        SimpleDateFormat simpleDateFormat = new SimpleDateFormat("yyyy-MM-dd HH:mm:ssZZZZ");
        printWriter.format("FBID: %d\n", Long.valueOf(license.id));
        printWriter.format("Category: %s\n", license.category.toString());
        printWriter.format("Comment: %s\n", license.comment);
        printWriter.format("Issued: %s\n", simpleDateFormat.format(new Date(license.issued)));
        Object[] objArr = new Object[1];
        objArr[0] = license.expires == 0 ? "never" : simpleDateFormat.format(new Date(license.expires));
        printWriter.format("Expires: %s\n", objArr);
        printWriter.format("Requester: %s\n", license.requester);
        printWriter.println("Package Filters:");
        for (PackageFilter packageFilter : license.packageFilters) {
            printWriter.format("  Identifier Pattern: %s\n", packageFilter.identifierPattern);
            printWriter.println("  Signers:");
            for (Signer signer : packageFilter.signers) {
                printWriter.println("    Certificate:");
                printWriter.print("      ");
                if (z || !(signer.certificate instanceof X509Certificate)) {
                    printWriter.print(signer.certificate.toString().replaceAll("\n", "\n      "));
                } else {
                    printWriter.print(((X509Certificate) signer.certificate).getSubjectX500Principal().getName());
                }
                printWriter.println();
                printWriter.println("    Digests:");
                for (Signer.Digest digest : signer.digests) {
                    printWriter.format("      Algorithm: %s\n", digest.algorithm);
                    printWriter.format("      Digest: %s\n", HexString.encode(digest.digest));
                }
            }
        }
        printWriter.println("Rules:");
        for (Rule rule : license.rules) {
            printWriter.format("  Disposition: %s\n", rule.disposition.toString());
            printWriter.format("  Capabilities: ", new Object[0]);
            int i = 0;
            while (i < rule.capabilities.size()) {
                Object[] objArr2 = new Object[2];
                objArr2[0] = rule.capabilities.get(i);
                objArr2[1] = i == rule.capabilities.size() - 1 ? "" : ",";
                printWriter.format("%s%s", objArr2);
                i++;
            }
            printWriter.println();
            printWriter.println("  Conditions:");
            for (FilterConfig filterConfig : rule.conditions) {
                printWriter.format("    Filter Class: %s\n", filterConfig.filterClass.toString());
                printWriter.println("    Filter Config:");
                printWriter.print("      ");
                printWriter.print(filterConfig.configuration.toString().replaceAll("\n", "\n      "));
                printWriter.println();
            }
        }
    }

    private static class Args {
        final boolean dumpCaches;
        final boolean dumpCertificates;
        final boolean dumpLicenses;
        final boolean dumpRevoked;
        final Long fbid;
        final boolean help;
        final boolean verbose;

        static Args parse(String[] strArr, PrintWriter printWriter) {
            Builder builder = new Builder();
            if (strArr != null) {
                int i = 0;
                while (i < strArr.length) {
                    String str = strArr[i];
                    if ("--help".equals(str)) {
                        builder.setHelp();
                    } else if ("--licenses".equals(str)) {
                        builder.setDumpLicenses();
                        int i2 = i + 1;
                        if (i2 < strArr.length && !strArr[i2].startsWith("-")) {
                            try {
                                builder.setFbid(Long.parseLong(strArr[i2]));
                                i = i2;
                            } catch (NumberFormatException e) {
                                printWriter.println("Error: --fbid requires an unsigned long integer argument");
                                return null;
                            }
                        }
                    } else if ("--revoked".equals(str)) {
                        builder.setDumpRevoked();
                    } else if ("--certificates".equals(str)) {
                        builder.setDumpCertificates();
                    } else if ("--caches".equals(str)) {
                        builder.setDumpCache();
                    } else if ("--verbose".equals(str)) {
                        builder.setVerbose();
                    } else {
                        printWriter.format("Error: unrecognized argument: \"%s\"\n", strArr[i]);
                        return null;
                    }
                    i++;
                }
            }
            return builder.build();
        }

        public Args(boolean z, boolean z2, Long l, boolean z3, boolean z4, boolean z5, boolean z6) {
            this.help = z;
            this.verbose = z2;
            this.fbid = l;
            this.dumpLicenses = z3;
            this.dumpRevoked = z4;
            this.dumpCertificates = z5;
            this.dumpCaches = z6;
        }

        private static class Builder {
            boolean help = false;
            boolean verbose = false;
            Long fbid = null;
            boolean dumpLicenses = false;
            boolean dumpRevoked = false;
            boolean dumpCertificates = false;
            boolean dumpCaches = false;

            Builder() {
            }

            public Builder setHelp() {
                this.help = true;
                return this;
            }

            public Builder setVerbose() {
                this.verbose = true;
                return this;
            }

            public Builder setFbid(long j) {
                this.fbid = new Long(j);
                return this;
            }

            public Builder setDumpLicenses() {
                this.dumpLicenses = true;
                return this;
            }

            public Builder setDumpRevoked() {
                this.dumpRevoked = true;
                return this;
            }

            public Builder setDumpCertificates() {
                this.dumpCertificates = true;
                return this;
            }

            public Builder setDumpCache() {
                this.dumpCaches = true;
                return this;
            }

            public Args build() {
                if (!this.dumpLicenses && !this.dumpRevoked && !this.dumpCertificates && !this.dumpCaches) {
                    this.dumpLicenses = true;
                    this.dumpRevoked = true;
                    this.dumpCertificates = true;
                    this.dumpCaches = true;
                }
                return new Args(this.help, this.verbose, this.fbid, this.dumpLicenses, this.dumpRevoked, this.dumpCertificates, this.dumpCaches);
            }
        }
    }
}
