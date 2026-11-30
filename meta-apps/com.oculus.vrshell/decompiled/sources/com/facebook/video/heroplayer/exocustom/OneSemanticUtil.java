package com.facebook.video.heroplayer.exocustom;

import android.net.Uri;
import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import java.util.List;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class OneSemanticUtil {
    public static boolean oneSemanticsObserved(Map<String, List<String>> map, HeroDashSetting heroDashSetting) {
        return oneSemanticsObserved(map, heroDashSetting.forceOneSemanticsHandling, heroDashSetting.forceOneSemanticsWaveHandling, heroDashSetting.oneSemanticsOsParamValue);
    }

    public static boolean oneSemanticsObserved(Map<String, List<String>> map, boolean z, int i, String str) {
        if (z) {
            return true;
        }
        if (i <= 0 || getOneSemanticsWave(map) > i) {
            return !TextUtils.isEmpty(str) && getOneSemanticsWave(map) <= Integer.parseInt(str);
        }
        return true;
    }

    public static long getOneSemanticsRetryDelayMsFor(int i, Map<String, List<String>> map, int i2, int i3) {
        if (i != 400 && i != 401 && i != 403) {
            if (i != 404) {
                if (i != 410 && i != 416) {
                    if (i != 429) {
                        if (i != 502) {
                            if (i == 503) {
                                long oneSemanticsRetryAfterSeconds = getOneSemanticsRetryAfterSeconds(map);
                                if (oneSemanticsRetryAfterSeconds != -1) {
                                    return Math.min(oneSemanticsRetryAfterSeconds * 1000, 60000L);
                                }
                            }
                        }
                    } else if (i2 == 1) {
                        return 1000L;
                    }
                }
            } else if (isOneSemanticsErrorUnRecoverable(map)) {
                return -9223372036854775807L;
            }
            if (i2 <= 0) {
                i2 = 1;
            }
            return HeroExoUtil.getRetryDelayMillis(i2, i3);
        }
        return -9223372036854775807L;
    }

    public static int getOneSemanticsRetryAfterSeconds(Map<String, List<String>> map) throws NumberFormatException {
        String oneSemanticsResponse = getOneSemanticsResponse(map, "Retry-After");
        if (oneSemanticsResponse != null) {
            try {
                int i = Integer.parseInt(oneSemanticsResponse);
                if (i >= 0) {
                    return i;
                }
            } catch (NumberFormatException unused) {
            }
        }
        return -1;
    }

    public static int getOneSemanticsWave(Map<String, List<String>> map) {
        String oneSemanticsResponse = getOneSemanticsResponse(map, "x-fb-one");
        if (oneSemanticsResponse == null) {
            return Integer.MAX_VALUE;
        }
        try {
            return Integer.parseInt(oneSemanticsResponse);
        } catch (NumberFormatException unused) {
            return Integer.MAX_VALUE;
        }
    }

    public static String getOneSemanticsResponse(Map<String, List<String>> map, String str) {
        List<String> list;
        if (map == null || (list = map.get(str)) == null || list.isEmpty()) {
            return null;
        }
        return list.get(0);
    }

    public static Uri appendOneSemanticsQueryParameter(Uri uri, String str) {
        if (TextUtils.isEmpty(str)) {
            return uri;
        }
        Uri.Builder builderBuildUpon = uri.buildUpon();
        builderBuildUpon.appendQueryParameter("os_param", str);
        return builderBuildUpon.build();
    }

    private static boolean isOneSemanticsErrorUnRecoverable(Map<String, List<String>> map) {
        String oneSemanticsResponse = getOneSemanticsResponse(map, "x-fb-one-variant");
        return oneSemanticsResponse != null && oneSemanticsResponse.contains("-RE");
    }
}
