package com.facebook.exoplayer.common;

import com.facebook.common.identifiers.SafeUUIDGenerator;
import com.facebook.infer.annotation.Nullsafe;
import com.google.android.exoplayer2.upstream.DataSpec;
import java.util.List;
import java.util.Locale;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class HttpHelper {
    public static long getContentLengthFromHttpHeader$7890e4ce(Map<String, List<String>> map, boolean z) {
        if (map != null) {
            List<String> httpHeaderValue = getHttpHeaderValue(map, "Content-Range", z);
            if (httpHeaderValue != null && !httpHeaderValue.isEmpty()) {
                String str = httpHeaderValue.get(0);
                return Long.parseLong(str.substring(str.lastIndexOf(47) + 1).trim());
            }
            List<String> httpHeaderValue2 = getHttpHeaderValue(map, "Content-Length", z);
            if (httpHeaderValue2 != null && !httpHeaderValue2.isEmpty()) {
                return Long.parseLong(httpHeaderValue2.get(0));
            }
        }
        return -1L;
    }

    public static List<String> getHttpHeaderValue(Map<String, List<String>> map, String str, boolean z) {
        if (map.containsKey(str)) {
            return map.get(str);
        }
        if (z && map.containsKey(str.toLowerCase(Locale.US))) {
            return map.get(str.toLowerCase(Locale.US));
        }
        return null;
    }

    public static boolean containsSloHeader(DataSpec dataSpec) {
        return (dataSpec == null || dataSpec.fbDataSpecExtension == null || dataSpec.fbDataSpecExtension.requestProperties == null || !dataSpec.fbDataSpecExtension.requestProperties.containsKey("x-fb-qpl-ec")) ? false : true;
    }

    public static String getEdgeConnectionUUID(DataSpec dataSpec) {
        if (dataSpec == null || dataSpec.fbDataSpecExtension == null || dataSpec.fbDataSpecExtension.requestProperties == null) {
            return null;
        }
        return dataSpec.fbDataSpecExtension.requestProperties.get("x-fb-qpl-ec");
    }

    public static void createAndAddSloHeader(DataSpec dataSpec) {
        dataSpec.setRequestProperty("x-fb-qpl-ec", "video_uid=" + SafeUUIDGenerator.randomUUID());
    }
}
