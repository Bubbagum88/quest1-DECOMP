package com.facebook.video.heroplayer.common;

import android.util.LruCache;
import java.util.AbstractMap;
import java.util.ArrayList;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.Random;
import org.json.JSONArray;
import org.json.JSONException;

/* loaded from: classes.dex */
public class LiveTrace {
    public final long creationTime;
    public final String hitCache;
    public final LiveTraceInfo[] liveTraceInfos;
    public final Map<String, Object> metadata;
    public final String parentSource;
    public final String severity;
    public final String source = getSegmentSourceId();
    public final String uri;
    public final String videoId;
    private static final String LowerCharacters = "ABCDEFGHIJKLMNOPQRSTUVWXYZ".toLowerCase(Locale.ROOT);
    static final String SaltCharacters = "ABCDEFGHIJKLMNOPQRSTUVWXYZ" + LowerCharacters + "0123456789";
    public static final LiveTraceSourceIDs LIVETRACE_SOURCE_IDS = new LiveTraceSourceIDs();
    private static final AbstractMap.SimpleEntry<String, String>[] HEADER_CACHE_MAP = {new AbstractMap.SimpleEntry<>("x-fb-fna-hit", "fna"), new AbstractMap.SimpleEntry<>("x-fb-edge-hit", "edge"), new AbstractMap.SimpleEntry<>("x-fb-origin-hit", "origin")};
    public static final LruCache<String, String> PARENT_SOURCE_CACHE = new LruCache<>(50);

    public static class LiveTraceSourceIDs {
        public String mFrameSourceId;
        public String mPlayerId;
        public String mPlayerSourceId;
        public String mSegmentSourceId;
        public String mUserId;

        private static String getHashDeviceIdV2() {
            StringBuilder sb = new StringBuilder();
            Random random = new Random();
            while (sb.length() < 3) {
                sb.append(LiveTrace.SaltCharacters.charAt((int) (random.nextFloat() * LiveTrace.SaltCharacters.length())));
            }
            return sb.toString();
        }

        public static String generatePlayerId(String str) {
            Locale locale = Locale.ROOT;
            String str2 = str != null ? "%s" : "%X:%s";
            Object[] objArr = new Object[2];
            objArr[0] = str != null ? str : Long.valueOf(System.currentTimeMillis());
            objArr[1] = str != null ? null : getHashDeviceIdV2();
            return String.format(locale, str2, objArr);
        }
    }

    public static String getSegmentSourceId() {
        return LIVETRACE_SOURCE_IDS.mSegmentSourceId;
    }

    public static LiveTrace parseHeaders(String str, String str2, Map<String, List<String>> map, boolean z) {
        String str3;
        List<String> list = map.get("x-fb-video-livetrace-parentsource");
        int i = 0;
        String value = null;
        if (list != null) {
            String str4 = list.get(0);
            PARENT_SOURCE_CACHE.put(str, str4);
            str3 = str4;
        } else {
            str3 = null;
        }
        List<String> list2 = map.get("x-fb-video-livetrace-ids");
        if (list2 == null) {
            return null;
        }
        LiveTraceInfo[] liveTraceInfoFromHeaders = getLiveTraceInfoFromHeaders(list2.get(0));
        AbstractMap.SimpleEntry<String, String>[] simpleEntryArr = HEADER_CACHE_MAP;
        int length = simpleEntryArr.length;
        while (true) {
            if (i >= length) {
                break;
            }
            AbstractMap.SimpleEntry<String, String> simpleEntry = simpleEntryArr[i];
            if (map.get(simpleEntry.getKey()) != null) {
                value = simpleEntry.getValue();
                break;
            }
            i++;
        }
        return new LiveTrace(str, str2, liveTraceInfoFromHeaders, str3, value, "SUCCESS", System.currentTimeMillis(), null);
    }

    public LiveTrace(String str, String str2, LiveTraceInfo[] liveTraceInfoArr, String str3, String str4, String str5, long j, Map<String, Object> map) {
        this.uri = str;
        this.videoId = str2;
        this.liveTraceInfos = liveTraceInfoArr;
        this.parentSource = str3;
        this.severity = str5;
        this.hitCache = str4;
        this.creationTime = j;
        this.metadata = map;
    }

    private static LiveTraceInfo[] getLiveTraceInfoFromHeaders(String str) {
        ArrayList arrayList = new ArrayList();
        for (String str2 : str.split(",[\\s]*")) {
            try {
                String[] strArrSplit = str2.split(":");
                arrayList.add(new LiveTraceInfo(Long.parseLong(strArrSplit[0]), 1000 * Long.parseLong(strArrSplit[1]), null));
            } catch (NumberFormatException unused) {
            }
        }
        return (LiveTraceInfo[]) arrayList.toArray(new LiveTraceInfo[arrayList.size()]);
    }

    public static LiveTraceInfo[] getLiveTraceInfoFromJson(String str) throws JSONException {
        try {
            JSONArray jSONArray = new JSONArray(str);
            ArrayList arrayList = new ArrayList(jSONArray.length());
            for (int i = 0; i < jSONArray.length(); i++) {
                try {
                    JSONArray jSONArray2 = jSONArray.getJSONArray(i);
                    arrayList.add(new LiveTraceInfo(jSONArray2.getLong(0), 1000 * jSONArray2.getLong(1), null));
                } catch (NumberFormatException unused) {
                }
            }
            return (LiveTraceInfo[]) arrayList.toArray(new LiveTraceInfo[arrayList.size()]);
        } catch (JSONException unused2) {
            return null;
        }
    }
}
