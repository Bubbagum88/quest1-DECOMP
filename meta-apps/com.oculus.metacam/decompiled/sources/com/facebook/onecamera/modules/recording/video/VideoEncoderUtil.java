package com.facebook.onecamera.modules.recording.video;

import android.media.MediaCodecInfo;
import android.media.MediaCodecList;
import android.os.Build;
import com.facebook.acra.ErrorReporter;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.onecamera.modules.videoencoding.config.VideoEncoderConfig;
import java.util.ArrayList;
import java.util.Collections;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class VideoEncoderUtil {
    public static boolean hevcEncoderSupportedForConfig(VideoEncoderConfig videoEncoderConfig) {
        if (Build.VERSION.SDK_INT < 29) {
            return false;
        }
        for (int i = 0; i < MediaCodecList.getCodecCount(); i++) {
            MediaCodecInfo codecInfoAt = MediaCodecList.getCodecInfoAt(i);
            if (codecInfoAt.isEncoder()) {
                ArrayList arrayList = new ArrayList();
                Collections.addAll(arrayList, codecInfoAt.getSupportedTypes());
                if (!arrayList.contains("video/hevc")) {
                    continue;
                } else if (1 != 0 && codecInfoAt.getName().toLowerCase().contains(".mtk.")) {
                    BLog.d("MediaCodecListWrapper", "skip codec %s ", codecInfoAt.getName());
                } else {
                    MediaCodecInfo.CodecCapabilities capabilitiesForType = codecInfoAt.getCapabilitiesForType("video/hevc");
                    if (capabilitiesForType != null && capabilitiesForType.profileLevels != null) {
                        MediaCodecInfo.CodecProfileLevel[] codecProfileLevelArr = capabilitiesForType.profileLevels;
                        for (MediaCodecInfo.CodecProfileLevel codecProfileLevel : codecProfileLevelArr) {
                            BLog.d("MediaCodecListWrapper", "requesting profile,level: [%s,%s], found [%s,%s]", 1, Integer.valueOf(ErrorReporter.SIGQUIT_PROCESS_NAME_BUFFER_SIZE), Integer.valueOf(codecProfileLevel.profile), Integer.valueOf(codecProfileLevel.level));
                            if (codecProfileLevel.profile == 1 && codecProfileLevel.level >= 1024) {
                                return true;
                            }
                        }
                    }
                }
            }
        }
        return false;
    }
}
