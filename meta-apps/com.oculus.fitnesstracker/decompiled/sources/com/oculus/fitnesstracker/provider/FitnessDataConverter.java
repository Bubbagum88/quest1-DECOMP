package com.oculus.fitnesstracker.provider;

import X.AnonymousClass000;
import X.C000200j;
import X.C06910gm;
import X.C1Om;
import android.database.Cursor;
import android.database.MatrixCursor;
import com.oculus.fitnesstracker.bluetooth.FitnessBluetoothInfo;
import com.oculus.fitnesstracker.database.FitnessMoveData;
import com.oculus.fitnesstracker.database.FitnessTrackerMoveContract;
import com.oculus.fitnesstracker.database.FitnessUserContract;
import com.oculus.fitnesstracker.database.FitnessUserGoals;
import com.oculus.fitnesstracker.database.achievements.FitnessAchievement;
import com.oculus.fitnesstracker.database.achievements.FitnessAchievementsData;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes2.dex */
public class FitnessDataConverter {
    public static Cursor getCursorForAchievementsData(List list, List list2) {
        MatrixCursor matrixCursor = new MatrixCursor(new String[]{"mostProgressedDefinitionId", "mostProgressedApiName", "mostProgressedTarget", "mostProgressedTitle", "mostProgressedCountProgress", "mostProgressedIsUnlocked", "mostRecentDefinitionId", "mostRecentApiName", "mostRecentTarget", "mostRecentTitle", "mostRecentCountProgress", "mostRecentIsUnlocked"});
        MatrixCursor.RowBuilder newRow = matrixCursor.newRow();
        if (!list2.isEmpty()) {
            FitnessAchievement fitnessAchievement = (FitnessAchievement) list2.get(0);
            newRow.add("mostProgressedDefinitionId", fitnessAchievement.definitionId).add("mostProgressedApiName", fitnessAchievement.apiName).add("mostProgressedTarget", Integer.valueOf(fitnessAchievement.target)).add("mostProgressedTitle", fitnessAchievement.title).add("mostProgressedCountProgress", Long.valueOf(fitnessAchievement.countProgress)).add("mostProgressedIsUnlocked", Integer.valueOf(fitnessAchievement.isUnlocked ? 1 : 0));
        }
        if (!list.isEmpty()) {
            FitnessAchievement fitnessAchievement2 = (FitnessAchievement) list.get(0);
            newRow.add("mostRecentDefinitionId", fitnessAchievement2.definitionId).add("mostRecentApiName", fitnessAchievement2.apiName).add("mostRecentTarget", Integer.valueOf(fitnessAchievement2.target)).add("mostRecentTitle", fitnessAchievement2.title).add("mostRecentCountProgress", Long.valueOf(fitnessAchievement2.countProgress)).add("mostRecentIsUnlocked", Integer.valueOf(fitnessAchievement2.isUnlocked ? 1 : 0));
        }
        return matrixCursor;
    }

    public static FitnessAchievement cursorToAchievement(Cursor cursor, String str) {
        if (cursor.getString(cursor.getColumnIndex(C000200j.A0E(str, "DefinitionId"))) == null) {
            return null;
        }
        FitnessAchievement fitnessAchievement = new FitnessAchievement();
        fitnessAchievement.definitionId = cursor.getString(cursor.getColumnIndex(C000200j.A0E(str, "DefinitionId")));
        fitnessAchievement.apiName = cursor.getString(cursor.getColumnIndex(C000200j.A0E(str, "ApiName")));
        fitnessAchievement.target = cursor.getInt(cursor.getColumnIndex(C000200j.A0E(str, "Target")));
        fitnessAchievement.title = cursor.getString(cursor.getColumnIndex(C000200j.A0E(str, "Title")));
        fitnessAchievement.countProgress = cursor.getLong(cursor.getColumnIndex(C000200j.A0E(str, "CountProgress")));
        fitnessAchievement.isUnlocked = AnonymousClass000.A1O(cursor.getInt(cursor.getColumnIndex(C000200j.A0E(str, "IsUnlocked"))));
        return fitnessAchievement;
    }

    public static FitnessAchievementsData.HighlightedAchievementsData getAchievementsDataFromCursor(Cursor cursor) {
        FitnessAchievementsData.HighlightedAchievementsData highlightedAchievementsData = new FitnessAchievementsData.HighlightedAchievementsData();
        highlightedAchievementsData.mostProgressed = cursorToAchievement(cursor, "mostProgressed");
        highlightedAchievementsData.mostRecent = cursorToAchievement(cursor, "mostRecent");
        return highlightedAchievementsData;
    }

    public static Cursor getCursorForBluetooth(FitnessBluetoothInfo fitnessBluetoothInfo) {
        MatrixCursor matrixCursor = new MatrixCursor(new String[]{"bluetoothManagerState", "connectedDeviceAddress", "connectedDeviceName", "heartBpm", "previouslyConnectedDevices"});
        matrixCursor.newRow().add("bluetoothManagerState", fitnessBluetoothInfo.bluetoothManagerState).add("connectedDeviceAddress", fitnessBluetoothInfo.connectedDeviceAddress).add("connectedDeviceName", fitnessBluetoothInfo.connectedDeviceName).add("heartBpm", fitnessBluetoothInfo.heartBpm).add("previouslyConnectedDevices", C1Om.A00(fitnessBluetoothInfo.previouslyConnectedDevices));
        return matrixCursor;
    }

