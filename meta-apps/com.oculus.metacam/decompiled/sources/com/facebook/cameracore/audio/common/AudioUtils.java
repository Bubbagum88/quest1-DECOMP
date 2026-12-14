package com.facebook.cameracore.audio.common;

import android.media.AudioRecord;
import android.os.Build;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.ArrayList;
import java.util.List;
import org.webrtc.CameraEnumerationAndroid;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AudioUtils {
    public static List<int[]> sSupportedConfigs;
    public static String sSupportedConfigsSerialized;
    public static final int[] validSampleRates = {CameraEnumerationAndroid.AnonymousClass1.MIN_FPS_THRESHOLD, 11025, 16000, 22050, 32000, 37800, 44056, 44100, 47250, 48000, 50000, 50400, 88200, 96000, 176400, 192000, 352800, 2822400, 5644800};
    public static final short[] validPCM = {3, 2, 4};
    public static final short[] validChannel = {16, 12};

    public static List<int[]> findAllSupportedConfigs() {
        if (sSupportedConfigs == null) {
            sSupportedConfigs = new ArrayList();
            for (short s : validChannel) {
                for (short s2 : validPCM) {
                    if (Build.VERSION.SDK_INT >= 21 || s2 != 4) {
                        for (int i : validSampleRates) {
                            if (AudioRecord.getMinBufferSize(i, s, s2) >= 0) {
                                sSupportedConfigs.add(new int[]{i, s, s2});
                            }
                        }
                    }
                }
            }
        }
        return sSupportedConfigs;
    }

    public static int getBytesPerSample(int i) {
        int i2 = 1;
        if (i != 1 && i != 2) {
            if (i != 3) {
                i2 = 4;
                if (i != 4) {
                    if (i != 13) {
                        throw new IllegalArgumentException("Bad audio format " + i);
                    }
                }
            }
            return i2;
        }
        return 2;
    }

    public static int getChannelType(int i) {
        if (i == 1) {
            return 16;
        }
        if (i == 2) {
            return 12;
        }
        throw new RuntimeException("Channel count not supported");
    }

    public static long getDurationUs(long j, int i, long j2, int i2) {
        return (((j / getBytesPerSample(i)) / i2) * 1000000) / j2;
    }

    public static String transformSupportedConfigs(List<int[]> list) {
        String str = sSupportedConfigsSerialized;
        if (str == null) {
            StringBuilder sb = new StringBuilder();
            for (int[] iArr : list) {
                sb.append("(");
                sb.append(iArr[0]);
                sb.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                sb.append(iArr[1]);
                sb.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                sb.append(iArr[2]);
                sb.append(");");
            }
            String sb2 = sb.toString();
            sSupportedConfigsSerialized = sb2;
            return sb2;
        }
        return str;
    }
}
