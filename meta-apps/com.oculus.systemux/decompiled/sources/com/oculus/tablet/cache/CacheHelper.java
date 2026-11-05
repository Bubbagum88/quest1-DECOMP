package com.oculus.tablet.cache;

import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.google.gson.Gson;
import com.google.gson.GsonBuilder;
import com.google.gson.JsonSyntaxException;
import com.google.gson.reflect.TypeToken;
import com.oculus.common.logutilities.LoggingUtil;
import java.lang.ref.WeakReference;
import java.lang.reflect.Type;
import java.util.ArrayList;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class CacheHelper {
    private static final String TAG = LoggingUtil.tag(CacheHelper.class);

    @Nullable
    private WeakReference<Gson> gsonWeakReference = null;
    private final DiskCache mDiskCache;
    private final long mValidDurationSeconds;

    public CacheHelper(Context context, String str, long j) {
        this.mValidDurationSeconds = j;
        this.mDiskCache = new DiskCache(context, str);
    }

    public void cleanExpired() {
        this.mDiskCache.cleanExpired();
    }

    public <T> void save(String str, @Nullable T t) {
        CacheItem cacheItem = new CacheItem(str, new Gson().toJson(t).getBytes());
        cacheItem.setExpirationTime((System.currentTimeMillis() / 1000) + this.mValidDurationSeconds);
        this.mDiskCache.put(str, cacheItem);
    }

    @Nullable
    public <T> T load(String str, Type type) {
        T t;
        byte[] bytes;
        long jCurrentTimeMillis = System.currentTimeMillis();
        CacheItem cacheItem = this.mDiskCache.get(str);
        if (cacheItem == null || cacheItem.isExpired() || (bytes = cacheItem.getBytes()) == null) {
            t = null;
        } else {
            try {
                t = (T) getGson().fromJson(new String(bytes), type);
            } catch (JsonSyntaxException e) {
                Log.e(TAG, "Error parsing cache file", e);
            }
        }
        Log.d(TAG, "Finished loading things from cache in " + (System.currentTimeMillis() - jCurrentTimeMillis) + " ms");
        return t;
    }

    private Gson getGson() {
        WeakReference<Gson> weakReference = this.gsonWeakReference;
        Gson gson = weakReference != null ? weakReference.get() : null;
        if (gson != null) {
            return gson;
        }
        GsonBuilder gsonBuilder = new GsonBuilder();
        gsonBuilder.registerTypeAdapter(ImmutableList.class, new ImmutableListAdapter());
        Gson gsonCreate = gsonBuilder.create();
        this.gsonWeakReference = new WeakReference<>(gsonCreate);
        return gsonCreate;
    }

    public Type getTypeForListsOf(Class<?> cls) {
        TypeToken<?> parameterized = TypeToken.getParameterized(ArrayList.class, cls);
        Assertions.assertNotNull(parameterized);
        return parameterized.getType();
    }
}
