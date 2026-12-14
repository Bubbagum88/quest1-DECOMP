package com.oculus.fitnesstracker.provider;

import android.database.Cursor;
import android.database.MatrixCursor;
import com.oculus.fitnesstracker.database.FitnessMoveData;
import com.oculus.fitnesstracker.database.FitnessUserGoals;
import com.oculus.fitnesstracker.database.achievements.FitnessAchievement;
import com.oculus.fitnesstracker.database.achievements.FitnessAchievementsData;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes.dex */
public class FitnessDataConverter {
    public static Cursor getCursorForSummaryStatsData(FitnessMoveData.DailySummaryData dailySummaryData, List<FitnessMoveData.ProgressData> list, FitnessUserGoals fitnessUserGoals) {
        int i = 0;
        for (FitnessMoveData.ProgressData progressData : list) {
            if (progressData.activeTimeProgress.doubleValue() >= 1.0d && progressData.caloriesProgress.doubleValue() >= 1.0d) {
                i++;
            }
        }
        MatrixCursor matrixCursor = new MatrixCursor(new String[]{"activeTime", "activeTimeGoal", "activeTimeProgress", "calories", "caloriesGoal", "caloriesProgress", "startOfDay", "weeklyGoal", "goalsHit"});
        matrixCursor.newRow().add("activeTime", Double.valueOf(dailySummaryData.activeTime)).add("activeTimeGoal", dailySummaryData.activeTimeGoal).add("activeTimeProgress", dailySummaryData.activeTimeProgress).add("calories", Double.valueOf(dailySummaryData.calories)).add("caloriesGoal", dailySummaryData.caloriesGoal).add("caloriesProgress", dailySummaryData.caloriesProgress).add("startOfDay", Long.valueOf(dailySummaryData.startOfDay)).add("weeklyGoal", fitnessUserGoals.weeklyGoal).add("goalsHit", Integer.valueOf(i));
        return matrixCursor;
    }

    public static Cursor getCursorForAchievementsData(List<FitnessAchievement> list, List<FitnessAchievement> list2) {
        MatrixCursor matrixCursor = new MatrixCursor(new String[]{"mostProgressedDefinitionId", "mostProgressedApiName", "mostProgressedTarget", "mostProgressedTitle", "mostProgressedCountProgress", "mostProgressedIsUnlocked", "mostRecentDefinitionId", "mostRecentApiName", "mostRecentTarget", "mostRecentTitle", "mostRecentCountProgress", "mostRecentIsUnlocked"});
        MatrixCursor.RowBuilder newRow = matrixCursor.newRow();
        if (!list2.isEmpty()) {
            FitnessAchievement fitnessAchievement = list2.get(0);
            newRow.add("mostProgressedDefinitionId", fitnessAchievement.definitionId).add("mostProgressedApiName", fitnessAchievement.apiName).add("mostProgressedTarget", Integer.valueOf(fitnessAchievement.target)).add("mostProgressedTitle", fitnessAchievement.title).add("mostProgressedCountProgress", Long.valueOf(fitnessAchievement.countProgress)).add("mostProgressedIsUnlocked", Integer.valueOf(fitnessAchievement.isUnlocked ? 1 : 0));
        }
        if (!list.isEmpty()) {
            FitnessAchievement fitnessAchievement2 = list.get(0);
            newRow.add("mostRecentDefinitionId", fitnessAchievement2.definitionId).add("mostRecentApiName", fitnessAchievement2.apiName).add("mostRecentTarget", Integer.valueOf(fitnessAchievement2.target)).add("mostRecentTitle", fitnessAchievement2.title).add("mostRecentCountProgress", Long.valueOf(fitnessAchievement2.countProgress)).add("mostRecentIsUnlocked", Integer.valueOf(fitnessAchievement2.isUnlocked ? 1 : 0));
        }
        return matrixCursor;
    }

    public static Cursor getCursorForMostIntenseSessionsData(List<FitnessMoveData.SessionIntensityData> list) {
        MatrixCursor matrixCursor = new MatrixCursor(new String[]{"intensity", "packageName"});
        for (FitnessMoveData.SessionIntensityData sessionIntensityData : list) {
            matrixCursor.newRow().add("intensity", Double.valueOf(sessionIntensityData.intensity)).add("packageName", sessionIntensityData.packageName);
        }
        return matrixCursor;
    }

    public static FitnessMoveData.SummaryStatsData getSummaryStatsDataFromCursor(Cursor cursor) {
        FitnessMoveData.SummaryStatsData summaryStatsData = new FitnessMoveData.SummaryStatsData();
        summaryStatsData.activeTime = cursor.getDouble(cursor.getColumnIndex("activeTime"));
        summaryStatsData.activeTimeGoal = cursor.getDouble(cursor.getColumnIndex("activeTimeGoal"));
        summaryStatsData.calories = cursor.getDouble(cursor.getColumnIndex("calories"));
        summaryStatsData.caloriesGoal = cursor.getDouble(cursor.getColumnIndex("caloriesGoal"));
        summaryStatsData.startOfDay = cursor.getLong(cursor.getColumnIndex("startOfDay"));
        summaryStatsData.weeklyGoal = cursor.getInt(cursor.getColumnIndex("weeklyGoal"));
        summaryStatsData.weeklyGoalsHit = cursor.getInt(cursor.getColumnIndex("goalsHit"));
        return summaryStatsData;
    }

    private static FitnessAchievement cursorToAchievement(Cursor cursor, String str) {
        if (cursor.getString(cursor.getColumnIndex(str + "DefinitionId")) == null) {
            return null;
        }
        FitnessAchievement fitnessAchievement = new FitnessAchievement();
        fitnessAchievement.definitionId = cursor.getString(cursor.getColumnIndex(str + "DefinitionId"));
        fitnessAchievement.apiName = cursor.getString(cursor.getColumnIndex(str + "ApiName"));
        fitnessAchievement.target = cursor.getInt(cursor.getColumnIndex(str + "Target"));
        fitnessAchievement.title = cursor.getString(cursor.getColumnIndex(str + "Title"));
        fitnessAchievement.countProgress = cursor.getLong(cursor.getColumnIndex(str + "CountProgress"));
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        sb.append("IsUnlocked");
        fitnessAchievement.isUnlocked = cursor.getInt(cursor.getColumnIndex(sb.toString())) == 1;
        return fitnessAchievement;
    }

    public static FitnessAchievementsData.HighlightedAchievementsData getAchievementsDataFromCursor(Cursor cursor) {
        FitnessAchievementsData.HighlightedAchievementsData highlightedAchievementsData = new FitnessAchievementsData.HighlightedAchievementsData();
        highlightedAchievementsData.mostProgressed = cursorToAchievement(cursor, "mostProgressed");
        highlightedAchievementsData.mostRecent = cursorToAchievement(cursor, "mostRecent");
        return highlightedAchievementsData;
    }

    public static List<FitnessMoveData.SessionIntensityData> getMostIntenseSessionsDataFromCursor(Cursor cursor) {
        int columnIndex = cursor.getColumnIndex("intensity");
        int columnIndex2 = cursor.getColumnIndex("packageName");
        ArrayList arrayList = new ArrayList();
        if (cursor != null && cursor.moveToFirst()) {
            do {
                FitnessMoveData.SessionIntensityData sessionIntensityData = new FitnessMoveData.SessionIntensityData();
                sessionIntensityData.intensity = cursor.getDouble(columnIndex);
                sessionIntensityData.packageName = cursor.getString(columnIndex2);
                arrayList.add(sessionIntensityData);
            } while (cursor.moveToNext());
        }
        return arrayList;
    }
}
