package com.oculus.android.exoplayer2.upstream.cache;

import android.os.ConditionVariable;
import android.util.Log;
import com.oculus.android.exoplayer2.upstream.cache.Cache;
import com.oculus.android.exoplayer2.util.Assertions;
import com.oculus.android.exoplayer2.util.AtomicFile;
import java.io.File;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;

/* loaded from: classes.dex */
public final class SimpleCache implements Cache {
    private final File cacheDir;
    final CacheEvictor evictor;
    private final CachedContentIndex index;
    private final HashMap<String, ArrayList<Cache.Listener>> listeners;
    private long totalSpace;

    public SimpleCache(File file, CacheEvictor cacheEvictor) {
        this(file, cacheEvictor, null, false);
    }

    private SimpleCache(File file, CacheEvictor cacheEvictor, byte[] bArr, boolean z) {
        this(file, cacheEvictor, new CachedContentIndex(file, null, false));
    }

    /* JADX WARN: Type inference failed for: r4v1, types: [com.oculus.android.exoplayer2.upstream.cache.SimpleCache$1] */
    private SimpleCache(File file, CacheEvictor cacheEvictor, CachedContentIndex cachedContentIndex) {
        this.totalSpace = 0L;
        this.cacheDir = file;
        this.evictor = cacheEvictor;
        this.index = cachedContentIndex;
        this.listeners = new HashMap<>();
        final ConditionVariable conditionVariable = new ConditionVariable();
        new Thread("SimpleCache.initialize()") { // from class: com.oculus.android.exoplayer2.upstream.cache.SimpleCache.1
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

    @Override // com.oculus.android.exoplayer2.upstream.cache.Cache
    public final synchronized long getCacheSpace() {
        return this.totalSpace;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.oculus.android.exoplayer2.upstream.cache.Cache
    /* renamed from: startReadWrite, reason: merged with bridge method [inline-methods] */
    public synchronized SimpleCacheSpan mo7startReadWrite(String str, long j) throws InterruptedException, Cache.CacheException {
        SimpleCacheSpan simpleCacheSpanMo8startReadWriteNonBlocking;
        while (true) {
            simpleCacheSpanMo8startReadWriteNonBlocking = mo8startReadWriteNonBlocking(str, j);
            if (simpleCacheSpanMo8startReadWriteNonBlocking == null) {
                wait();
            }
        }
        return simpleCacheSpanMo8startReadWriteNonBlocking;
    }

    @Override // com.oculus.android.exoplayer2.upstream.cache.Cache
    public final synchronized File startFile(String str, long j, long j2) throws Cache.CacheException {
        CachedContent cachedContent;
        cachedContent = this.index.get(str);
        Assertions.checkNotNull(cachedContent);
        Assertions.checkState(cachedContent.locked);
        if (!this.cacheDir.exists()) {
            removeStaleSpansAndCachedContents();
            this.cacheDir.mkdirs();
        }
        this.evictor.onStartFile$5db7ddb5(this, j2);
        return SimpleCacheSpan.getCacheFile(this.cacheDir, cachedContent.id, j, System.currentTimeMillis());
    }

    @Override // com.oculus.android.exoplayer2.upstream.cache.Cache
    public final synchronized void commitFile(File file) throws Cache.CacheException {
        SimpleCacheSpan simpleCacheSpanCreateCacheEntry = SimpleCacheSpan.createCacheEntry(file, this.index);
        boolean z = true;
        Assertions.checkState(simpleCacheSpanCreateCacheEntry != null);
        CachedContent cachedContent = this.index.get(simpleCacheSpanCreateCacheEntry.key);
        Assertions.checkNotNull(cachedContent);
        Assertions.checkState(cachedContent.locked);
        if (file.exists()) {
            if (file.length() == 0) {
                file.delete();
                return;
            }
            Long lValueOf = Long.valueOf(cachedContent.length);
            if (lValueOf.longValue() != -1) {
                if (simpleCacheSpanCreateCacheEntry.position + simpleCacheSpanCreateCacheEntry.length > lValueOf.longValue()) {
                    z = false;
                }
                Assertions.checkState(z);
            }
            addSpan(simpleCacheSpanCreateCacheEntry);
            this.index.store();
            notifyAll();
        }
    }

    @Override // com.oculus.android.exoplayer2.upstream.cache.Cache
    public final synchronized void releaseHoleSpan(CacheSpan cacheSpan) {
        CachedContent cachedContent = this.index.get(cacheSpan.key);
        Assertions.checkNotNull(cachedContent);
        Assertions.checkState(cachedContent.locked);
        cachedContent.locked = false;
        this.index.maybeRemove(cachedContent.key);
        notifyAll();
    }

    private void addSpan(SimpleCacheSpan simpleCacheSpan) {
        this.index.getOrAdd(simpleCacheSpan.key).addSpan(simpleCacheSpan);
        this.totalSpace += simpleCacheSpan.length;
        notifySpanAdded(simpleCacheSpan);
    }

    private void removeSpan(CacheSpan cacheSpan, boolean z) throws Cache.CacheException {
        boolean z2;
        CachedContent cachedContent = this.index.get(cacheSpan.key);
        if (cachedContent != null) {
            if (cachedContent.cachedSpans.remove(cacheSpan)) {
                cacheSpan.file.delete();
                z2 = true;
            } else {
                z2 = false;
            }
            if (z2) {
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
        }
    }

    @Override // com.oculus.android.exoplayer2.upstream.cache.Cache
    public final synchronized void removeSpan(CacheSpan cacheSpan) throws Cache.CacheException {
        removeSpan(cacheSpan, true);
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
                arrayList.get(size).onSpanRemoved$1fbda59d(cacheSpan);
            }
        }
        this.evictor.onSpanRemoved$1fbda59d(cacheSpan);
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

    @Override // com.oculus.android.exoplayer2.upstream.cache.Cache
    public final synchronized void setContentLength(String str, long j) throws Cache.CacheException {
        CachedContentIndex cachedContentIndex = this.index;
        CachedContent cachedContent = cachedContentIndex.get(str);
        if (cachedContent == null) {
            cachedContentIndex.addNew(str, j);
        } else if (cachedContent.length != j) {
            cachedContent.length = j;
            cachedContentIndex.changed = true;
        }
        this.index.store();
    }

    @Override // com.oculus.android.exoplayer2.upstream.cache.Cache
    public final synchronized long getContentLength(String str) {
        CachedContent cachedContent = this.index.get(str);
        if (cachedContent == null) {
            return -1L;
        }
        return cachedContent.length;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.oculus.android.exoplayer2.upstream.cache.Cache
    /* renamed from: startReadWriteNonBlocking, reason: merged with bridge method [inline-methods] */
    public synchronized SimpleCacheSpan mo8startReadWriteNonBlocking(String str, long j) throws Cache.CacheException {
        SimpleCacheSpan simpleCacheSpanFloor;
        SimpleCacheSpan simpleCacheSpanCreateOpenHole;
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
