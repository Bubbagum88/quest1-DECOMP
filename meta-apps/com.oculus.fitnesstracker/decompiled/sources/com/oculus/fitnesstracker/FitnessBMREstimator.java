package com.oculus.fitnesstracker;

import java.util.Calendar;

/* loaded from: classes2.dex */
public class FitnessBMREstimator {
    public static final String FEMALE_STR = "female";
    public static final String MALE_STR = "male";

    public static double getAgeValue(String str) {
        if (str == null) {
            return 35.0d;
        }
        String[] split = str.split("-");
        Calendar calendar = Calendar.getInstance();
        return (((double) (calendar.get(2) + 1)) < Double.valueOf(split[1]).doubleValue() || (((double) (calendar.get(2) + 1)) == Double.valueOf(split[1]).doubleValue() && ((double) calendar.get(5)) < Double.valueOf(split[2]).doubleValue())) ? (calendar.get(1) - Double.valueOf(split[0]).doubleValue()) - 1.0d : calendar.get(1) - Double.valueOf(split[0]).doubleValue();
    }

    public static double getCalculatedSexConstant(String str) {
        if (MALE_STR.equals(str)) {
            return 5.0d;
        }
        return FEMALE_STR.equals(str) ? -161.0d : -78.0d;
    }

    public static double getHeightValue(Double d) {
        if (d != null) {
            double doubleValue = d.doubleValue();
            if (doubleValue != 0.0d) {
                return doubleValue;
            }
        }
        return 168.4d;
    }

    public static double getWeightValue(Double d) {
        if (d != null) {
            double doubleValue = d.doubleValue();
            if (doubleValue != 0.0d) {
                return doubleValue;
            }
        }
        return 82.6d;
    }

    public static double calculateUserBMR(String str, String str2, Double d, Double d2) {
        return (getWeightValue(d2) * 10.0d) + (getHeightValue(d) * 6.25d) + (getAgeValue(str2) * (-5.0d)) + getCalculatedSexConstant(str);
    }
}
