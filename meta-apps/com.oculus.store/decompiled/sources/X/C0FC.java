package X;

import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.List;

/* renamed from: X.0FC, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0FC {
    public static final String[] A00 = {"autoplay_eligible", "autoplay_failure_reasons", "autoplay_setting_value", "data_connection_quality", "debug_reason", "mute_context", "video_play_reason", "audio_derived_content_id", "player_sound_on", "audio_key_source", "playback_speed", "video_width", "video_height", "view_width", "video_type"};
    public static final C12750hO A01 = new C12750hO("mpd_qe=(.*?)\\)");

    public static final Double A00(String str) {
        List listA09;
        List listA092;
        if (str != null && (listA09 = AbstractC11310eY.A09(str, new String[]{InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1})) != null) {
            String str2 = (String) (listA09.isEmpty() ? null : AnonymousClass002.A0i(listA09));
            if (str2 != null && (listA092 = AbstractC11310eY.A09(str2, new String[]{":"})) != null) {
                String str3 = (String) (listA092.isEmpty() ? null : AnonymousClass002.A0i(listA092));
                if (str3 != null) {
                    return Double.valueOf(Double.parseDouble(str3));
                }
            }
        }
        return null;
    }

    public static final Long A01(C000900h c000900h, AnonymousClass005 anonymousClass005) {
        long j = c000900h.A02;
        if (j <= 0) {
            return null;
        }
        long j2 = j - anonymousClass005.A0E;
        if (j2 < 0) {
            j2 = 0;
        }
        return Long.valueOf(j2);
    }
}
