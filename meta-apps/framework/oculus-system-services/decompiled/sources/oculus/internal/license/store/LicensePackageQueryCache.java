package oculus.internal.license.store;

import android.util.ArraySet;
import android.util.LruCache;
import com.oculus.license.License;
import java.util.Collection;
import java.util.Set;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.function.Supplier;
import java.util.stream.Collectors;

/* loaded from: classes.dex */
public class LicensePackageQueryCache implements LicenseStoreObserver {
    private LruCache<Long, License> licenseCache;
    private LruCache<String, Set<Long>> queryCache;

    public LicensePackageQueryCache(LruCache<Long, License> lruCache, int i) {
        this.licenseCache = lruCache;
        this.queryCache = new LruCache<String, Set<Long>>(i) { // from class: oculus.internal.license.store.LicensePackageQueryCache.1
            /* JADX INFO: Access modifiers changed from: protected */
            @Override // android.util.LruCache
            public int sizeOf(String str, Set<Long> set) {
                return str.length() + (set.size() * 8);
            }
        };
    }

    public Collection<License> get(String str) {
        Set<Long> set = this.queryCache.get(str);
        if (set == null) {
            return null;
        }
        Collection<License> collection = (Collection) set.stream().map(new Function() { // from class: oculus.internal.license.store.-$$Lambda$LicensePackageQueryCache$cZLL-g3I9sClfm39113VSh_y838
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return LicensePackageQueryCache.this.lambda$get$0$LicensePackageQueryCache((Long) obj);
            }
        }).filter($$Lambda$SddSBZHi6vAVVICJqv16KPm_TfA.INSTANCE).collect(Collectors.toList());
        if (collection.size() != set.size()) {
            return null;
        }
        return collection;
    }

    public /* synthetic */ License lambda$get$0$LicensePackageQueryCache(Long l) {
        return this.licenseCache.get(l);
    }

    public void put(String str, Collection<License> collection) {
        collection.stream().filter(new Predicate() { // from class: oculus.internal.license.store.-$$Lambda$LicensePackageQueryCache$j_xuJLPseMpqLgCDCPBGIoOZMPE
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return LicensePackageQueryCache.this.lambda$put$1$LicensePackageQueryCache((License) obj);
            }
        }).forEach(new Consumer() { // from class: oculus.internal.license.store.-$$Lambda$LicensePackageQueryCache$e_moMCZtJr5U7PpeqdxufaMGSFg
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                LicensePackageQueryCache.this.lambda$put$2$LicensePackageQueryCache((License) obj);
            }
        });
        this.queryCache.put(str, (Set) collection.stream().map(new Function() { // from class: oculus.internal.license.store.-$$Lambda$LicensePackageQueryCache$Wevicv6msl0gLyC8lWMcd4I7tqM
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return LicensePackageQueryCache.lambda$put$3((License) obj);
            }
        }).collect(Collectors.toCollection(new Supplier() { // from class: oculus.internal.license.store.-$$Lambda$Wul933eTbCG5LciVpnY1xFYbHAc
            @Override // java.util.function.Supplier
            public final Object get() {
                return new ArraySet();
            }
        })));
    }

    public /* synthetic */ boolean lambda$put$1$LicensePackageQueryCache(License license) {
        return this.licenseCache.get(new Long(license.id)) == null;
    }

    public /* synthetic */ void lambda$put$2$LicensePackageQueryCache(License license) {
        this.licenseCache.put(new Long(license.id), license);
    }

    static /* synthetic */ Long lambda$put$3(License license) {
        return new Long(license.id);
    }

    @Override // oculus.internal.license.store.LicenseStoreObserver
    public void onInstalled(Collection<License> collection) {
        this.queryCache.evictAll();
    }

    @Override // oculus.internal.license.store.LicenseStoreObserver
    public void onDeleted(Collection<Long> collection) {
        this.queryCache.evictAll();
    }
}
