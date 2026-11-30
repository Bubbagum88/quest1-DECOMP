package com.facebook.exoplayer.datasource;

import android.util.LruCache;
import com.facebook.exoplayer.common.ExoPlayerDataCacheEntry;
import com.facebook.infer.annotation.Nullsafe;
import com.google.android.exoplayer2.upstream.DataSource;
import java.io.IOException;
import java.util.HashMap;
import java.util.Map;
import java.util.Set;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DataSourceCache {
    static final /* synthetic */ boolean $assertionsDisabled = false;
    private int mTotalSegments = 120;
    private int mSegmentsPerVideo = 12;
    LruCache<ExoPlayerDataCacheEntry, DataSource> mCache = createCache(120);
    HashMap<String, LruCache<ExoPlayerDataCacheEntry, DataSource>> mCacheByVideo = new HashMap<>();

    public DataSourceCache(int i, int i2) {
    }

    public final synchronized void resize(int i, int i2) {
        if (i <= 0 || i2 <= 0) {
            return;
        }
        if (i2 != this.mSegmentsPerVideo) {
            for (Map.Entry<String, LruCache<ExoPlayerDataCacheEntry, DataSource>> entry : this.mCacheByVideo.entrySet()) {
                LruCache<ExoPlayerDataCacheEntry, DataSource> lruCacheCreateVideoCache = createVideoCache(i2);
                Map<ExoPlayerDataCacheEntry, DataSource> mapSnapshot = entry.getValue().snapshot();
                for (ExoPlayerDataCacheEntry exoPlayerDataCacheEntry : mapSnapshot.keySet()) {
                    lruCacheCreateVideoCache.put(exoPlayerDataCacheEntry, mapSnapshot.get(exoPlayerDataCacheEntry));
                }
                this.mCacheByVideo.put(entry.getKey(), lruCacheCreateVideoCache);
            }
            this.mSegmentsPerVideo = i2;
        }
        if (i != this.mTotalSegments) {
            LruCache<ExoPlayerDataCacheEntry, DataSource> lruCacheCreateCache = createCache(i);
            Map<ExoPlayerDataCacheEntry, DataSource> mapSnapshot2 = this.mCache.snapshot();
            for (ExoPlayerDataCacheEntry exoPlayerDataCacheEntry2 : mapSnapshot2.keySet()) {
                lruCacheCreateCache.put(exoPlayerDataCacheEntry2, mapSnapshot2.get(exoPlayerDataCacheEntry2));
            }
            this.mCache = lruCacheCreateCache;
            this.mTotalSegments = i;
        }
    }

    public final synchronized void put(ExoPlayerDataCacheEntry exoPlayerDataCacheEntry, DataSource dataSource) {
        LruCache<ExoPlayerDataCacheEntry, DataSource> lruCacheCreateVideoCache = this.mCacheByVideo.get(exoPlayerDataCacheEntry.videoId);
        if (lruCacheCreateVideoCache == null) {
            lruCacheCreateVideoCache = createVideoCache(this.mSegmentsPerVideo);
            this.mCacheByVideo.put(exoPlayerDataCacheEntry.videoId, lruCacheCreateVideoCache);
        }
        lruCacheCreateVideoCache.put(exoPlayerDataCacheEntry, dataSource);
        this.mCache.put(exoPlayerDataCacheEntry, dataSource);
    }

    public final synchronized DataSource get(ExoPlayerDataCacheEntry exoPlayerDataCacheEntry) {
        DataSource dataSource;
        LruCache<ExoPlayerDataCacheEntry, DataSource> lruCache;
        dataSource = this.mCache.get(exoPlayerDataCacheEntry);
        if (dataSource != null && (lruCache = this.mCacheByVideo.get(exoPlayerDataCacheEntry.videoId)) != null) {
            lruCache.get(exoPlayerDataCacheEntry);
        }
        return dataSource;
    }

    public final synchronized Set<ExoPlayerDataCacheEntry> getCache(String str) {
        LruCache<ExoPlayerDataCacheEntry, DataSource> lruCache = this.mCacheByVideo.get(str);
        if (lruCache == null) {
            return null;
        }
        return lruCache.snapshot().keySet();
    }

    public final synchronized DataSource remove(ExoPlayerDataCacheEntry exoPlayerDataCacheEntry) {
        DataSource dataSourceRemove;
        LruCache<ExoPlayerDataCacheEntry, DataSource> lruCache;
        dataSourceRemove = this.mCache.remove(exoPlayerDataCacheEntry);
        if (dataSourceRemove != null && (lruCache = this.mCacheByVideo.get(exoPlayerDataCacheEntry.videoId)) != null) {
            lruCache.remove(exoPlayerDataCacheEntry);
        }
        return dataSourceRemove;
    }

    private LruCache<ExoPlayerDataCacheEntry, DataSource> createCache(int i) {
        return new LruCache<ExoPlayerDataCacheEntry, DataSource>(i) { // from class: com.facebook.exoplayer.datasource.DataSourceCache.1
            static final /* synthetic */ boolean $assertionsDisabled = false;

            @Override // android.util.LruCache
            protected final /* bridge */ /* synthetic */ void entryRemoved(boolean z, ExoPlayerDataCacheEntry exoPlayerDataCacheEntry, DataSource dataSource, DataSource dataSource2) {
                ExoPlayerDataCacheEntry exoPlayerDataCacheEntry2 = exoPlayerDataCacheEntry;
                DataSource dataSource3 = dataSource;
                if (z) {
                    DataSourceCache.access$000(dataSource3);
                    LruCache<ExoPlayerDataCacheEntry, DataSource> lruCache = DataSourceCache.this.mCacheByVideo.get(exoPlayerDataCacheEntry2.videoId);
                    if (lruCache != null) {
                        lruCache.remove(exoPlayerDataCacheEntry2);
                    }
                }
            }
        };
    }

    private LruCache<ExoPlayerDataCacheEntry, DataSource> createVideoCache(int i) {
        return new LruCache<ExoPlayerDataCacheEntry, DataSource>(i) { // from class: com.facebook.exoplayer.datasource.DataSourceCache.2
            @Override // android.util.LruCache
            protected final /* bridge */ /* synthetic */ void entryRemoved(boolean z, ExoPlayerDataCacheEntry exoPlayerDataCacheEntry, DataSource dataSource, DataSource dataSource2) {
                ExoPlayerDataCacheEntry exoPlayerDataCacheEntry2 = exoPlayerDataCacheEntry;
                DataSource dataSource3 = dataSource;
                if (z) {
                    try {
                        DataSourceCache.access$000(dataSource3);
                    } finally {
                        DataSourceCache.this.mCache.remove(exoPlayerDataCacheEntry2);
                    }
                } else if (size() == 0) {
                    DataSourceCache.this.mCacheByVideo.remove(exoPlayerDataCacheEntry2.videoId);
                }
            }
        };
    }

    static /* synthetic */ void access$000(DataSource dataSource) {
        try {
            dataSource.close();
        } catch (IOException unused) {
        }
    }
}
