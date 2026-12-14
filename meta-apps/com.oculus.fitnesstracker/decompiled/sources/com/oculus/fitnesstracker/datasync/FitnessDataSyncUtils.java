package com.oculus.fitnesstracker.datasync;

import X.AnonymousClass000;
import X.C0H2;
import com.oculus.fitnesstracker.FitnessDataCompressionUtils;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes2.dex */
public class FitnessDataSyncUtils {
    public static final int FITNESS_ACTIVITY_DURATION_MS = 300000;
    public static final String TAG = "FitnessDataSyncUtils";

    public static long getFitnessActivityEndTime(long j) {
        return (j - (j % 300000)) + 300000;
    }

    public static long getFitnessActivityStartTime(long j) {
        return j - (j % 300000);
    }

    public static List serializeFitnessActivityList(List list) {
        ArrayList A0i = AnonymousClass000.A0i();
        try {
            Iterator it = list.iterator();
            while (it.hasNext()) {
                A0i.add(FitnessDataCompressionUtils.compress(((FitnessActivity) it.next()).toJSONString()));
            }
        } catch (IOException e) {
            C0H2.A03(TAG, "Error serializing fitness activity: ", e);
        }
        return A0i;
    }

    public static List serializeFitnessGoalsList(List list) {
        ArrayList A0i = AnonymousClass000.A0i();
        try {
            Iterator it = list.iterator();
            while (it.hasNext()) {
                A0i.add(FitnessDataCompressionUtils.compress(((FitnessGoals) it.next()).toJSONString()));
            }
        } catch (IOException e) {
            C0H2.A03(TAG, "Error serializing fitness activity: ", e);
        }
        return A0i;
    }
}
