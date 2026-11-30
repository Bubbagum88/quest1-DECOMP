package com.facebook.video.heroplayer.common;

import android.annotation.SuppressLint;
import android.net.Uri;
import android.os.Build;
import android.text.TextUtils;
import android.util.Log;
import android.util.LruCache;
import java.util.Iterator;
import java.util.Map;
import java.util.TreeMap;
import java.util.concurrent.atomic.AtomicReference;

@SuppressLint({"StringFormatUse", "BadMethodUse-android.util.Log.d", "BadMethodUse-android.util.Log.e"})
/* loaded from: classes.dex */
public class Util {
    public static boolean ENABLE_ABR_LOGGING = false;
    private static final String TAG = "Util";
    public static volatile boolean sLogDebugAsWarning = false;
    public static volatile boolean sSkipDebugLogs = false;

    public enum StreamingFormat {
        UNKNOWN("unknown"),
        DASH("dash"),
        DASH_LIVE("dash_live"),
        PROGRESSIVE_DOWNLOAD("progressive"),
        RTC_LIVE("rtc_live"),
        HLS("hls");

        public final String value;

        StreamingFormat(String str) {
            this.value = str;
        }

        public static boolean isLive(StreamingFormat streamingFormat) {
            return streamingFormat == DASH_LIVE;
        }
    }

    public enum StreamType {
        UNKNOWN(-1, "UNKNOWN"),
        DASH_VIDEO(2, "DASH_VIDEO"),
        DASH_AUDIO(1, "DASH_AUDIO"),
        DASH_TEXT(3, "DASH_TEXT"),
        DASH_UNKNOWN(0, "DASH_UNKNOWN"),
        PROGRESSIVE(10, "PROGRESSIVE"),
        LIVE_VIDEO(11, "LIVE_VIDEO"),
        LIVE_AUDIO(12, "LIVE_AUDIO"),
        LIVE_MANIFEST(13, "LIVE_MANIFEST"),
        LIVE_TEXT(14, "LIVE_TEXT");

        public final String name;
        public final int value;

        StreamType(int i, String str) {
            this.value = i;
            this.name = str;
        }

        public static boolean isLive(StreamType streamType) {
            return streamType == LIVE_VIDEO || streamType == LIVE_AUDIO || streamType == LIVE_MANIFEST || streamType == LIVE_TEXT;
        }

        public static boolean isDashAudio(int i) {
            return i == DASH_AUDIO.value;
        }

        public static boolean isVideo(int i) {
            return isVideo(fromValue(i));
        }

        public static boolean isVideo(StreamType streamType) {
            return streamType == DASH_VIDEO || streamType == PROGRESSIVE || streamType == LIVE_VIDEO;
        }

        public static String streamingFormat(StreamType streamType) {
            switch (streamType) {
                case DASH_VIDEO:
                case DASH_AUDIO:
                case DASH_TEXT:
                case DASH_UNKNOWN:
                    return "dash";
                case PROGRESSIVE:
                    return "progressive";
                case LIVE_VIDEO:
                case LIVE_AUDIO:
                case LIVE_MANIFEST:
                case LIVE_TEXT:
                    return "live";
                default:
                    return "unknown";
            }
        }

        public static StreamType fromValue(int i) {
            for (StreamType streamType : values()) {
                if (streamType.value == i) {
                    return streamType;
                }
            }
            return UNKNOWN;
        }
    }

    public static void logDebug(String str, String str2, Object... objArr) {
        if (sLogDebugAsWarning) {
            Log.w(str, String.format(str2, objArr));
        } else {
            if (sSkipDebugLogs) {
                return;
            }
            Log.d(str, String.format(str2, objArr));
        }
    }

    public static void logWarn(String str, String str2, Object... objArr) {
        Log.w(str, String.format(str2, objArr));
    }

    public static void logError(String str, String str2, Object... objArr) {
        Log.e(str, String.format(str2, objArr));
    }

