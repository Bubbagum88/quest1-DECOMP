package com.facebook.video.heroplayer.cache;

import android.os.Build;
import android.os.Handler;
import android.os.SystemClock;
import android.util.Log;
import androidx.annotation.RequiresApi;
import com.google.android.exoplayer2.NotImplementedException;
import com.google.android.exoplayer2.upstream.cache.Cache;
import com.google.android.exoplayer2.upstream.cache.CacheEvictor;
import com.google.android.exoplayer2.upstream.cache.CacheSpan;
import com.google.android.exoplayer2.upstream.cache.CacheSpanFactory;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.TraceUtil;
import java.io.File;
import java.io.IOException;
import java.nio.file.DirectoryStream;
import java.nio.file.Files;
import java.nio.file.Path;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.NavigableSet;
import java.util.Random;
import java.util.Set;
import java.util.SortedSet;
import java.util.TreeSet;

/* loaded from: classes.dex */
public class SimpleCache implements Cache {
    private static final String TAG = "SimpleCache";
    private final File cacheDir;
    protected final ArrayList<CacheEvictor> cacheListeners;
    protected final HashMap<String, TreeSet<CacheSpan>> cachedSpans;
    private final HashMap<String, Long> contentLengthMap;
    protected final CacheEvictor evictor;
    protected final HashMap<String, ArrayList<Cache.Listener>> listeners;
    private final HashMap<String, CacheSpan> lockedSpans;
    private final Handler mBackgroundHandler;
    private boolean mEnableShardCachedFiles;
    private boolean mFixReadWriteBlock;
    public boolean mIsInitialized;
    private int mNumSubDirectory;
    private boolean mShouldBypassUpgrade;
    private boolean mShouldCacheFileSize;
    private boolean mShouldSkipEscape;
    private boolean mShouldSkipRegex;
    private boolean mUseSimpleCacheLoadV2;
    private final Random random;
    private boolean skipCacheBeforeInited;
    private long skipDeadSpanLockThresholdMs;
    protected long totalSpace = 0;
    Object mInitLock = new Object();

    /* JADX WARN: Type inference failed for: r0v21, types: [com.facebook.video.heroplayer.cache.SimpleCache$1] */
    public SimpleCache(File file, CacheEvictor cacheEvictor, Handler handler, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, boolean z7, int i, long j, boolean z8, final boolean z9) {
        try {
            TraceUtil.beginSection("VPS-SimpleCacheConstructor");
            this.mShouldBypassUpgrade = z2;
            this.mShouldSkipEscape = z3;
            this.mShouldSkipRegex = z4;
            this.mShouldCacheFileSize = z5;
            this.mFixReadWriteBlock = z6;
            this.cacheDir = file;
            this.evictor = cacheEvictor;
            this.lockedSpans = new HashMap<>();
            this.cachedSpans = new HashMap<>();
            this.contentLengthMap = new HashMap<>();
            this.listeners = new HashMap<>();
            this.cacheListeners = new ArrayList<>();
            this.random = new Random();
            this.mEnableShardCachedFiles = z7;
            this.mNumSubDirectory = i;
            this.skipCacheBeforeInited = z;
            this.skipDeadSpanLockThresholdMs = j;
            this.mUseSimpleCacheLoadV2 = z8;
            this.mBackgroundHandler = handler;
            new Thread() { // from class: com.facebook.video.heroplayer.cache.SimpleCache.1
                @Override // java.lang.Thread, java.lang.Runnable
                public final void run() {
                    if (z9) {
                        synchronized (SimpleCache.class) {
                            SimpleCache.access$000(SimpleCache.this);
                            synchronized (SimpleCache.this.mInitLock) {
                                SimpleCache.this.mIsInitialized = true;
                                SimpleCache.this.mInitLock.notifyAll();
                            }
                        }
                        return;
                    }
                    synchronized (SimpleCache.this) {
                        SimpleCache.access$000(SimpleCache.this);
                        synchronized (SimpleCache.this.mInitLock) {
                            SimpleCache.this.mIsInitialized = true;
                            SimpleCache.this.mInitLock.notifyAll();
                        }
                    }
                }
            }.start();
        } finally {
            TraceUtil.endSection();
        }
    }

