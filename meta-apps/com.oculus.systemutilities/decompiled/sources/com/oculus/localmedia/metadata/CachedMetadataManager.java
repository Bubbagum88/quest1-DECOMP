package com.oculus.localmedia.metadata;

import android.content.Context;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.localmedia.MediaType;
import com.oculus.localmedia.database.LocalMediaCacheDatabase;
import com.oculus.localmedia.database.LocalMediaSQLHelper;
import java.util.HashMap;
import java.util.Map;

@DoNotStrip
/* loaded from: classes.dex */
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

    public CachedMetadata parseVideo(String str) {
        SphericalVideoMetadata parse = SphericalVideoMetadataParser.parse(str);
        if (parse != null) {
            return CachedMetadata.builder().from(parse);
        }
        return parseFilename(str, MediaType.VIDEO);
    }

    public CachedMetadata parseVideo(String str, int i, int i2) {
        CachedMetadata parseVideo = parseVideo(str);
        return (parseVideo == null || i == 0 || i2 == 0) ? parseVideo : (parseVideo.is3D() || !(parseVideo.is180() || parseVideo.is360())) ? (parseVideo.is3D() && parseVideo.is360() && i == i2 * 2) ? CachedMetadata.builder().copy(parseVideo).setIs180(true).setIs360(false).build() : parseVideo : i == i2 ? CachedMetadata.builder().copy(parseVideo).setIs3D(true).setIsTopBotton(true).build() : parseVideo;
    }

    public CachedMetadata parseImage(String str, String str2, int i, int i2) {
        ImageHeaderMetadata parseComplete = ImageHeaderMetadataParser.parseComplete(str, str2, i, i2);
        if (parseComplete != null) {
            return CachedMetadata.builder().from(parseComplete);
        }
        return parseFilename(str, MediaType.IMAGE);
    }

    public CachedMetadata parseFilename(String str, MediaType mediaType) {
        if (mediaType != MediaType.VIDEO && mediaType != MediaType.IMAGE) {
            return null;
        }
        return CachedMetadata.builder().from(FilenameMetadataParser.parse(str, mediaType), mediaType);
    }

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