    public static Cursor getCursorForMostIntenseSessionsData(List list) {
        MatrixCursor matrixCursor = new MatrixCursor(new String[]{"intensity", FitnessTrackerMoveContract.Session.PACKAGE_NAME});
        Iterator it = list.iterator();
        while (it.hasNext()) {
            FitnessMoveData.SessionIntensityData sessionIntensityData = (FitnessMoveData.SessionIntensityData) it.next();
            matrixCursor.newRow().add("intensity", Double.valueOf(sessionIntensityData.intensity)).add(FitnessTrackerMoveContract.Session.PACKAGE_NAME, sessionIntensityData.packageName);
        }
        return matrixCursor;
    }

    public static FitnessBluetoothInfo getInfoForBluetooth(Cursor cursor) {
        if (cursor == null || !cursor.moveToFirst()) {
            return null;
        }
        return new FitnessBluetoothInfo(C06910gm.A0g(cursor, "bluetoothManagerState"), C06910gm.A0g(cursor, "connectedDeviceAddress"), C06910gm.A0g(cursor, "connectedDeviceName"), C06910gm.A0Z(cursor, cursor.getColumnIndexOrThrow("heartBpm")), C1Om.A01(C06910gm.A0g(cursor, "previouslyConnectedDevices")));
    }

    public static List getMostIntenseSessionsDataFromCursor(Cursor cursor) {
        int columnIndex = cursor.getColumnIndex("intensity");
        int columnIndex2 = cursor.getColumnIndex(FitnessTrackerMoveContract.Session.PACKAGE_NAME);
        ArrayList A0i = AnonymousClass000.A0i();
        if (cursor.moveToFirst()) {
            do {
                FitnessMoveData.SessionIntensityData sessionIntensityData = new FitnessMoveData.SessionIntensityData();
                sessionIntensityData.intensity = cursor.getDouble(columnIndex);
                sessionIntensityData.packageName = cursor.getString(columnIndex2);
                A0i.add(sessionIntensityData);
            } while (cursor.moveToNext());
        }
        return A0i;
    }

    public static FitnessMoveData.SummaryStatsData getSummaryStatsDataFromCursor(Cursor cursor) {
        FitnessMoveData.SummaryStatsData summaryStatsData = new FitnessMoveData.SummaryStatsData();
        summaryStatsData.activeTime = cursor.getDouble(cursor.getColumnIndex(FitnessTrackerMoveContract.Days.ACTIVE_TIME));
        summaryStatsData.activeTimeGoal = cursor.getDouble(cursor.getColumnIndex(FitnessUserContract.Goals.ACTIVE_TIME_GOAL));
        summaryStatsData.calories = cursor.getDouble(cursor.getColumnIndex("calories"));
        summaryStatsData.caloriesGoal = cursor.getDouble(cursor.getColumnIndex(FitnessUserContract.Goals.CALORIES_GOAL));
        summaryStatsData.startOfDay = cursor.getLong(cursor.getColumnIndex("startOfDay"));
        summaryStatsData.weeklyGoal = cursor.getInt(cursor.getColumnIndex(FitnessUserContract.Goals.WEEKLY_GOAL));
        summaryStatsData.weeklyGoalsHit = cursor.getInt(cursor.getColumnIndex("goalsHit"));
        return summaryStatsData;
    }

    public static Cursor getCursorForSummaryStatsData(FitnessMoveData.DailySummaryData dailySummaryData, List list, FitnessUserGoals fitnessUserGoals) {
        Iterator it = list.iterator();
        int i = 0;
        while (it.hasNext()) {
            FitnessMoveData.ProgressData progressData = (FitnessMoveData.ProgressData) it.next();
            if (progressData.activeTimeProgress.doubleValue() >= 1.0d && progressData.caloriesProgress.doubleValue() >= 1.0d) {
                i++;
            }
        }
        MatrixCursor matrixCursor = new MatrixCursor(new String[]{FitnessTrackerMoveContract.Days.ACTIVE_TIME, FitnessUserContract.Goals.ACTIVE_TIME_GOAL, FitnessTrackerMoveContract.Days.ACTIVE_TIME_PROGRESS, "calories", FitnessUserContract.Goals.CALORIES_GOAL, FitnessTrackerMoveContract.Days.CALORIES_PROGRESS, "startOfDay", FitnessUserContract.Goals.WEEKLY_GOAL, "goalsHit"});
        matrixCursor.newRow().add(FitnessTrackerMoveContract.Days.ACTIVE_TIME, Double.valueOf(dailySummaryData.activeTime)).add(FitnessUserContract.Goals.ACTIVE_TIME_GOAL, dailySummaryData.activeTimeGoal).add(FitnessTrackerMoveContract.Days.ACTIVE_TIME_PROGRESS, dailySummaryData.activeTimeProgress).add("calories", Double.valueOf(dailySummaryData.calories)).add(FitnessUserContract.Goals.CALORIES_GOAL, dailySummaryData.caloriesGoal).add(FitnessTrackerMoveContract.Days.CALORIES_PROGRESS, dailySummaryData.caloriesProgress).add("startOfDay", Long.valueOf(dailySummaryData.startOfDay)).add(FitnessUserContract.Goals.WEEKLY_GOAL, fitnessUserGoals.weeklyGoal).add("goalsHit", Integer.valueOf(i));
        return matrixCursor;
    }
}