    public synchronized void addCacheListener(CacheEvictor cacheEvictor) {
        this.cacheListeners.add(cacheEvictor);
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final synchronized NavigableSet<CacheSpan> getCachedSpans(String str) {
        TreeSet<CacheSpan> treeSet = this.cachedSpans.get(str);
        if (treeSet == null) {
            return null;
        }
        return new TreeSet((SortedSet) treeSet);
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final synchronized Set<String> getKeys() {
        return new HashSet(this.cachedSpans.keySet());
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final synchronized long getCacheSpace() {
        return this.totalSpace;
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final synchronized void setContentLength(String str, long j) {
        throw new NotImplementedException();
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final synchronized long getContentLength(String str) {
        throw new NotImplementedException();
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    /* renamed from: startReadWrite */
    public final CacheSpan mo4startReadWrite(String str, long j) throws InterruptedException {
        return startReadWrite$16ae32c2(str, j, Cache.CacheTouchReason.UNKNOWN$14956dd5);
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    /* renamed from: startReadWriteNonBlocking */
    public final CacheSpan mo5startReadWriteNonBlocking(String str, long j) {
        return startReadWriteNonBlocking$16ae32c2(str, j, Cache.CacheTouchReason.UNKNOWN$14956dd5);
    }

    public synchronized CacheSpan startReadWrite$529a4c58(String str, long j, long j2, int i) throws InterruptedException {
        CacheSpan cacheSpanCreateLookup = CacheSpanFactory.createLookup(str, j);
        long jElapsedRealtime = SystemClock.elapsedRealtime() + j2;
        boolean z = j2 == 0;
        while (true) {
            CacheSpan cacheSpanStartReadWriteNonBlocking$5c65d680$3bc80174 = startReadWriteNonBlocking$5c65d680$3bc80174(cacheSpanCreateLookup);
            if (cacheSpanStartReadWriteNonBlocking$5c65d680$3bc80174 != null) {
                return cacheSpanStartReadWriteNonBlocking$5c65d680$3bc80174;
            }
            if (this.mFixReadWriteBlock && z) {
                if (this.lockedSpans.containsKey(cacheSpanCreateLookup.key)) {
                    CacheSpan cacheSpan = this.lockedSpans.get(cacheSpanCreateLookup.key);
                    if (this.skipDeadSpanLockThresholdMs > 0 && i != Cache.CacheTouchReason.PREFETCH$14956dd5 && cacheSpan.lockSpanLastByteTimestamp > 0 && SystemClock.elapsedRealtime() - cacheSpan.lockSpanLastByteTimestamp > this.skipDeadSpanLockThresholdMs) {
                        Log.d(TAG, "Ignore expired cache lock when retry " + cacheSpanCreateLookup.key);
                        return null;
                    }
                    cacheSpan.waitCount++;
                }
                wait();
                if (this.lockedSpans.containsKey(cacheSpanCreateLookup.key)) {
                    this.lockedSpans.get(cacheSpanCreateLookup.key).waitCount--;
                }
            } else {
                long jElapsedRealtime2 = jElapsedRealtime - SystemClock.elapsedRealtime();
                if (this.lockedSpans.containsKey(cacheSpanCreateLookup.key)) {
                    long j3 = this.lockedSpans.get(cacheSpanCreateLookup.key).lockSpanStartTimestamp;
                    if (j3 > 0) {
                        long jElapsedRealtime3 = SystemClock.elapsedRealtime() - j3;
                        if (jElapsedRealtime3 > j2) {
                            Log.w(TAG, "lock expired after " + jElapsedRealtime2 + "ms for span: " + cacheSpanCreateLookup.key);
                            return null;
                        }
                        jElapsedRealtime2 = j2 - jElapsedRealtime3;
                    }
                }
                if (!z && jElapsedRealtime2 <= 0) {
                    return null;
                }
                if (z) {
                    jElapsedRealtime2 = 0;
                }
                wait(jElapsedRealtime2);
            }
        }
    }

    public synchronized CacheSpan startReadWrite$16ae32c2(String str, long j, int i) throws InterruptedException {
        return startReadWrite$529a4c58(str, j, 0L, i);
    }

    public synchronized CacheSpan startReadWriteNonBlocking$16ae32c2(String str, long j, int i) {
        return startReadWriteNonBlocking$5c65d680$3bc80174(CacheSpanFactory.createLookup(str, j));
    }

    private synchronized CacheSpan startReadWriteNonBlocking$5c65d680$3bc80174(CacheSpan cacheSpan) {
        try {
            TraceUtil.beginSection("exo-startReadWriteNonBlocking");
            CacheSpan span = getSpan(cacheSpan);
            if (!span.isCached) {
                if (this.lockedSpans.containsKey(cacheSpan.key)) {
                    return null;
                }
                long jElapsedRealtime = SystemClock.elapsedRealtime();
                span.lockSpanStartTimestamp = jElapsedRealtime;
                span.lockSpanLastByteTimestamp = jElapsedRealtime;
                this.lockedSpans.put(cacheSpan.key, span);
                return span;
            }
            TreeSet<CacheSpan> treeSet = this.cachedSpans.get(span.key);
            if (treeSet == null || !treeSet.remove(span)) {
                if (this.evictor != null) {
                    this.evictor.onError("startReadWriteNonBlocking", span.key, (int) span.position, (int) span.length);
                }
                Iterator<CacheEvictor> it = this.cacheListeners.iterator();
                while (it.hasNext()) {
                    it.next().onError("startReadWriteNonBlocking", span.key, (int) span.position, (int) span.length);
                }
            }
            boolean z = this.mShouldSkipEscape;
            long jCurrentTimeMillis = System.currentTimeMillis();
            File cacheFileName = CacheSpanFactory.getCacheFileName(span.file.getParentFile(), span.key, span.position, jCurrentTimeMillis, z);
            span.file.renameTo(cacheFileName);
            CacheSpan cacheSpanCreateCacheEntry = CacheSpanFactory.createCacheEntry(span.key, span.position, jCurrentTimeMillis, cacheFileName, 0L);
            treeSet.add(cacheSpanCreateCacheEntry);
            ArrayList<Cache.Listener> arrayList = this.listeners.get(span.key);
            if (arrayList != null) {
                for (int size = arrayList.size() - 1; size >= 0; size--) {
                    arrayList.get(size).onSpanTouched(this, span, cacheSpanCreateCacheEntry);
                }
            }
            if (this.evictor != null) {
                this.evictor.onSpanTouched(this, span, cacheSpanCreateCacheEntry);
            }
            Iterator<CacheEvictor> it2 = this.cacheListeners.iterator();
            while (it2.hasNext()) {
                it2.next().onSpanTouched(this, span, cacheSpanCreateCacheEntry);
            }
            return cacheSpanCreateCacheEntry;
        } finally {
            TraceUtil.endSection();
        }
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final synchronized File startFile(String str, long j, long j2) {
        Assertions.checkState(this.lockedSpans.containsKey(str));
        if (!this.cacheDir.exists()) {
            removeStaleSpans();
            this.cacheDir.mkdirs();
        }
        if (this.evictor != null) {
            this.evictor.onStartFile(this, str, j, j2);
        }
        Iterator<CacheEvictor> it = this.cacheListeners.iterator();
        while (it.hasNext()) {
            it.next().onStartFile(this, str, j, j2);
        }
        if (this.mEnableShardCachedFiles) {
            File file = new File(this.cacheDir, Integer.toString(this.random.nextInt(this.mNumSubDirectory)));
            if (!file.exists()) {
                file.mkdir();
            }
            return CacheSpanFactory.getCacheFileName(file, str, j, System.currentTimeMillis(), this.mShouldSkipEscape);
        }
        return CacheSpanFactory.getCacheFileName(this.cacheDir, str, j, System.currentTimeMillis(), this.mShouldSkipEscape);
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final synchronized void releaseHoleSpan(CacheSpan cacheSpan) {
        Assertions.checkState(cacheSpan == this.lockedSpans.remove(cacheSpan.key));
        notifyAll();
    }

    /* JADX WARN: Code restructure failed: missing block: B:16:0x0039, code lost:
    
        r1 = r3.ceiling(r10);
     */
    /* JADX WARN: Code restructure failed: missing block: B:17:0x003f, code lost:
    
        if (r1 != null) goto L20;
     */
    /* JADX WARN: Code restructure failed: missing block: B:19:0x0047, code lost:
    
        return com.google.android.exoplayer2.upstream.cache.CacheSpanFactory.createOpenHole(r0, r10.position);
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x0053, code lost:
    
        return com.google.android.exoplayer2.upstream.cache.CacheSpanFactory.createClosedHole(r0, r10.position, r1.position - r10.position);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private com.google.android.exoplayer2.upstream.cache.CacheSpan getSpan(com.google.android.exoplayer2.upstream.cache.CacheSpan r10) {
        /*
            r9 = this;
        L0:
            java.lang.String r0 = r10.key
            long r1 = r10.position
            java.util.HashMap<java.lang.String, java.util.TreeSet<com.google.android.exoplayer2.upstream.cache.CacheSpan>> r3 = r9.cachedSpans
            java.lang.Object r3 = r3.get(r0)
            java.util.TreeSet r3 = (java.util.TreeSet) r3
            if (r3 != 0) goto L15
            long r1 = r10.position
            com.google.android.exoplayer2.upstream.cache.CacheSpan r10 = com.google.android.exoplayer2.upstream.cache.CacheSpanFactory.createOpenHole(r0, r1)
            return r10
        L15:
            java.lang.Object r4 = r3.floor(r10)
            com.google.android.exoplayer2.upstream.cache.CacheSpan r4 = (com.google.android.exoplayer2.upstream.cache.CacheSpan) r4
            if (r4 == 0) goto L39
            long r5 = r4.position
            int r7 = (r5 > r1 ? 1 : (r5 == r1 ? 0 : -1))
            if (r7 > 0) goto L39
            long r5 = r4.position
            long r7 = r4.length
            long r5 = r5 + r7
            int r7 = (r1 > r5 ? 1 : (r1 == r5 ? 0 : -1))
            if (r7 >= 0) goto L39
            java.io.File r0 = r4.file
            boolean r0 = r0.exists()
            if (r0 == 0) goto L35
            return r4
        L35:
            r9.removeStaleSpans()
            goto L0
        L39:
            java.lang.Object r1 = r3.ceiling(r10)
            com.google.android.exoplayer2.upstream.cache.CacheSpan r1 = (com.google.android.exoplayer2.upstream.cache.CacheSpan) r1
            if (r1 != 0) goto L48
            long r1 = r10.position
            com.google.android.exoplayer2.upstream.cache.CacheSpan r10 = com.google.android.exoplayer2.upstream.cache.CacheSpanFactory.createOpenHole(r0, r1)
            return r10
        L48:
            long r2 = r10.position
            long r4 = r1.position
            long r6 = r10.position
            long r4 = r4 - r6
            com.google.android.exoplayer2.upstream.cache.CacheSpan r10 = com.google.android.exoplayer2.upstream.cache.CacheSpanFactory.createClosedHole(r0, r2, r4)
            return r10
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.cache.SimpleCache.getSpan(com.google.android.exoplayer2.upstream.cache.CacheSpan):com.google.android.exoplayer2.upstream.cache.CacheSpan");
    }

    private void loadDirectory(File file, boolean z) throws NumberFormatException {
        File[] fileArrListFiles = file.listFiles();
        if (fileArrListFiles == null) {
            return;
        }
        if (!z && fileArrListFiles.length == 0) {
            file.delete();
            return;
        }
        int length = fileArrListFiles.length;
        CacheSpan cacheSpanCreateCacheEntry = null;
        for (int i = 0; i < length; i++) {
            File fileUpgradeIfNeeded = fileArrListFiles[i];
            if (fileUpgradeIfNeeded.getName().indexOf(46) == -1) {
                loadDirectory(fileUpgradeIfNeeded, false);
            } else {
                long length2 = fileUpgradeIfNeeded.length();
                if (length2 == 0) {
                    fileUpgradeIfNeeded.delete();
                } else {
                    if (!this.mShouldBypassUpgrade) {
                        fileUpgradeIfNeeded = CacheSpanFactory.upgradeIfNeeded(fileUpgradeIfNeeded, this.mShouldSkipEscape);
                    }
                    if (this.mShouldCacheFileSize) {
                        cacheSpanCreateCacheEntry = CacheSpanFactory.createCacheEntry(fileUpgradeIfNeeded, this.mShouldSkipEscape, length2, this.mShouldSkipRegex, -9223372036854775807L);
                    } else {
                        cacheSpanCreateCacheEntry = CacheSpanFactory.createCacheEntry(fileUpgradeIfNeeded, this.mShouldSkipEscape, 0L, this.mShouldSkipRegex, -9223372036854775807L);
                    }
                }
                if (cacheSpanCreateCacheEntry == null) {
                    fileUpgradeIfNeeded.delete();
                } else {
                    addSpan(cacheSpanCreateCacheEntry);
                }
            }
        }
    }

    private void loadDirectoryV2(File file, boolean z) throws NumberFormatException {
        File[] fileArrListFiles = file.listFiles();
        if (fileArrListFiles == null) {
            return;
        }
        if (!z && fileArrListFiles.length == 0) {
            this.mBackgroundHandler.post(getFileDeleteExecutor(file));
            return;
        }
        int length = fileArrListFiles.length;
        CacheSpan cacheSpanCreateCacheEntry = null;
        for (int i = 0; i < length; i++) {
            File fileUpgradeIfNeeded = fileArrListFiles[i];
            if (fileUpgradeIfNeeded.getName().indexOf(46) == -1) {
                loadDirectoryV2(fileUpgradeIfNeeded, false);
            } else {
                long length2 = fileUpgradeIfNeeded.length();
                if (length2 == 0) {
                    this.mBackgroundHandler.post(getFileDeleteExecutor(fileUpgradeIfNeeded));
                } else {
                    if (!this.mShouldBypassUpgrade) {
                        fileUpgradeIfNeeded = CacheSpanFactory.upgradeIfNeeded(fileUpgradeIfNeeded, this.mShouldSkipEscape);
                    }
                    if (this.mShouldCacheFileSize) {
                        cacheSpanCreateCacheEntry = CacheSpanFactory.createCacheEntry(fileUpgradeIfNeeded, this.mShouldSkipEscape, length2, this.mShouldSkipRegex, -9223372036854775807L);
                    } else {
                        cacheSpanCreateCacheEntry = CacheSpanFactory.createCacheEntry(fileUpgradeIfNeeded, this.mShouldSkipEscape, 0L, this.mShouldSkipRegex, -9223372036854775807L);
                    }
                }
                if (cacheSpanCreateCacheEntry == null) {
                    this.mBackgroundHandler.post(getFileDeleteExecutor(fileUpgradeIfNeeded));
                } else {
                    addSpan(cacheSpanCreateCacheEntry);
                }
            }
        }
    }

    @RequiresApi(api = 26)
    private void loadDirectoryV2(Path path, boolean z) throws IOException, NumberFormatException {
        try {
            DirectoryStream<Path> directoryStreamNewDirectoryStream = Files.newDirectoryStream(path);
            if (directoryStreamNewDirectoryStream == null) {
                return;
            }
            Iterator<Path> it = directoryStreamNewDirectoryStream.iterator();
            CacheSpan cacheSpanCreateCacheEntry = null;
            int i = 0;
            while (it.hasNext()) {
                Path next = it.next();
                i++;
                if (next.getFileName().toString().indexOf(46) == -1) {
                    loadDirectoryV2(next, false);
                } else {
                    long length = next.toFile().length();
                    if (length == 0) {
                        this.mBackgroundHandler.post(getFileDeleteExecutor(next));
                    } else {
                        if (!this.mShouldBypassUpgrade) {
                            next = CacheSpanFactory.upgradeIfNeeded(next.toFile(), this.mShouldSkipEscape).toPath();
                        }
                        if (this.mShouldCacheFileSize) {
                            cacheSpanCreateCacheEntry = CacheSpanFactory.createCacheEntry(next.toFile(), this.mShouldSkipEscape, length, this.mShouldSkipRegex, -9223372036854775807L);
                        } else {
                            cacheSpanCreateCacheEntry = CacheSpanFactory.createCacheEntry(next.toFile(), this.mShouldSkipEscape, 0L, this.mShouldSkipRegex, -9223372036854775807L);
                        }
                    }
                    if (cacheSpanCreateCacheEntry == null) {
                        this.mBackgroundHandler.post(getFileDeleteExecutor(next));
                    } else {
                        addSpan(cacheSpanCreateCacheEntry);
                    }
                }
            }
            if (z || i != 0) {
                return;
            }
            this.mBackgroundHandler.post(getFileDeleteExecutor(path));
        } catch (IOException unused) {
        }
    }

    private Runnable getFileDeleteExecutor(final File file) {
        return new Runnable() { // from class: com.facebook.video.heroplayer.cache.SimpleCache.2
            @Override // java.lang.Runnable
            public final void run() {
                try {
                    file.delete();
                } catch (Exception unused) {
                }
            }
        };
    }

    @RequiresApi(api = 26)
    private Runnable getFileDeleteExecutor(final Path path) {
        return new Runnable() { // from class: com.facebook.video.heroplayer.cache.SimpleCache.3
            @Override // java.lang.Runnable
            public final void run() throws IOException {
                try {
                    Files.delete(path);
                } catch (IOException unused) {
                }
            }
        };
    }

    private void addSpan(CacheSpan cacheSpan) {
        TreeSet<CacheSpan> treeSet = this.cachedSpans.get(cacheSpan.key);
        if (treeSet == null) {
            treeSet = new TreeSet<>();
            this.cachedSpans.put(cacheSpan.key, treeSet);
        }
        treeSet.add(cacheSpan);
        this.totalSpace += cacheSpan.length;
        notifySpanAdded(cacheSpan);
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public synchronized void removeSpan(CacheSpan cacheSpan) {
        TreeSet<CacheSpan> treeSet = this.cachedSpans.get(cacheSpan.key);
        this.totalSpace -= cacheSpan.length;
        if (treeSet == null || !treeSet.remove(cacheSpan)) {
            this.evictor.onError("removeSpan failed", cacheSpan.key, (int) cacheSpan.position, (int) cacheSpan.length);
        }
        cacheSpan.file.delete();
        if (treeSet != null && treeSet.isEmpty()) {
            this.cachedSpans.remove(cacheSpan.key);
            this.contentLengthMap.remove(cacheSpan.key);
        }
        notifySpanRemoved(cacheSpan);
    }

    protected void removeStaleSpans() {
        Iterator<Map.Entry<String, TreeSet<CacheSpan>>> it = this.cachedSpans.entrySet().iterator();
        while (it.hasNext()) {
            Iterator<CacheSpan> it2 = it.next().getValue().iterator();
            boolean z = true;
            while (it2.hasNext()) {
                CacheSpan next = it2.next();
                if (next.file.exists()) {
                    z = false;
                } else {
                    it2.remove();
                    if (next.isCached) {
                        this.totalSpace -= next.length;
                    }
                    notifySpanRemoved(next);
                }
            }
            if (z) {
                it.remove();
            }
        }
    }

    private void notifySpanRemoved(CacheSpan cacheSpan) {
        ArrayList<Cache.Listener> arrayList = this.listeners.get(cacheSpan.key);
        if (arrayList != null) {
            for (int size = arrayList.size() - 1; size >= 0; size--) {
                arrayList.get(size).onSpanRemoved(this, cacheSpan);
            }
        }
        CacheEvictor cacheEvictor = this.evictor;
        if (cacheEvictor != null) {
            cacheEvictor.onSpanRemoved(this, cacheSpan);
        }
        Iterator<CacheEvictor> it = this.cacheListeners.iterator();
        while (it.hasNext()) {
            it.next().onSpanRemoved(this, cacheSpan);
        }
    }

    private void notifySpanAdded(CacheSpan cacheSpan) {
        ArrayList<Cache.Listener> arrayList = this.listeners.get(cacheSpan.key);
        if (arrayList != null) {
            for (int size = arrayList.size() - 1; size >= 0; size--) {
                arrayList.get(size).onSpanAdded(this, cacheSpan);
            }
        }
        CacheEvictor cacheEvictor = this.evictor;
        if (cacheEvictor != null) {
            cacheEvictor.onSpanAdded(this, cacheSpan);
        }
        Iterator<CacheEvictor> it = this.cacheListeners.iterator();
        while (it.hasNext()) {
            it.next().onSpanAdded(this, cacheSpan);
        }
    }

    public boolean isCachedSkipInit(String str, long j, long j2) {
        if (!this.skipCacheBeforeInited || this.mIsInitialized) {
            return isCached(str, j, j2);
        }
        return false;
    }

    private synchronized boolean isCached(String str, long j, long j2) {
        TreeSet<CacheSpan> treeSet = this.cachedSpans.get(str);
        if (treeSet == null) {
            return false;
        }
        CacheSpan cacheSpanFloor = treeSet.floor(CacheSpanFactory.createLookup(str, j));
        if (cacheSpanFloor != null && cacheSpanFloor.position + cacheSpanFloor.length > j) {
            long j3 = j + j2;
            long jMax = cacheSpanFloor.position + cacheSpanFloor.length;
            if (jMax >= j3) {
                return true;
            }
            for (CacheSpan cacheSpan : treeSet.tailSet(cacheSpanFloor, false)) {
                if (cacheSpan.position > jMax) {
                    return false;
                }
                jMax = Math.max(jMax, cacheSpan.position + cacheSpan.length);
                if (jMax >= j3) {
                    return true;
                }
            }
            return false;
        }
        return false;
    }

    public synchronized long getTotalContentLengthBytes(String str) {
        Long l = this.contentLengthMap.get(str);
        if (l == null) {
            return -1L;
        }
        return l.longValue();
    }

    public synchronized void setTotalContentLengthBytes(String str, long j) {
        this.contentLengthMap.put(str, Long.valueOf(j));
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache
    public final synchronized void commitFile(File file) {
        CacheSpan cacheSpanCreateCacheEntry = CacheSpanFactory.createCacheEntry(file, false, 0L, false, 0L);
        Assertions.checkState(cacheSpanCreateCacheEntry != null);
        Assertions.checkState(this.lockedSpans.containsKey(cacheSpanCreateCacheEntry.key));
        if (file.exists()) {
            if (file.length() == 0) {
                file.delete();
            } else {
                addSpan(cacheSpanCreateCacheEntry);
                notifyAll();
            }
        }
    }

    static /* synthetic */ void access$000(SimpleCache simpleCache) {
        try {
            TraceUtil.beginSection("VPS-SimpleCacheInit");
            if (!simpleCache.cacheDir.exists()) {
                simpleCache.cacheDir.mkdirs();
            }
            if (simpleCache.mUseSimpleCacheLoadV2) {
                if (Build.VERSION.SDK_INT >= 26) {
                    simpleCache.loadDirectoryV2(simpleCache.cacheDir.toPath(), true);
                } else {
                    simpleCache.loadDirectoryV2(simpleCache.cacheDir, true);
                }
            } else {
                simpleCache.loadDirectory(simpleCache.cacheDir, true);
            }
        } finally {
            TraceUtil.endSection();
        }
    }
}
