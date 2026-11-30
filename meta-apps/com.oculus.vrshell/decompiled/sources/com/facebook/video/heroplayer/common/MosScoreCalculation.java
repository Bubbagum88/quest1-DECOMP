package com.facebook.video.heroplayer.common;

import android.util.Pair;
import com.google.android.exoplayer2.Format;
import java.util.Map;
import java.util.TreeMap;

/* loaded from: classes.dex */
public class MosScoreCalculation {
    private static final String TAG = "com.facebook.video.heroplayer.common.MosScoreCalculation";

    public static float getMosForWidth(Format format, int i) {
        return getMosScoreFromSortedMap(buildMosMap(format.mFbFormatExtension.fbPlaybackResolutionMos), i);
    }

    private static float getMosScoreFromSortedMap(TreeMap<Integer, Float> treeMap, int i) {
        if (treeMap.isEmpty()) {
            return 0.0f;
        }
        if (treeMap.containsKey(Integer.valueOf(i))) {
            return treeMap.get(Integer.valueOf(i)).floatValue();
        }
        Map.Entry<Integer, Float> entryLowerEntry = treeMap.lowerEntry(Integer.valueOf(i));
        Map.Entry<Integer, Float> entryHigherEntry = treeMap.higherEntry(Integer.valueOf(i));
        if (entryLowerEntry == null) {
            return entryHigherEntry.getValue().floatValue();
        }
        if (entryHigherEntry == null) {
            return entryLowerEntry.getValue().floatValue();
        }
        return entryHigherEntry.getValue().floatValue() + (((entryHigherEntry.getKey().intValue() - i) * (entryLowerEntry.getValue().floatValue() - entryHigherEntry.getValue().floatValue())) / (entryHigherEntry.getKey().intValue() - entryLowerEntry.getKey().intValue()));
    }

    private static TreeMap<Integer, Float> buildMosMap(String str) {
        TreeMap<Integer, Float> treeMap = new TreeMap<>();
        if (str == null) {
            return treeMap;
        }
        try {
            for (String str2 : str.split(",")) {
                String[] strArrSplit = str2.split(":");
                if (strArrSplit.length != 2) {
                    throw new IllegalArgumentException("Ill formatted string:" + str2);
                }
                treeMap.put(Integer.valueOf(Integer.parseInt(strArrSplit[0])), Float.valueOf(Float.parseFloat(strArrSplit[1])));
            }
        } catch (NumberFormatException unused) {
            treeMap.clear();
        } catch (IllegalArgumentException unused2) {
            treeMap.clear();
        }
        return treeMap;
    }

    private static String getMosConfidenceScoreForViewportWidth(String str, int i) {
        TreeMap treeMap = new TreeMap();
        if (str == null) {
            return "";
        }
        try {
            for (String str2 : str.split(",")) {
                String[] strArrSplit = str2.split(":");
                if (strArrSplit.length != 2) {
                    throw new IllegalArgumentException("Ill formatted string:" + str2);
                }
                treeMap.put(Integer.valueOf(Integer.parseInt(strArrSplit[0])), strArrSplit[1]);
            }
        } catch (NumberFormatException unused) {
            treeMap.clear();
        } catch (IllegalArgumentException unused2) {
            treeMap.clear();
        }
        if (treeMap.isEmpty()) {
            return "";
        }
        if (treeMap.containsKey(Integer.valueOf(i))) {
            return (String) treeMap.get(Integer.valueOf(i));
        }
        Map.Entry entryLowerEntry = treeMap.lowerEntry(Integer.valueOf(i));
        Map.Entry entryHigherEntry = treeMap.higherEntry(Integer.valueOf(i));
        if (entryHigherEntry == null) {
            return (String) entryLowerEntry.getValue();
        }
        return (String) entryHigherEntry.getValue();
    }

    public static float getUploadMosForViewportWidth(Pair<String, String> pair, int i) {
        Float fValueOf;
        if (pair == null || pair.first == null || pair.second == null || (fValueOf = Float.valueOf(getMosScoreFromSortedMap(buildMosMap((String) pair.first), i))) == null || !"high".equalsIgnoreCase(getMosConfidenceScoreForViewportWidth((String) pair.second, i))) {
            return -1.0f;
        }
        return fValueOf.floatValue();
    }
}
