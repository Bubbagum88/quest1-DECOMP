package com.facebook.videolite.uploader;

import android.os.Process;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.videolite.base.creativetools.CreativeToolsProvider;
import com.facebook.videolite.transcoder.base.composition.MediaComposition;
import com.facebook.videolite.util.Util;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import java.security.NoSuchAlgorithmException;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MediaUploadLogContext {
    long mEndTrimTimeMs;
    boolean mIsVideo;
    final Map<String, String> mMap;
    long mOriginalDurationMs;
    long mStartTrimTimeMs;
    final String mWaterfallId;

    private MediaUploadLogContext(String str) {
        this.mMap = new HashMap();
        this.mOriginalDurationMs = -1L;
        this.mStartTrimTimeMs = -1L;
        this.mEndTrimTimeMs = -1L;
        this.mIsVideo = true;
        this.mWaterfallId = str;
        this.mMap.put("waterfall_id", str);
        this.mMap.put("creation_session_id", str);
        this.mMap.put(ApkUpdateInfoContract.EXTRA_RETRIED_AS_ID, createUniqueId(Long.toString(System.currentTimeMillis())));
        this.mMap.put("is_videolite_flow", "true");
        this.mMap.put("process_id", Integer.toString(Process.myPid()));
    }

    public MediaUploadLogContext(String str, @Nullable String str2, @Nullable MediaComposition mediaComposition, @Nullable Map<String, String> map) {
        this(str);
        if (str2 != null) {
            this.mMap.put("asset_id", createUniqueId(str2));
            this.mMap.put("video_original_file_path", str2);
        }
        if (mediaComposition != null) {
            this.mMap.put("media_composition", mediaComposition.toString());
        }
        if (map != null) {
            this.mMap.putAll(map);
        }
    }

    public final MediaUploadLogContext setCreativeToolsProvider(@Nullable CreativeToolsProvider creativeToolsProvider) {
        Map<String, Object> loggingInfo;
        if (creativeToolsProvider != null && (loggingInfo = creativeToolsProvider.getLoggingInfo()) != null && !loggingInfo.isEmpty()) {
            try {
                this.mMap.put("creative_tools", new JSONObject(loggingInfo).toString());
            } catch (Exception unused) {
            }
        }
        return this;
    }

    public final Map<String, String> asMap() {
        HashMap hashMap = new HashMap();
        hashMap.putAll(this.mMap);
        long max = Math.max(0L, this.mStartTrimTimeMs);
        long j = this.mEndTrimTimeMs;
        if (j < 0) {
            j = this.mOriginalDurationMs;
        }
        long j2 = j - max;
        if (j2 > 0) {
            hashMap.put("duration", Long.toString(j2));
        }
        return hashMap;
    }

    public static String createUniqueId(String str) {
        try {
            str = Util.createMD5(str);
        } catch (NoSuchAlgorithmException unused) {
        }
        return str.substring(0, Math.min(str.length(), 12));
    }

    public final String getSessionId() {
        return this.mMap.get("waterfall_id") + "_" + this.mMap.get("asset_id");
    }

    /* renamed from: com.facebook.videolite.uploader.MediaUploadLogContext$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$facebook$videolite$uploader$AssetType = new int[AssetType.values().length];

        static {
            try {
                $SwitchMap$com$facebook$videolite$uploader$AssetType[AssetType.VIDEO.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$facebook$videolite$uploader$AssetType[AssetType.IMAGE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }
}
