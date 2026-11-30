package com.facebook.video.framebasedlogging;

import android.annotation.SuppressLint;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.BlockingDeque;
import java.util.concurrent.LinkedBlockingDeque;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class FrameBasedLogger {
    private final int mMaxNumOfFramesInOneJson;
    public BlockingDeque<VideoFrameInfo> mVideoFrameBuffer = new LinkedBlockingDeque();
    private final String mVideoId;

    public FrameBasedLogger(String str, int i) {
        this.mVideoId = str;
        this.mMaxNumOfFramesInOneJson = i;
    }

    public final List<VideoFrameInfo> getVideoFramesAndEmptyBuffer() {
        ArrayList arrayList = new ArrayList();
        this.mVideoFrameBuffer.drainTo(arrayList);
        return arrayList;
    }

    @SuppressLint({"BadMethodUse-java.lang.String.length"})
    public static String encodeVideoFrameDataWithinMaxNumOfFrames(List<VideoFrameInfo> list) {
        String strEncodeVideoFrameDataInternal;
        if (list == null) {
            return null;
        }
        StringBuilder sb = new StringBuilder();
        for (int i = 0; i < list.size() && (strEncodeVideoFrameDataInternal = encodeVideoFrameDataInternal(list, i, Math.min(list.size() - i, 2000))) != null; i += 2000) {
            if (sb.length() != 0) {
                sb.append("|");
            }
            sb.append(strEncodeVideoFrameDataInternal);
        }
        return sb.toString();
    }

    @SuppressLint({"BadMethodUse-java.lang.String.length"})
    private static String encodeVideoFrameDataInternal(List<VideoFrameInfo> list, int i, int i2) {
        int i3;
        if (list == null || list.isEmpty() || i < 0 || i >= list.size() || i2 <= 0 || (i3 = i + i2) > list.size()) {
            return null;
        }
        HashMap map = new HashMap();
        VideoFrameInfo videoFrameInfo = list.get(i);
        boolean z = false;
        map.put("f0", Arrays.asList(Long.toString(videoFrameInfo.encodingTimestamp), Long.toString(videoFrameInfo.displayPlayerTimestamp), Long.toString(videoFrameInfo.displayUnixTimestamp)));
        map.put("version", 1);
        if (i2 > 1) {
            transformFrameDelta(list, i, i2);
            map.put("baseDelta", Long.valueOf(transformBaseDelta(list, i, i2)));
            ArrayList arrayList = new ArrayList();
            ArrayList arrayList2 = new ArrayList();
            for (int i4 = i + 1; i4 < i3; i4++) {
                arrayList.add(Long.valueOf(list.get(i4).encodingTimestamp));
                arrayList.add(Long.valueOf(list.get(i4).displayPlayerTimestamp));
                arrayList.add(Long.valueOf(list.get(i4).displayUnixTimestamp));
                arrayList2.add(Long.valueOf(list.get(i4).audioTimestamp));
                if (list.get(i4).audioTimestamp != 0) {
                    z = true;
                }
            }
            map.put("fn", toVarintZigZagBase64(arrayList));
            map.put("fAudio", toVarintZigZagBase64(arrayList2));
            map.put("isSoundOn", Boolean.valueOf(z));
        }
        String string = new JSONObject(map).toString();
        return string.length() > 900000 ? "{\"err\":\"SIZE_EXCEED_MAX_CAP\"}" : string;
    }

    private static void transformFrameDelta(List<VideoFrameInfo> list, int i, int i2) {
        for (int i3 = (i2 + i) - 1; i3 > i; i3--) {
            int i4 = i3 - 1;
            list.get(i3).encodingTimestamp -= list.get(i4).encodingTimestamp;
            list.get(i3).displayPlayerTimestamp -= list.get(i4).displayPlayerTimestamp;
            list.get(i3).displayUnixTimestamp -= list.get(i4).displayUnixTimestamp;
            list.get(i3).audioTimestamp = list.get(i4).audioTimestamp == -1 ? 0L : list.get(i3).audioTimestamp - list.get(i4).audioTimestamp;
            list.get(i3).displayUnixTimestamp -= list.get(i3).displayPlayerTimestamp;
        }
    }

    private static long transformBaseDelta(List<VideoFrameInfo> list, int i, int i2) {
        int i3;
        HashMap map = new HashMap();
        int i4 = i + 1;
        int i5 = i4;
        while (true) {
            i3 = i + i2;
            if (i5 >= i3) {
                break;
            }
            long j = list.get(i5).encodingTimestamp;
            long j2 = list.get(i5).displayPlayerTimestamp;
            if (map.containsKey(Long.valueOf(j))) {
                map.put(Long.valueOf(j), Integer.valueOf(((Integer) map.get(Long.valueOf(j))).intValue() + 1));
            } else {
                map.put(Long.valueOf(j), 1);
            }
            if (map.containsKey(Long.valueOf(j2))) {
                map.put(Long.valueOf(j2), Integer.valueOf(((Integer) map.get(Long.valueOf(j2))).intValue() + 1));
            } else {
                map.put(Long.valueOf(j2), 1);
            }
            i5++;
        }
        long jLongValue = 3333;
        int i6 = 0;
        for (Map.Entry entry : map.entrySet()) {
            int iIntValue = ((Integer) entry.getValue()).intValue();
            if (i6 < iIntValue) {
                jLongValue = ((Long) entry.getKey()).longValue();
                i6 = iIntValue;
            }
        }
        while (i4 < i3) {
            list.get(i4).encodingTimestamp -= jLongValue;
            list.get(i4).displayPlayerTimestamp -= jLongValue;
            i4++;
        }
        return jLongValue;
    }

    private static String toVarintZigZagBase64(List<Long> list) {
        StringBuilder sb = new StringBuilder();
        Iterator<Long> it = list.iterator();
        while (it.hasNext()) {
            long jLongValue = it.next().longValue();
            putVarint64(sb, (jLongValue >> 63) ^ (jLongValue << 1));
        }
        return encode(sb.toString());
    }

    private static void putVarint64(StringBuilder sb, long j) {
        while (j >= 128) {
            char c = (char) (128 | (127 & j));
            j >>= 7;
            sb.append(c);
        }
        sb.append((char) j);
    }

    @SuppressLint({"BadMethodUse-java.lang.String.charAt"})
    private static String encode(String str) {
        StringBuilder sb = new StringBuilder(str);
        StringBuilder sb2 = new StringBuilder();
        StringBuilder sb3 = new StringBuilder();
        int length = sb.length() % 3;
        if (length > 0) {
            while (length < 3) {
                sb3.append('=');
                sb.append((char) 0);
                length++;
            }
        }
        for (int i = 0; i < sb.length(); i += 3) {
            int iCharAt = (sb.charAt(i) << 16) + (sb.charAt(i + 1) << '\b') + sb.charAt(i + 2);
            sb2.append("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/".charAt((iCharAt >> 18) & 63));
            sb2.append("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/".charAt((iCharAt >> 12) & 63));
            sb2.append("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/".charAt((iCharAt >> 6) & 63));
            sb2.append("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/".charAt(iCharAt & 63));
        }
        return sb2.substring(0, sb2.length() - sb3.length()) + ((Object) sb3);
    }
}
