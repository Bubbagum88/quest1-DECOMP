package com.google.android.exoplayer2.source.dash;

import android.net.Uri;
import com.google.android.exoplayer2.upstream.DataSpec;
import java.util.HashMap;

/* loaded from: classes.dex */
public final class DynamicInfoUtil {
    static HashMap<String, Integer> extractBitratesFromDinfo(String str, HashMap<String, Object> map) throws NumberFormatException {
        int i;
        HashMap<String, Integer> map2 = new HashMap<>();
        Object obj = map.get(str);
        if (obj != null && (obj instanceof String)) {
            for (String str2 : ((String) obj).split("; ")) {
                String[] strArrSplit = str2.split("=");
                if (strArrSplit.length == 2) {
                    try {
                        i = Integer.parseInt(strArrSplit[1]);
                    } catch (Exception unused) {
                        i = 0;
                    }
                    if (i > 0) {
                        map2.put(strArrSplit[0], Integer.valueOf(i));
                    }
                }
            }
        }
        return map2;
    }

    public static boolean needsDInfoQueryParametersAppended(MediaChunkSettings mediaChunkSettings) {
        if (mediaChunkSettings.dynamicInfoSetting.useHeadersForDinfoPoller) {
            return false;
        }
        return (mediaChunkSettings.dynamicInfoSetting.dynamicInfoPollerEnable.isEmpty() && mediaChunkSettings.dynamicInfoSetting.dynamicInfoPollerRefresh.isEmpty() && mediaChunkSettings.dynamicInfoSetting.dynamicInfoPollerKeepalive.isEmpty() && mediaChunkSettings.dynamicInfoSetting.dynamicInfoPollerExtra.isEmpty() && mediaChunkSettings.dynamicInfoSetting.dynamicInfoExperimentId.isEmpty() && !mediaChunkSettings.dynamicInfoSetting.enableDinfoFromDvs) ? false : true;
    }

    static void maybeAppendQueryParameter(Uri.Builder builder, String str, String str2) {
        if (str2.isEmpty()) {
            return;
        }
        builder.appendQueryParameter(str, str2);
    }

    static void appendDinfoQueryParameters(Uri.Builder builder, MediaChunkSettings mediaChunkSettings) {
        maybeAppendQueryParameter(builder, "_nc_expid", mediaChunkSettings.dynamicInfoSetting.dynamicInfoExperimentId);
        maybeAppendQueryParameter(builder, "_nc_dinfo-poller", mediaChunkSettings.dynamicInfoSetting.dynamicInfoPollerEnable);
        maybeAppendQueryParameter(builder, "_nc_dinfo-poller-refresh", mediaChunkSettings.dynamicInfoSetting.dynamicInfoPollerRefresh);
        maybeAppendQueryParameter(builder, "_nc_dinfo-poller-keepalive", mediaChunkSettings.dynamicInfoSetting.dynamicInfoPollerKeepalive);
        maybeAppendQueryParameter(builder, "_nc_dinfo_extra", mediaChunkSettings.dynamicInfoSetting.dynamicInfoPollerExtra);
        maybeAppendQueryParameter(builder, "x-fb-dinfo-from-dvs-enabled", mediaChunkSettings.dynamicInfoSetting.enableDinfoFromDvs ? "1" : "");
    }

    static void maybeSetHeader(DataSpec dataSpec, String str, String str2) {
        if (str2 == null || str2.isEmpty()) {
            return;
        }
        dataSpec.setRequestProperty(str, str2);
    }
}
