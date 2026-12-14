package com.oculus.fitnesstracker.toolkit;

import X.AnonymousClass000;
import com.oculus.fitnesstracker.database.FitnessDatabaseConstants;
import com.oculus.fitnesstracker.database.FitnessTrackerMoveContract;

/* loaded from: classes.dex */
public final class FitnessToolkitDataAPIQueryStrings {
    public static final String GET_AGGREGATED_ACTIVE_TIME_QUERY;
    public static final String GET_AGGREGATED_CALORIES_QUERY = "WITH agg_calories_by_session as (SELECT sessionId, SUM(calories) AS agg_calories FROM calories WHERE setDate >= ? AND setDate < ? GROUP BY 1) SELECT SUM(a.agg_calories) AS totalCalories FROM session s LEFT JOIN agg_calories_by_session AS a ON s._id = a.sessionId";
    public static final String GET_FITNESS_USER_GOALS_QUERY = "SELECT caloriesGoal, activeTimeGoal, weeklyGoal FROM goals WHERE creationTime <= ? ORDER BY creationTime DESC LIMIT 1";

    static {
        StringBuilder A0h = AnonymousClass000.A0h("SELECT COUNT(CASE WHEN isActive = 1 THEN 1 END) * ");
        A0h.append(String.valueOf(FitnessDatabaseConstants.SECS_PER_ENTRY));
        A0h.append(" AS activeTime FROM ");
        A0h.append("calories");
        A0h.append(" INNER JOIN ");
        A0h.append(FitnessTrackerMoveContract.Session.TABLE_NAME);
        A0h.append(" ON ");
        A0h.append("calories");
        A0h.append(".");
        A0h.append(FitnessTrackerMoveContract.Calories.SESSION_ID);
        A0h.append(" = ");
        A0h.append(FitnessTrackerMoveContract.Session.TABLE_NAME);
        A0h.append("._id WHERE ");
        A0h.append("setDate");
        A0h.append(" >= ? AND ");
        A0h.append("setDate");
        GET_AGGREGATED_ACTIVE_TIME_QUERY = AnonymousClass000.A0P(" < ?", A0h);
    }
}
