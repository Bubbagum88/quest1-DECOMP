package com.google.android.exoplayer2.upstream.cache;

import android.os.ConditionVariable;
import android.util.Log;
import com.google.android.exoplayer2.upstream.cache.Cache;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.AtomicFile;
import java.io.File;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.NavigableSet;
import java.util.Set;
import java.util.TreeSet;

/* loaded from: classes.dex */
public final class SimpleCache implements Cache {
    private static boolean cacheFolderLockingDisabled;
    private static final HashSet<File> lockedCacheDirs = new HashSet<>();
    private final File cacheDir;
    final CacheEvictor evictor;
    private final CachedContentIndex index;
    private final HashMap<String, ArrayList<Cache.Listener>> listeners;
    private boolean released;
    private long totalSpace;

    public SimpleCache(File file, CacheEvictor cacheEvictor) {
        this(file, cacheEvictor, null, false);
    }

    private SimpleCache(File file, CacheEvictor cacheEvictor, byte[] bArr, boolean z) {
        this(file, cacheEvictor, new CachedContentIndex(file, null, false));
    }

    /* JADX WARN: Type inference failed for: r3v2, types: [com.google.android.exoplayer2.upstream.cache.SimpleCache$1] */
    private SimpleCache(File file, CacheEvictor cacheEvictor, CachedContentIndex cachedContentIndex) {
        if (!lockFolder(file)) {
            throw new IllegalStateException("Another SimpleCache instance uses the folder: " + file);
        }
        this.cacheDir = file;
        this.evictor = cacheEvictor;
        this.index = cachedContentIndex;
        this.listeners = new HashMap<>();
        final ConditionVariable conditionVariable = new ConditionVariable();
        new Thread("SimpleCache.initialize()") { // from class: com.google.android.exoplayer2.upstream.cache.SimpleCache.1
            @Override // java.lang.Thread, java.lang.Runnable
            public final void run() {
                synchronized (SimpleCache.this) {
                    conditionVariable.open();
                    SimpleCache.access$000(SimpleCache.this);
                    CacheEvictor cacheEvictor2 = SimpleCache.this.evictor;
                }
            }
        }.start();
        conditionVariable.block();
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final synchronized NavigableSet<CacheSpan> getCachedSpans(String str) {
        Assertions.checkState(!this.released);
        CachedContent cachedContent = this.index.get(str);
        if (cachedContent != null && !cachedContent.cachedSpans.isEmpty()) {
            return new TreeSet((Collection) cachedContent.cachedSpans);
        }
        return new TreeSet();
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final synchronized Set<String> getKeys() {
        Assertions.checkState(!this.released);
        return new HashSet(this.index.keyToContent.keySet());
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final synchronized long getCacheSpace() {
        Assertions.checkState(!this.released);
        return this.totalSpace;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    /* renamed from: startReadWrite, reason: merged with bridge method [inline-methods] */
    public synchronized SimpleCacheSpan mo4startReadWrite(String str, long j) throws InterruptedException, Cache.CacheException {
        SimpleCacheSpan simpleCacheSpanMo5startReadWriteNonBlocking;
        while (true) {
            simpleCacheSpanMo5startReadWriteNonBlocking = mo5startReadWriteNonBlocking(str, j);
            if (simpleCacheSpanMo5startReadWriteNonBlocking == null) {
                wait();
            }
        }
        return simpleCacheSpanMo5startReadWriteNonBlocking;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    /* renamed from: startReadWriteNonBlocking, reason: merged with bridge method [inline-methods] */
    public synchronized SimpleCacheSpan mo5startReadWriteNonBlocking(String str, long j) throws Cache.CacheException {
        SimpleCacheSpan simpleCacheSpanFloor;
        SimpleCacheSpan simpleCacheSpanCreateOpenHole;
        Assertions.checkState(!this.released);
        CachedContent cachedContent = this.index.get(str);
        if (cachedContent == null) {
            simpleCacheSpanCreateOpenHole = SimpleCacheSpan.createOpenHole(str, j);
        } else {
            while (true) {
                SimpleCacheSpan simpleCacheSpan = new SimpleCacheSpan(cachedContent.key, j, -1L, -9223372036854775807L, null);
                simpleCacheSpanFloor = cachedContent.cachedSpans.floor(simpleCacheSpan);
                if (simpleCacheSpanFloor == null || simpleCacheSpanFloor.position + simpleCacheSpanFloor.length <= j) {
                    SimpleCacheSpan simpleCacheSpanCeiling = cachedContent.cachedSpans.ceiling(simpleCacheSpan);
                    if (simpleCacheSpanCeiling == null) {
                        simpleCacheSpanFloor = SimpleCacheSpan.createOpenHole(cachedContent.key, j);
                    } else {
                        simpleCacheSpanFloor = new SimpleCacheSpan(cachedContent.key, j, simpleCacheSpanCeiling.position - j, -9223372036854775807L, null);
                    }
                }
                if (!simpleCacheSpanFloor.isCached || simpleCacheSpanFloor.file.exists()) {
                    break;
                }
                removeStaleSpansAndCachedContents();
            }
            simpleCacheSpanCreateOpenHole = simpleCacheSpanFloor;
        }
        if (simpleCacheSpanCreateOpenHole.isCached) {
            CachedContent cachedContent2 = this.index.get(str);
            Assertions.checkState(cachedContent2.cachedSpans.remove(simpleCacheSpanCreateOpenHole));
            int i = cachedContent2.id;
            Assertions.checkState(simpleCacheSpanCreateOpenHole.isCached);
            long jCurrentTimeMillis = System.currentTimeMillis();
            SimpleCacheSpan simpleCacheSpan2 = new SimpleCacheSpan(simpleCacheSpanCreateOpenHole.key, simpleCacheSpanCreateOpenHole.position, simpleCacheSpanCreateOpenHole.length, jCurrentTimeMillis, SimpleCacheSpan.getCacheFile(simpleCacheSpanCreateOpenHole.file.getParentFile(), i, simpleCacheSpanCreateOpenHole.position, jCurrentTimeMillis));
            if (!simpleCacheSpanCreateOpenHole.file.renameTo(simpleCacheSpan2.file)) {
                throw new Cache.CacheException("Renaming of " + simpleCacheSpanCreateOpenHole.file + " to " + simpleCacheSpan2.file + " failed.");
            }
            cachedContent2.cachedSpans.add(simpleCacheSpan2);
            notifySpanTouched(simpleCacheSpanCreateOpenHole, simpleCacheSpan2);
            return simpleCacheSpan2;
        }
        CachedContent orAdd = this.index.getOrAdd(str);
        if (orAdd.locked) {
            return null;
        }
        orAdd.locked = true;
        return simpleCacheSpanCreateOpenHole;
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final synchronized File startFile(String str, long j, long j2) throws Cache.CacheException {
        CachedContent cachedContent;
        Assertions.checkState(!this.released);
        cachedContent = this.index.get(str);
        Assertions.checkNotNull(cachedContent);
        Assertions.checkState(cachedContent.locked);
        if (!this.cacheDir.exists()) {
            this.cacheDir.mkdirs();
            removeStaleSpansAndCachedContents();
        }
        this.evictor.onStartFile(this, str, j, j2);
        return SimpleCacheSpan.getCacheFile(this.cacheDir, cachedContent.id, j, System.currentTimeMillis());
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final synchronized void commitFile(File file) throws Cache.CacheException {
        boolean z = true;
        Assertions.checkState(!this.released);
        SimpleCacheSpan simpleCacheSpanCreateCacheEntry = SimpleCacheSpan.createCacheEntry(file, this.index);
        Assertions.checkState(simpleCacheSpanCreateCacheEntry != null);
        CachedContent cachedContent = this.index.get(simpleCacheSpanCreateCacheEntry.key);
        Assertions.checkNotNull(cachedContent);
        Assertions.checkState(cachedContent.locked);
        if (file.exists()) {
            if (file.length() == 0) {
                file.delete();
                return;
            }
            long contentLength = ContentMetadataInternal.getContentLength(cachedContent.metadata);
            if (contentLength != -1) {
                if (simpleCacheSpanCreateCacheEntry.position + simpleCacheSpanCreateCacheEntry.length > contentLength) {
                    z = false;
                }
                Assertions.checkState(z);
            }
            addSpan(simpleCacheSpanCreateCacheEntry);
            this.index.store();
            notifyAll();
        }
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final synchronized void releaseHoleSpan(CacheSpan cacheSpan) {
        Assertions.checkState(!this.released);
        CachedContent cachedContent = this.index.get(cacheSpan.key);
        Assertions.checkNotNull(cachedContent);
        Assertions.checkState(cachedContent.locked);
        cachedContent.locked = false;
        this.index.maybeRemove(cachedContent.key);
        notifyAll();
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final synchronized void removeSpan(CacheSpan cacheSpan) throws Cache.CacheException {
        Assertions.checkState(!this.released);
        removeSpan(cacheSpan, true);
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final synchronized void setContentLength(String str, long j) throws Cache.CacheException {
        ContentMetadataMutations contentMetadataMutations = new ContentMetadataMutations();
        ContentMetadataInternal.setContentLength(contentMetadataMutations, j);
        applyContentMetadataMutations(str, contentMetadataMutations);
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final synchronized long getContentLength(String str) {
        return ContentMetadataInternal.getContentLength(getContentMetadata(str));
    }

    private synchronized void applyContentMetadataMutations(String str, ContentMetadataMutations contentMetadataMutations) throws Cache.CacheException {
        Assertions.checkState(!this.released);
        CachedContentIndex cachedContentIndex = this.index;
        if (cachedContentIndex.getOrAdd(str).applyMetadataMutations(contentMetadataMutations)) {
            cachedContentIndex.changed = true;
        }
        this.index.store();
    }

    private synchronized ContentMetadata getContentMetadata(String str) {
        Assertions.checkState(!this.released);
        CachedContent cachedContent = this.index.get(str);
        if (cachedContent != null) {
            return cachedContent.metadata;
        }
        return DefaultContentMetadata.EMPTY;
    }

    private void addSpan(SimpleCacheSpan simpleCacheSpan) {
        this.index.getOrAdd(simpleCacheSpan.key).addSpan(simpleCacheSpan);
        this.totalSpace += simpleCacheSpan.length;
        notifySpanAdded(simpleCacheSpan);
    }

    private void removeSpan(CacheSpan cacheSpan, boolean z) throws Cache.CacheException {
        CachedContent cachedContent = this.index.get(cacheSpan.key);
        if (cachedContent == null || !cachedContent.removeSpan(cacheSpan)) {
            return;
        }
        this.totalSpace -= cacheSpan.length;
        if (z) {
            try {
                this.index.maybeRemove(cachedContent.key);
                this.index.store();
            } finally {
                notifySpanRemoved(cacheSpan);
            }
        }
    }

    private void removeStaleSpansAndCachedContents() throws Throwable {
        ArrayList arrayList = new ArrayList();
        Iterator<CachedContent> it = this.index.keyToContent.values().iterator();
        while (it.hasNext()) {
            Iterator<SimpleCacheSpan> it2 = it.next().cachedSpans.iterator();
            while (it2.hasNext()) {
                SimpleCacheSpan next = it2.next();
                if (!next.file.exists()) {
                    arrayList.add(next);
                }
            }
        }
        for (int i = 0; i < arrayList.size(); i++) {
            removeSpan((CacheSpan) arrayList.get(i), false);
        }
        this.index.removeEmpty();
        this.index.store();
    }

    private void notifySpanRemoved(CacheSpan cacheSpan) {
        ArrayList<Cache.Listener> arrayList = this.listeners.get(cacheSpan.key);
        if (arrayList != null) {
            for (int size = arrayList.size() - 1; size >= 0; size--) {
                arrayList.get(size).onSpanRemoved(this, cacheSpan);
            }
        }
        this.evictor.onSpanRemoved(this, cacheSpan);
    }

    private void notifySpanAdded(SimpleCacheSpan simpleCacheSpan) {
        ArrayList<Cache.Listener> arrayList = this.listeners.get(simpleCacheSpan.key);
        if (arrayList != null) {
            for (int size = arrayList.size() - 1; size >= 0; size--) {
                arrayList.get(size).onSpanAdded(this, simpleCacheSpan);
            }
        }
        this.evictor.onSpanAdded(this, simpleCacheSpan);
    }

    private void notifySpanTouched(SimpleCacheSpan simpleCacheSpan, CacheSpan cacheSpan) {
        ArrayList<Cache.Listener> arrayList = this.listeners.get(simpleCacheSpan.key);
        if (arrayList != null) {
            for (int size = arrayList.size() - 1; size >= 0; size--) {
                arrayList.get(size).onSpanTouched(this, simpleCacheSpan, cacheSpan);
            }
        }
        this.evictor.onSpanTouched(this, simpleCacheSpan, cacheSpan);
    }

    private static synchronized boolean lockFolder(File file) {
        if (cacheFolderLockingDisabled) {
            return true;
        }
        return lockedCacheDirs.add(file.getAbsoluteFile());
    }

    static /* synthetic */ void access$000(SimpleCache simpleCache) throws Throwable {
        if (!simpleCache.cacheDir.exists()) {
            simpleCache.cacheDir.mkdirs();
            return;
        }
        CachedContentIndex cachedContentIndex = simpleCache.index;
        Assertions.checkState(!cachedContentIndex.changed);
        if (!cachedContentIndex.readFile()) {
            AtomicFile atomicFile = cachedContentIndex.atomicFile;
            atomicFile.baseName.delete();
            atomicFile.backupName.delete();
            cachedContentIndex.keyToContent.clear();
            cachedContentIndex.idToKey.clear();
        }
        File[] fileArrListFiles = simpleCache.cacheDir.listFiles();
        if (fileArrListFiles != null) {
            for (File file : fileArrListFiles) {
                if (!file.getName().equals("cached_content_index.exi")) {
                    SimpleCacheSpan simpleCacheSpanCreateCacheEntry = file.length() > 0 ? SimpleCacheSpan.createCacheEntry(file, simpleCache.index) : null;
                    if (simpleCacheSpanCreateCacheEntry != null) {
                        simpleCache.addSpan(simpleCacheSpanCreateCacheEntry);
                    } else {
                        file.delete();
                    }
                }
            }
            simpleCache.index.removeEmpty();
            try {
                simpleCache.index.store();
            } catch (Cache.CacheException e) {
                Log.e("SimpleCache", "Storing index file failed", e);
            }
        }
    }
}
