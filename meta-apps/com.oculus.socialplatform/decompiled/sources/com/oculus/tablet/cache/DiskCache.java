package com.oculus.tablet.cache;

import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.FileOutputStream;
import java.io.IOException;
import java.util.Arrays;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Predicate;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DiskCache implements Cache {
    public static final String TAG = LoggingUtil.tag(DiskCache.class);
    public File mCacheDirectory;
    public final String CACHE_LOG_FILENAME = "cache_log.json";
    public final String CACHE_LOG_EXPIRATION_TIME_KEY = "expiration_time_seconds";

    private synchronized long getExpirationTimeFromLog(String str) {
        long j;
        try {
            j = readLog().getJSONObject(str).getLong("expiration_time_seconds");
        } catch (JSONException e) {
            Log.e(TAG, C03K.A0C("Failed to read cache item ", str, " from cache log"), e);
            j = 0;
        }
        return j;
    }

    private synchronized JSONObject readLog() {
        JSONObject jSONObject;
        try {
            jSONObject = new JSONObject(new String(readBytesFromDisk(getCacheFilePath("cache_log.json"))));
        } catch (IOException e) {
            Log.e(TAG, "Failed to read cache log from disk", e);
            jSONObject = new JSONObject();
            return jSONObject;
        } catch (JSONException e2) {
            Log.e(TAG, "Failed to read JSON from cache log", e2);
            jSONObject = new JSONObject();
            return jSONObject;
        }
        return jSONObject;
    }

    private synchronized void setExpirationTimeToLog(String str, long j) {
        try {
            JSONObject readLog = readLog();
            JSONObject orCreateJsonEntry = getOrCreateJsonEntry(readLog, str);
            orCreateJsonEntry.put("expiration_time_seconds", j);
            readLog.put(str, orCreateJsonEntry);
            writeLog(readLog);
        } catch (JSONException e) {
            C03K.A0K("Failed to update cache item expiration time: ", e.getMessage(), e, TAG);
        }
    }

    private synchronized void writeLog(JSONObject jSONObject) {
        try {
            writeBytesToDisk(getCacheFilePath("cache_log.json"), jSONObject.toString().getBytes());
        } catch (IOException e) {
            Log.e(TAG, "Failed to write cache log to disk", e);
        }
    }

    public synchronized void cleanExpired() {
        try {
            String[] list = new File(this.mCacheDirectory.getCanonicalPath()).list();
            if (list != null) {
                Arrays.stream(list).filter(new Predicate() { // from class: com.oculus.tablet.cache.DiskCache$$ExternalSyntheticLambda2
                    @Override // java.util.function.Predicate
                    public final boolean test(Object obj) {
                        return !((String) obj).equals("cache_log.json");
                    }
                }).map(new Function() { // from class: com.oculus.tablet.cache.DiskCache$$ExternalSyntheticLambda1
                    @Override // java.util.function.Function
                    public final Object apply(Object obj) {
                        return DiskCache.this.get((String) obj);
                    }
                }).filter(new Predicate() { // from class: com.oculus.tablet.cache.DiskCache$$ExternalSyntheticLambda3
                    @Override // java.util.function.Predicate
                    public final boolean test(Object obj) {
                        return DiskCache.lambda$cleanExpired$1((CacheItem) obj);
                    }
                }).forEach(new Consumer() { // from class: com.oculus.tablet.cache.DiskCache$$ExternalSyntheticLambda0
                    @Override // java.util.function.Consumer
                    public final void accept(Object obj) {
                        DiskCache.this.m1070lambda$cleanExpired$2$comoculustabletcacheDiskCache((CacheItem) obj);
                    }
                });
            }
        } catch (IOException e) {
            Log.e(TAG, "Cache could not be cleaned", e);
        }
    }

    @Override // com.oculus.tablet.cache.Cache
    @Nullable
    public synchronized CacheItem get(String str) {
        try {
            CacheItem cacheItem = new CacheItem(str, readBytesFromDisk(getCacheFilePath(str)));
            cacheItem.mExpirationTimeSeconds = getExpirationTimeFromLog(str);
            return cacheItem;
        } catch (FileNotFoundException unused) {
            return null;
        } catch (IOException e) {
            C03K.A0K("Error getting cache item from key: ", str, e, TAG);
            return null;
        }
    }

    @Override // com.oculus.tablet.cache.Cache
    public synchronized void put(String str, CacheItem cacheItem) {
        try {
            String cacheFilePath = getCacheFilePath(str);
            File file = new File(cacheFilePath);
            if (!file.exists() && !file.createNewFile()) {
                Log.e(TAG, AnonymousClass001.A0Z(cacheFilePath, AnonymousClass001.A0i("Failed to create file: ")));
            }
            try {
                FileOutputStream fileOutputStream = new FileOutputStream(cacheFilePath);
                try {
                    fileOutputStream.write(cacheItem.mBytes);
                    fileOutputStream.flush();
                    fileOutputStream.close();
                    fileOutputStream.close();
                } catch (Throwable th) {
                    try {
                        fileOutputStream.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            } catch (IOException e) {
                C03K.A0K("Failed to write bytes to disk: ", e.getMessage(), e, TAG);
            }
            setExpirationTimeToLog(str, cacheItem.mExpirationTimeSeconds);
        } catch (IOException e2) {
            C03K.A0K("Failed to put cache item: ", str, e2, TAG);
        }
    }

    private String getCacheFilePath(String str) throws IOException {
        return C03K.A0C(this.mCacheDirectory.getCanonicalPath(), File.separator, str);
    }

    private void initializeCacheLog() {
        try {
            String cacheFilePath = getCacheFilePath("cache_log.json");
            File file = new File(cacheFilePath);
            if (file.exists()) {
                return;
            }
            if (!file.createNewFile()) {
                Log.e(TAG, AnonymousClass001.A0V(file, "Failed to create file: ", AnonymousClass001.A0g()));
            }
            writeBytesToDisk(cacheFilePath, new JSONObject().toString().getBytes());
        } catch (IOException e) {
            Log.e(TAG, "Failed to write cache log to disk: cache_log.json", e);
        }
    }

    public static /* synthetic */ boolean lambda$cleanExpired$1(CacheItem cacheItem) {
        return cacheItem != null && cacheItem.isExpired();
    }

    public static byte[] readBytesFromDisk(String str) throws IOException {
        FileInputStream fileInputStream = new FileInputStream(str);
        byte[] bArr = new byte[fileInputStream.available()];
        fileInputStream.read(bArr);
        fileInputStream.close();
        return bArr;
    }

    public static void writeBytesToDisk(String str, byte[] bArr) throws IOException {
        FileOutputStream fileOutputStream = new FileOutputStream(str);
        fileOutputStream.write(bArr);
        fileOutputStream.flush();
        fileOutputStream.close();
    }

    /* renamed from: lambda$cleanExpired$0$com-oculus-tablet-cache-DiskCache, reason: not valid java name */
    public /* synthetic */ boolean m1069lambda$cleanExpired$0$comoculustabletcacheDiskCache(String str) {
        return !str.equals("cache_log.json");
    }

    /* renamed from: lambda$cleanExpired$2$com-oculus-tablet-cache-DiskCache, reason: not valid java name */
    public /* synthetic */ void m1070lambda$cleanExpired$2$comoculustabletcacheDiskCache(CacheItem cacheItem) {
        try {
            String str = TAG;
            if (new File(getCacheFilePath(cacheItem.mKey)).delete()) {
                return;
            }
            Log.e(str, AnonymousClass001.A0Z(cacheItem.mKey, AnonymousClass001.A0i("Cache item could not be removed: ")));
        } catch (IOException e) {
            C03K.A0K("Cache item could not be removed: ", cacheItem.mKey, e, TAG);
        }
    }

    public DiskCache(Context context, String str) {
        initializeCacheDirectory(context, str);
        initializeCacheLog();
    }

    private JSONObject getOrCreateJsonEntry(JSONObject jSONObject, String str) {
        JSONObject optJSONObject = jSONObject.optJSONObject(str);
        return optJSONObject == null ? new JSONObject() : optJSONObject;
    }

    private void initializeCacheDirectory(Context context, String str) {
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(context.getCacheDir());
        A0g.append(File.separator);
        File file = new File(AnonymousClass001.A0Z(str, A0g));
        if (!file.exists() && !file.mkdir()) {
            Log.e(TAG, AnonymousClass001.A0Z(str, AnonymousClass001.A0i("Error creating cache directory ")));
        }
        this.mCacheDirectory = file;
    }
}
