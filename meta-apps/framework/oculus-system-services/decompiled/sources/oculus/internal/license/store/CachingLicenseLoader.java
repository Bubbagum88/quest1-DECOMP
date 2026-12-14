package oculus.internal.license.store;

import android.content.ContentValues;
import android.util.LruCache;
import com.oculus.license.License;
import java.io.PrintWriter;
import java.util.Collection;
import java.util.Map;
import java.util.function.Consumer;
import java.util.stream.Stream;

/* loaded from: classes.dex */
public class CachingLicenseLoader implements LicenseLoader, LicenseStoreObserver {
    private final LruCache<Long, License> cache;
    private final LicenseLoader factory;

    public static LruCache<Long, License> createCache(int i) {
        return new LruCache<Long, License>(i) { // from class: oculus.internal.license.store.CachingLicenseLoader.1
            /* JADX INFO: Access modifiers changed from: protected */
            @Override // android.util.LruCache
            public int sizeOf(Long l, License license) {
                return license.size();
            }
        };
    }

    public CachingLicenseLoader(LicenseLoader licenseLoader, LruCache<Long, License> lruCache) {
        this.factory = licenseLoader;
        this.cache = lruCache;
    }

    @Override // oculus.internal.license.store.LicenseLoader
    public License load(ContentValues contentValues) throws Exception {
        Long asLong = contentValues.getAsLong("fbid");
        if (asLong == null) {
            throw new IllegalArgumentException("Row does not contain FBID column");
        }
        License license = this.cache.get(asLong);
        if (license == null) {
            License load = this.factory.load(contentValues);
            this.cache.put(asLong, load);
            return load;
        }
        return license;
    }

    public /* synthetic */ void lambda$onInstalled$0$CachingLicenseLoader(License license) {
        this.cache.put(Long.valueOf(license.id), license);
    }

    @Override // oculus.internal.license.store.LicenseStoreObserver
    public void onInstalled(Collection<License> collection) {
        ((Stream) collection.stream().sequential()).forEach(new Consumer() { // from class: oculus.internal.license.store.-$$Lambda$CachingLicenseLoader$Gn53IAhdMSvqb6ciUdO1I2wThuU
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                CachingLicenseLoader.this.lambda$onInstalled$0$CachingLicenseLoader((License) obj);
            }
        });
    }

    public /* synthetic */ void lambda$onDeleted$1$CachingLicenseLoader(Long l) {
        this.cache.remove(l);
    }

    @Override // oculus.internal.license.store.LicenseStoreObserver
    public void onDeleted(Collection<Long> collection) {
        ((Stream) collection.stream().sequential()).forEach(new Consumer() { // from class: oculus.internal.license.store.-$$Lambda$CachingLicenseLoader$L-sGLqiLXF4uwLoi_hloU5sOJqw
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                CachingLicenseLoader.this.lambda$onDeleted$1$CachingLicenseLoader((Long) obj);
            }
        });
    }

    public void dumpOverview(PrintWriter printWriter) {
        printWriter.format("License cache stats: ~%d bytes; %d entries; %d inserts; %d hits; %d max size; %d evictions\n", Integer.valueOf(this.cache.size()), Integer.valueOf(this.cache.snapshot().size()), Integer.valueOf(this.cache.putCount()), Integer.valueOf(this.cache.hitCount()), Integer.valueOf(this.cache.maxSize()), Integer.valueOf(this.cache.evictionCount()));
    }

    public Map<Long, License> snapshot() {
        return this.cache.snapshot();
    }
}
