package com.facebook.video.heroplayer.common;

import X.AbstractC10410d4;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C04650Jq;
import X.C0SU;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.Map;
import java.util.TreeMap;

/* loaded from: classes.dex */
public abstract class MosScoreCalculation {
    public static float A00(C0SU c0su, int i, boolean z) {
        C04650Jq c04650JqA00 = C04650Jq.A00(c0su);
        String str = c04650JqA00.A07;
        String str2 = str != null ? str : "";
        String str3 = c04650JqA00.A08;
        String str4 = str3 != null ? str3 : "";
        if (!z || str2.isEmpty()) {
            str2 = str4;
        }
        return A01(A02(str2), i);
    }

    public static float A01(TreeMap<Integer, Float> treeMap, int i) {
        Float value;
        if (treeMap.isEmpty()) {
            return 0.0f;
        }
        Integer numValueOf = Integer.valueOf(i);
        if (treeMap.containsKey(numValueOf)) {
            value = treeMap.get(numValueOf);
        } else {
            Map.Entry<Integer, Float> entryLowerEntry = treeMap.lowerEntry(numValueOf);
            Map.Entry<Integer, Float> entryHigherEntry = treeMap.higherEntry(numValueOf);
            if (entryLowerEntry == null) {
                value = entryHigherEntry.getValue();
            } else {
                if (entryHigherEntry != null) {
                    return AnonymousClass001.A01(entryHigherEntry.getValue()) + (((AnonymousClass002.A0N(entryHigherEntry) - i) * (AnonymousClass001.A01(entryLowerEntry.getValue()) - AnonymousClass001.A01(entryHigherEntry.getValue()))) / (AnonymousClass002.A0N(entryHigherEntry) - AnonymousClass002.A0N(entryLowerEntry)));
                }
                value = entryLowerEntry.getValue();
            }
        }
        return AnonymousClass001.A01(value);
    }

    public static TreeMap<Integer, Float> A02(String str) {
        TreeMap<Integer, Float> treeMap = new TreeMap<>();
        try {
            for (String str2 : str.split(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1)) {
                String[] strArrSplit = str2.split(":");
                if (strArrSplit.length != 2) {
                    throw AbstractC10410d4.A01("Ill formatted string:", str2);
                }
                AnonymousClass001.A1B(Integer.valueOf(AnonymousClass000.A0A(strArrSplit, 0)), treeMap, Float.parseFloat(strArrSplit[1]));
            }
        } catch (NumberFormatException | IllegalArgumentException unused) {
            treeMap.clear();
        }
        return treeMap;
    }
}
