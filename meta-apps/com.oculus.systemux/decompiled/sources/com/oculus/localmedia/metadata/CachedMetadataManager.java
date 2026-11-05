package com.oculus.localmedia.metadata;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.localmedia.MediaType;
import com.oculus.localmedia.database.LocalMediaCacheDatabase;
import com.oculus.localmedia.database.LocalMediaSQLHelper;
import java.util.HashMap;
import java.util.Map;

@DoNotStrip
/* loaded from: classes2.dex */
public class CachedMetadataManager {
    private static CachedMetadataManager sCachedMetadataManager;
    private LocalMediaCacheDatabase mCachedMetadataDatabase;
    private Map<String, CachedMetadata> mCachedMetadataMemoryCache = new HashMap();
    private boolean fullyLoaded = false;

    public static void init(Context context) {
        if (sCachedMetadataManager == null) {
            sCachedMetadataManager = new CachedMetadataManager(context);
        }
    }

    public static CachedMetadataManager getSingleton() {
        return sCachedMetadataManager;
    }

    private CachedMetadataManager(Context context) {
        this.mCachedMetadataDatabase = null;
        this.mCachedMetadataDatabase = new LocalMediaCacheDatabase(new LocalMediaSQLHelper(context, null));
    }

    public synchronized void loadAll() {
        if (!this.fullyLoaded) {
            this.mCachedMetadataMemoryCache.putAll(this.mCachedMetadataDatabase.loadAllFromDatabase());
            this.fullyLoaded = true;
        }
    }

    @Nullable
    public CachedMetadata parseVideo(String str) {
        SphericalVideoMetadata sphericalVideoMetadata = SphericalVideoMetadataParser.parse(str);
        if (sphericalVideoMetadata != null) {
            return CachedMetadata.builder().from(sphericalVideoMetadata);
        }
        return parseFilename(str, MediaType.VIDEO);
    }

    @Nullable
    public CachedMetadata parseVideo(String str, int i, int i2) {
        CachedMetadata video = parseVideo(str);
        return (video == null || i == 0 || i2 == 0) ? video : (video.is3D() || !(video.is180() || video.is360())) ? (video.is3D() && video.is360() && i == i2 * 2) ? CachedMetadata.builder().copy(video).setIs180(true).setIs360(false).build() : video : i == i2 ? CachedMetadata.builder().copy(video).setIs3D(true).setIsTopBotton(true).build() : video;
    }

    @Nullable
    public CachedMetadata parseImage(String str, String str2, int i, int i2) {
        ImageHeaderMetadata complete = ImageHeaderMetadataParser.parseComplete(str, str2, i, i2);
        if (complete != null) {
            return CachedMetadata.builder().from(complete);
        }
        return parseFilename(str, MediaType.IMAGE);
    }

    @Nullable
    public CachedMetadata parseFilename(String str, MediaType mediaType) {
        if (mediaType != MediaType.VIDEO && mediaType != MediaType.IMAGE) {
            return null;
        }
        return CachedMetadata.builder().from(FilenameMetadataParser.parse(str, mediaType), mediaType);
    }

    @Nullable
    public CachedMetadata get(String str) {
        if (this.mCachedMetadataMemoryCache.containsKey(str)) {
            return this.mCachedMetadataMemoryCache.get(str);
        }
        synchronized (this) {
            if (this.mCachedMetadataMemoryCache.containsKey(str)) {
                return this.mCachedMetadataMemoryCache.get(str);
            }
            CachedMetadata cachedMetadata = this.mCachedMetadataDatabase.get(str);
            if (cachedMetadata != null) {
                this.mCachedMetadataMemoryCache.put(str, cachedMetadata);
            }
            return cachedMetadata;
        }
    }

    public synchronized void set(String str, CachedMetadata cachedMetadata) {
        if (cachedMetadata != null) {
            this.mCachedMetadataMemoryCache.put(str, cachedMetadata);
            this.mCachedMetadataDatabase.put(str, cachedMetadata);
        }
    }
}