    public static void logError(String str, Throwable th, String str2, Object... objArr) {
        Log.e(str, String.format(str2, objArr), th);
    }

    public static void logVerboseAbrDetails(String str, String str2, Object... objArr) {
        if (ENABLE_ABR_LOGGING) {
            Log.d(str, String.format(str2, objArr));
        }
    }

    public static void logVerboseAbrDetailsWithId(String str, String str2, String str3, Object... objArr) {
        if (ENABLE_ABR_LOGGING) {
            Log.d(str, String.format(String.format("VideoId: %s ", str2) + str3, objArr));
        }
    }

    public static <K, V> void resizeLruCache(AtomicReference<LruCache<K, V>> atomicReference, int i, String str) {
        LruCache<K, V> lruCache = atomicReference.get();
        logDebug(TAG, "Trying to resize cache for %s: old=%d, new=%d, SDK=%d", str, Integer.valueOf(lruCache.maxSize()), Integer.valueOf(i), Integer.valueOf(Build.VERSION.SDK_INT));
        if (lruCache.maxSize() == i || i <= 0) {
            return;
        }
        logDebug(TAG, "Resizing cache for %s: old=%d, new=%d, %d existing items", str, Integer.valueOf(lruCache.maxSize()), Integer.valueOf(i), Integer.valueOf(lruCache.size()));
        if (Build.VERSION.SDK_INT >= 21) {
            lruCache.resize(i);
            return;
        }
        LruCache<K, V> lruCache2 = new LruCache<>(i);
        for (Map.Entry<K, V> entry : lruCache.snapshot().entrySet()) {
            lruCache2.put(entry.getKey(), entry.getValue());
        }
        atomicReference.set(lruCache2);
    }

    private static Uri getRemoteUri(Uri uri) {
        return (uri == null || !"127.0.0.1".equals(uri.getHost())) ? uri : Uri.parse(uri.getQueryParameter("remote-uri"));
    }

    public static String getAugmentedCacheKey(String str, String str2, Uri uri, boolean z, boolean z2, boolean z3, boolean z4, boolean z5) {
        StringBuilder sb = new StringBuilder();
        if (z2 && !TextUtils.isEmpty(str) && !TextUtils.isEmpty(str2)) {
            sb.append(str2);
            if (z3 && !z5) {
                sb.append("_t");
            }
            sb.append(".");
            sb.append(str);
            return sb.toString();
        }
        Uri remoteUri = getRemoteUri(uri);
        if (str == null && z) {
            str = Integer.toHexString(remoteUri.hashCode());
        }
        sb.append(str2);
        if (z3 && !z5) {
            sb.append("_t");
        }
        sb.append(".");
        sb.append(str);
        sb.append(".");
        if (z4 && remoteUri.getLastPathSegment() != null) {
            sb.append(remoteUri.getLastPathSegment().substring(remoteUri.getLastPathSegment().lastIndexOf(47) + 1));
        } else {
            sb.append(remoteUri.getLastPathSegment());
        }
        String string = sb.toString();
        new Object[1][0] = string;
        return string;
    }

    public static boolean isQualifiedBroadcasterStall(long j, long j2, TreeMap<Long, Integer> treeMap, int i) {
        Long lFloorKey = treeMap.floorKey(Long.valueOf(j));
        if (lFloorKey != null && treeMap.get(lFloorKey).intValue() >= i) {
            return true;
        }
        Iterator<Integer> it = treeMap.subMap(Long.valueOf(j), false, Long.valueOf(j2), true).values().iterator();
        while (it.hasNext()) {
            if (it.next().intValue() >= i) {
                return true;
            }
        }
        return false;
    }

    public static Uri createUriCacheKeyFromOriginalUri(Uri uri) {
        Uri.Builder builderBuildUpon = uri.buildUpon();
        builderBuildUpon.clearQuery();
        return builderBuildUpon.build();
    }
}
