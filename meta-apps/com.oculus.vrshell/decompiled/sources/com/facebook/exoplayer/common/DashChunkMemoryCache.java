package com.facebook.exoplayer.common;

import android.net.Uri;
import android.util.LruCache;
import com.facebook.video.heroplayer.common.Util;
import java.util.Arrays;
import java.util.HashMap;
import java.util.LinkedList;
import java.util.Queue;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReference;

/* loaded from: classes.dex */
public class DashChunkMemoryCache {
    public static final String TAG = "DashChunkMemoryCache";
    public final AtomicReference<LruCache<String, VideoChunks>> mDashChunkDataCacheRef = new AtomicReference<>(new LruCache(10));
    public final AtomicInteger mMaxBufferSize;

    public class VideoChunks {
        private String mPrefetchFormatId;
        private final Queue<ExoPlayerCacheEntryBase> mDashChunkBlobUriListUsingSharedCacheInfra = new LinkedList();
        private final Queue<ExoPlayerCacheEntryBase> mInitBlobUriListUsingSharedCacheInfra = new LinkedList();
        private final HashMap<ExoPlayerCacheEntryBase, DashChunkBlob> mBlobMapUsingSharedCacheInfra = new HashMap<>();

        VideoChunks() {
        }

        final synchronized DashChunkBlob getDashChunkBlob(Uri uri) {
            return this.mBlobMapUsingSharedCacheInfra.get(new ExoPlayerCacheEntryBase(uri));
        }

        final synchronized String getPrefetchFormatId() {
            return this.mPrefetchFormatId;
        }

        public final synchronized void setPrefetchFormatId(String str) {
            this.mPrefetchFormatId = str;
        }

        final synchronized void addChunkBlob(Uri uri, byte[] bArr, int i) {
            Queue<ExoPlayerCacheEntryBase> queue;
            if (uri == null) {
                Util.logError(DashChunkMemoryCache.TAG, "Trying to store chunk blob with null uri", new Object[0]);
                return;
            }
            boolean z = uri.getPath().endsWith("init.m4a") || uri.getPath().endsWith("init.m4v") || uri.getPath().endsWith("init.m4t");
            if (z) {
                queue = this.mInitBlobUriListUsingSharedCacheInfra;
            } else {
                queue = this.mDashChunkBlobUriListUsingSharedCacheInfra;
            }
            ExoPlayerCacheEntryBase exoPlayerCacheEntryBase = new ExoPlayerCacheEntryBase(uri);
            if (this.mBlobMapUsingSharedCacheInfra.containsKey(exoPlayerCacheEntryBase)) {
                new Object[1][0] = uri;
                return;
            }
            DashChunkBlob dashChunkBlob = new DashChunkBlob(Arrays.copyOf(bArr, i), uri);
            queue.add(exoPlayerCacheEntryBase);
            this.mBlobMapUsingSharedCacheInfra.put(exoPlayerCacheEntryBase, dashChunkBlob);
            if (!z && queue.size() > DashChunkMemoryCache.this.mMaxBufferSize.get()) {
                this.mBlobMapUsingSharedCacheInfra.remove(queue.remove());
            }
        }
    }

    public DashChunkMemoryCache(int i) {
        this.mMaxBufferSize = new AtomicInteger(i * 6);
    }

    static class DashChunkBlob {
        public final byte[] mData;
        public final Uri mUri;

        DashChunkBlob(byte[] bArr, Uri uri) {
            this.mData = bArr;
            this.mUri = uri;
        }
    }

    public final void addDashChunkBlob(String str, Uri uri, byte[] bArr, int i) {
        VideoChunks videoChunks;
        if (str == null || uri == null || bArr == null) {
            Util.logDebug(TAG, "Invalid input is given", new Object[0]);
            return;
        }
        Uri uriCreateUriCacheKeyFromOriginalUri = Util.createUriCacheKeyFromOriginalUri(uri);
        synchronized (this.mDashChunkDataCacheRef) {
            videoChunks = this.mDashChunkDataCacheRef.get().get(str);
            if (videoChunks == null) {
                videoChunks = new VideoChunks();
                this.mDashChunkDataCacheRef.get().put(str, videoChunks);
            }
        }
        Object[] objArr = {uriCreateUriCacheKeyFromOriginalUri, Integer.valueOf(i)};
        videoChunks.addChunkBlob(uriCreateUriCacheKeyFromOriginalUri, bArr, i);
    }

    public final byte[] getDashChunkData(String str, Uri uri) {
        VideoChunks videoChunks;
        DashChunkBlob dashChunkBlob;
        if (str == null || uri == null) {
            Util.logDebug(TAG, "Invalid input is given for getDashChunkData", new Object[0]);
            return null;
        }
        Uri uriCreateUriCacheKeyFromOriginalUri = Util.createUriCacheKeyFromOriginalUri(uri);
        synchronized (this.mDashChunkDataCacheRef) {
            videoChunks = this.mDashChunkDataCacheRef.get().get(str);
        }
        if (videoChunks == null || (dashChunkBlob = videoChunks.getDashChunkBlob(uriCreateUriCacheKeyFromOriginalUri)) == null) {
            return null;
        }
        return dashChunkBlob.mData;
    }

    public final String getPrefetchFormatId(String str) {
        VideoChunks videoChunks;
        if (str == null) {
            Util.logDebug(TAG, "Invalid input is given for getPrefetchFormatId", new Object[0]);
            return null;
        }
        synchronized (this.mDashChunkDataCacheRef) {
            videoChunks = this.mDashChunkDataCacheRef.get().get(str);
        }
        if (videoChunks != null) {
            return videoChunks.getPrefetchFormatId();
        }
        return null;
    }
}
