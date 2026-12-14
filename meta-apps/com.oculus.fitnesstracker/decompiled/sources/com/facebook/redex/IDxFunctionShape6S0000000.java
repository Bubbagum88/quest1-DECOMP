package com.facebook.redex;

import com.facebook.react.bridge.Arguments;
import com.facebook.react.bridge.WritableNativeMap;
import com.oculus.fitnesstracker.database.FitnessMoveData;
import com.oculus.fitnesstracker.database.achievements.FitnessAchievement;
import java.util.function.Function;

/* loaded from: classes.dex */
public class IDxFunctionShape6S0000000 implements Function {
    public final int A00;

    public static final Object A00(Object obj) {
        WritableNativeMap makeNativeMap;
        makeNativeMap = Arguments.makeNativeMap(((FitnessAchievement) obj).toMap());
        return makeNativeMap;
    }

    public static final Object A01(Object obj) {
        WritableNativeMap makeNativeMap;
        makeNativeMap = Arguments.makeNativeMap(((FitnessAchievement) obj).toMap());
        return makeNativeMap;
    }

    public static final Object A02(Object obj) {
        WritableNativeMap makeNativeMap;
        makeNativeMap = Arguments.makeNativeMap(((FitnessAchievement) obj).toMap());
        return makeNativeMap;
    }

    public static final Object A03(Object obj) {
        WritableNativeMap makeNativeMap;
        makeNativeMap = Arguments.makeNativeMap(((FitnessAchievement) obj).toMap());
        return makeNativeMap;
    }

    public static final Object A04(Object obj) {
        WritableNativeMap makeNativeMap;
        makeNativeMap = Arguments.makeNativeMap(((FitnessMoveData.DailyFitnessData) obj).toMap());
        return makeNativeMap;
    }

    public static final Object A05(Object obj) {
        WritableNativeMap makeNativeMap;
        makeNativeMap = Arguments.makeNativeMap(((FitnessMoveData.DailySummaryData) obj).toMap());
        return makeNativeMap;
    }

    public static final Object A06(Object obj) {
        WritableNativeMap makeNativeMap;
        makeNativeMap = Arguments.makeNativeMap(((FitnessMoveData.MonthlyFitnessData) obj).toMap());
        return makeNativeMap;
    }

    public static final Object A07(Object obj) {
        WritableNativeMap makeNativeMap;
        makeNativeMap = Arguments.makeNativeMap(((FitnessMoveData.MonthlySummaryData) obj).toMap());
        return makeNativeMap;
    }

    public static final Object A08(Object obj) {
        WritableNativeMap makeNativeMap;
        makeNativeMap = Arguments.makeNativeMap(((FitnessMoveData.ProgressData) obj).toMap());
        return makeNativeMap;
    }

    public static final Object A09(Object obj) {
        WritableNativeMap makeNativeMap;
        makeNativeMap = Arguments.makeNativeMap(((FitnessMoveData.TenMinsFitnessData) obj).toMap());
        return makeNativeMap;
    }

    public static final Object A0A(Object obj) {
        WritableNativeMap makeNativeMap;
        makeNativeMap = Arguments.makeNativeMap(((FitnessMoveData.WeeklyFitnessData) obj).toMap());
        return makeNativeMap;
    }

    public static final Object A0B(Object obj) {
        WritableNativeMap makeNativeMap;
        makeNativeMap = Arguments.makeNativeMap(((FitnessMoveData.WeeklySummaryData) obj).toMap());
        return makeNativeMap;
    }

    public static final Object A0C(Object obj) {
        WritableNativeMap makeNativeMap;
        makeNativeMap = Arguments.makeNativeMap(((FitnessMoveData.SessionIntensityData) obj).toMap());
        return makeNativeMap;
    }

    public IDxFunctionShape6S0000000(int i) {
        this.A00 = i;
    }

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        switch (this.A00) {
            case 0:
                return A00(obj);
            case 1:
                return A01(obj);
            case 2:
                return A02(obj);
            case 3:
                return A03(obj);
            case 4:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
                if (obj != null) {
                    return obj.toString();
                }
                return null;
            case 5:
                return A04(obj);
            case 6:
                return A05(obj);
            case 7:
                return A06(obj);
            case 8:
                return A07(obj);
            case 9:
                return A08(obj);
            case 10:
                return A09(obj);
            case 11:
                return A0A(obj);
            case 12:
                return A0B(obj);
            case 18:
                return A0C(obj);
            default:
                return null;
        }
    }
}
