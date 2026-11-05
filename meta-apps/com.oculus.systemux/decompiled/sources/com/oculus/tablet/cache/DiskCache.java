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
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DiskCache implements Cache {
    private static final String TAG = LoggingUtil.tag(DiskCache.class);
    private File mCacheDirectory;
    private final String CACHE_LOG_FILENAME = "cache_log.json";
    private final String CACHE_LOG_EXPIRATION_TIME_KEY = "expiration_time_seconds";

    public DiskCache(Context context, String str) {
        initializeCacheDirectory(context, str);
        initializeCacheLog();
    }

    private void initializeCacheDirectory(Context context, String str) {
        File file = new File(context.getCacheDir() + File.separator + str);
        if (!file.exists() && !file.mkdir()) {
            Log.e(TAG, "Error creating cache directory " + str);
        }
        this.mCacheDirectory = file;
    }

    private void initializeCacheLog() {
        try {
            String cacheFilePath = getCacheFilePath("cache_log.json");
            File file = new File(cacheFilePath);
            if (file.exists()) {
                return;
            }
            if (!file.createNewFile()) {
                Log.e(TAG, "Failed to create file: " + file);
            }
            writeBytesToDisk(cacheFilePath, new JSONObject().toString().getBytes());
            Log.d(TAG, "Wrote cache log to file at " + cacheFilePath);
        } catch (IOException e) {
            Log.e(TAG, "Failed to write cache log to disk: cache_log.json", e);
        }
    }

    private String getCacheFilePath(String str) throws IOException {
        return this.mCacheDirectory.getCanonicalPath() + File.separator + str;
    }

    public synchronized void cleanExpired() {
        try {
            String[] list = new File(this.mCacheDirectory.getCanonicalPath()).list();
            if (list != null) {
                Arrays.stream(list).filter(new Predicate() { // from class: com.oculus.tablet.cache.-$$Lambda$DiskCache$zsik0T2lbLzgHFnKQRdn-i6a4tI
                    @Override // java.util.function.Predicate
                    public final boolean test(Object obj) {
                        return this.f$0.lambda$cleanExpired$0$DiskCache((String) obj);
                    }
                }).map(new Function() { // from class: com.oculus.tablet.cache.-$$Lambda$24Ru6uFIh47AqcN9_P_VuxeQvzk
                    @Override // java.util.function.Function
                    public final Object apply(Object obj) {
                        return this.f$0.get((String) obj);
                    }
                }).filter(new Predicate() { // from class: com.oculus.tablet.cache.-$$Lambda$DiskCache$EStfZoNBPlQHNkm5eL4FnKW_69c
                    @Override // java.util.function.Predicate
                    public final boolean test(Object obj) {
                        return DiskCache.lambda$cleanExpired$1((CacheItem) obj);
                    }
                }).forEach(new Consumer() { // from class: com.oculus.tablet.cache.-$$Lambda$DiskCache$p1j51UgSBEloGnAzPC4C-zoRv58
                    @Override // java.util.function.Consumer
                    public final void accept(Object obj) {
                        this.f$0.lambda$cleanExpired$2$DiskCache((CacheItem) obj);
                    }
                });
            }
            Log.d(TAG, "Done cleaning");
        } catch (IOException e) {
            Log.e(TAG, "Cache could not be cleaned", e);
        }
    }

    public /* synthetic */ boolean lambda$cleanExpired$0$DiskCache(String str) {
        return !str.equals("cache_log.json");
    }

    static /* synthetic */ boolean lambda$cleanExpired$1(CacheItem cacheItem) {
        return cacheItem != null && cacheItem.isExpired();
    }

    public /* synthetic */ void lambda$cleanExpired$2$DiskCache(CacheItem cacheItem) {
        try {
            Log.d(TAG, "Removing expired cache item: " + cacheItem.getKey());
            if (!new File(getCacheFilePath(cacheItem.getKey())).delete()) {
                Log.e(TAG, "Cache item could not be removed: " + cacheItem.getKey());
            }
            Log.d(TAG, "Removed expired cache item: " + cacheItem.getKey());
        } catch (IOException e) {
            Log.e(TAG, "Cache item could not be removed: " + cacheItem.getKey(), e);
        }
    }

    @Override // com.oculus.tablet.cache.Cache
    @Nullable
    public synchronized CacheItem get(String str) {
        try {
            String cacheFilePath = getCacheFilePath(str);
            CacheItem cacheItem = new CacheItem(str, readBytesFromDisk(cacheFilePath));
            cacheItem.setExpirationTime(getExpirationTimeFromLog(str));
            Log.d(TAG, "Read cached file from cache at " + cacheFilePath);
            return cacheItem;
        } catch (FileNotFoundException unused) {
            return null;
        } catch (IOException e) {
            Log.e(TAG, "Error getting cache item from key: " + str, e);
            return null;
        }
    }

    @Override // com.oculus.tablet.cache.Cache
    public synchronized void put(String str, CacheItem cacheItem) {
        try {
            String cacheFilePath = getCacheFilePath(str);
            File file = new File(cacheFilePath);
            if (!file.exists() && !file.createNewFile()) {
                Log.e(TAG, "Failed to create file: " + cacheFilePath);
            }
            try {
                FileOutputStream fileOutputStream = new FileOutputStream(cacheFilePath);
                try {
                    fileOutputStream.write(cacheItem.getBytes());
                    fileOutputStream.flush();
                    fileOutputStream.close();
                    Log.d(TAG, "Wrote bytes to file at " + cacheFilePath);
                    fileOutputStream.close();
                } catch (Throwable th) {
                    try {
                        fileOutputStream.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            } catch (IOException e) {
                Log.e(TAG, "Failed to write bytes to disk: " + e.getMessage(), e);
            }
            setExpirationTimeToLog(str, cacheItem.getExpirationTime());
        } catch (IOException e2) {
            Log.e(TAG, "Failed to put cache item: " + str, e2);
        }
    }

    private synchronized long getExpirationTimeFromLog(String str) {
        try {
        } catch (JSONException e) {
            Log.e(TAG, "Failed to read cache item " + str + " from cache log", e);
            return 0L;
        }
        return readLog().getJSONObject(str).getLong("expiration_time_seconds");
    }

    private synchronized void setExpirationTimeToLog(String str, long j) {
        try {
            JSONObject log = readLog();
            JSONObject orCreateJsonEntry = getOrCreateJsonEntry(log, str);
            orCreateJsonEntry.put("expiration_time_seconds", j);
            log.put(str, orCreateJsonEntry);
            writeLog(log);
        } catch (JSONException e) {
            Log.e(TAG, "Failed to update cache item expiration time: " + e.getMessage(), e);
        }
    }

    private JSONObject getOrCreateJsonEntry(JSONObject jSONObject, String str) {
        JSONObject jSONObjectOptJSONObject = jSONObject.optJSONObject(str);
        return jSONObjectOptJSONObject == null ? new JSONObject() : jSONObjectOptJSONObject;
    }

    private synchronized JSONObject readLog() {
        try {
            try {
                return new JSONObject(new String(readBytesFromDisk(getCacheFilePath("cache_log.json"))));
            } catch (JSONException e) {
                Log.e(TAG, "Failed to read JSON from cache log", e);
                return new JSONObject();
            }
        } catch (IOException e2) {
            Log.e(TAG, "Failed to read cache log from disk", e2);
            return new JSONObject();
        }
    }

    private synchronized void writeLog(JSONObject jSONObject) {
        try {
            writeBytesToDisk(getCacheFilePath("cache_log.json"), jSONObject.toString().getBytes());
        } catch (IOException e) {
            Log.e(TAG, "Failed to write cache log to disk", e);
        }
    }

    private static byte[] readBytesFromDisk(String str) throws IOException {
        FileInputStream fileInputStream = new FileInputStream(str);
        byte[] bArr = new byte[fileInputStream.available()];
        fileInputStream.read(bArr);
        fileInputStream.close();
        return bArr;
    }

    private static void writeBytesToDisk(String str, byte[] bArr) throws IOException {
        FileOutputStream fileOutputStream = new FileOutputStream(str);
        fileOutputStream.write(bArr);
        fileOutputStream.flush();
        fileOutputStream.close();
    }
}
