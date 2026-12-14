package com.oculus.fitnesstracker;

import X.AnonymousClass001;
import X.C0H2;
import android.content.Context;
import com.oculus.fitnesstracker.database.FitnessMoveDataAPI;
import com.oculus.fitnesstracker.database.FitnessUserDataAPI;
import com.oculus.util.FileUtils;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class FitnessNudgesManager {
    public static final String NUDGES_STATE = "nudges";
    public static final long ONE_WEEK_MS = 604800000;
    public static final String TAG = "FitnessNudgesManager";
    public static FitnessMoveDataAPI sFitnessMoveDataAPI;
    public static FitnessUserDataAPI sFitnessUserDataAPI;
    public static FitnessNudgesManager sInstance;
    public final Context mContext;
    public boolean mNotificationSent;
    public long mNudgeCheckStartTimeMs;

    public enum NudgeTypes {
        decreaseGoals,
        increaseGoals
    }

    public static FitnessNudgesManager getInstance(Context context) {
        FitnessNudgesManager fitnessNudgesManager = sInstance;
        if (fitnessNudgesManager != null) {
            return fitnessNudgesManager;
        }
        FitnessNudgesManager fitnessNudgesManager2 = new FitnessNudgesManager(context);
        sInstance = fitnessNudgesManager2;
        return fitnessNudgesManager2;
    }

    private void restoreNudgesState() {
        String readFromInternalStorage = FileUtils.readFromInternalStorage(this.mContext, NUDGES_STATE);
        if (readFromInternalStorage.isEmpty()) {
            initNudgesState();
            saveNudgesState();
            return;
        }
        try {
            JSONObject jSONObject = new JSONObject(readFromInternalStorage);
            this.mNudgeCheckStartTimeMs = jSONObject.getLong("startTimeMs");
            this.mNotificationSent = jSONObject.getBoolean("notifSent");
        } catch (Exception e) {
            C0H2.A03(TAG, "Error restoring Nudges state", e);
        }
    }

    public void wipeNudges() {
        FileUtils.deleteFromInternalStorage(this.mContext, NUDGES_STATE);
    }

    public FitnessNudgesManager(Context context) {
        Context applicationContext = context.getApplicationContext();
        this.mContext = applicationContext;
        sFitnessMoveDataAPI = FitnessMoveDataAPI.getInstance(applicationContext);
        sFitnessUserDataAPI = FitnessUserDataAPI.getInstance(applicationContext);
        restoreNudgesState();
    }

    private void initNudgesState() {
        this.mNudgeCheckStartTimeMs = System.currentTimeMillis();
        this.mNotificationSent = false;
    }

    private void saveNudgesState() {
        try {
            JSONObject A0T = AnonymousClass001.A0T();
            A0T.put("startTimeMs", this.mNudgeCheckStartTimeMs);
            A0T.put("notifSent", this.mNotificationSent);
            FileUtils.writeToInternalStorage(this.mContext, NUDGES_STATE, A0T.toString());
        } catch (Exception e) {
            C0H2.A03(TAG, "Error saving Nudges state: ", e);
        }
    }

    public NudgeTypes needsNudge() {
        restoreNudgesState();
        long currentTimeMillis = System.currentTimeMillis();
        if (sFitnessUserDataAPI.readUserGoals(currentTimeMillis).weeklyGoal == null) {
            return null;
        }
        long j = this.mNudgeCheckStartTimeMs;
        long j2 = currentTimeMillis - j;
        if (j2 < 1209600000) {
            return null;
        }
        int weeklyGoalCompletedCountBetween = sFitnessMoveDataAPI.getWeeklyGoalCompletedCountBetween(j, currentTimeMillis);
        if (j2 >= 1209600000 && weeklyGoalCompletedCountBetween == 0) {
            return NudgeTypes.decreaseGoals;
        }
        if (j2 < 2419200000L || weeklyGoalCompletedCountBetween < 4) {
            return null;
        }
        return NudgeTypes.increaseGoals;
    }

    public NudgeTypes needsNudgeNotification() {
        NudgeTypes needsNudge;
        restoreNudgesState();
        if (this.mNotificationSent || (needsNudge = needsNudge()) == null) {
            return null;
        }
        this.mNotificationSent = true;
        saveNudgesState();
        return needsNudge;
    }

    public void resetNudges() {
        initNudgesState();
        saveNudgesState();
    }

    public void simulateInterval() {
        this.mNudgeCheckStartTimeMs = System.currentTimeMillis() - 5443200000L;
        this.mNotificationSent = false;
        saveNudgesState();
    }
}
