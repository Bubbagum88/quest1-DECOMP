package com.facebook.quicklog;

import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.Array;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AnnotationUtils {
    private static final String EMPTY_ARRAY = "";

    public static String toString(String... array) {
        if (array.length == 0) {
            return "";
        }
        StringBuilder builder = new StringBuilder();
        for (String string : array) {
            builder.append(string);
            builder.append(QuickEvent.STRING_ARRAY_SEPARATOR);
        }
        builder.setLength(builder.length() - (array.length > 0 ? QuickEvent.STRING_ARRAY_SEPARATOR.length() : 0));
        return builder.toString();
    }

    public static String toString(int... array) {
        if (array.length == 0) {
            return "";
        }
        StringBuilder builder = new StringBuilder();
        for (int num : array) {
            builder.append(num);
            builder.append(QuickEvent.STRING_ARRAY_SEPARATOR);
        }
        builder.setLength(builder.length() - (array.length > 0 ? QuickEvent.STRING_ARRAY_SEPARATOR.length() : 0));
        return builder.toString();
    }

    public static String toString(long... array) {
        if (array.length == 0) {
            return "";
        }
        StringBuilder builder = new StringBuilder();
        for (long num : array) {
            builder.append(num);
            builder.append(QuickEvent.STRING_ARRAY_SEPARATOR);
        }
        builder.setLength(builder.length() - (array.length > 0 ? QuickEvent.STRING_ARRAY_SEPARATOR.length() : 0));
        return builder.toString();
    }

    public static String toString(double... array) {
        if (array.length == 0) {
            return "";
        }
        StringBuilder builder = new StringBuilder();
        for (double num : array) {
            builder.append(num);
            builder.append(QuickEvent.STRING_ARRAY_SEPARATOR);
        }
        builder.setLength(builder.length() - (array.length > 0 ? QuickEvent.STRING_ARRAY_SEPARATOR.length() : 0));
        return builder.toString();
    }

    public static String toString(float... array) {
        if (array.length == 0) {
            return "";
        }
        StringBuilder builder = new StringBuilder();
        for (float num : array) {
            builder.append(num);
            builder.append(QuickEvent.STRING_ARRAY_SEPARATOR);
        }
        builder.setLength(builder.length() - (array.length > 0 ? QuickEvent.STRING_ARRAY_SEPARATOR.length() : 0));
        return builder.toString();
    }

    public static String toString(boolean... array) {
        if (array.length == 0) {
            return "";
        }
        StringBuilder builder = new StringBuilder();
        for (boolean b : array) {
            builder.append(b);
            builder.append(QuickEvent.STRING_ARRAY_SEPARATOR);
        }
        builder.setLength(builder.length() - (array.length > 0 ? QuickEvent.STRING_ARRAY_SEPARATOR.length() : 0));
        return builder.toString();
    }

    public static String objectToString(Object value) {
        if (value instanceof int[]) {
            return toString((int[]) value);
        }
        if (value instanceof long[]) {
            return toString((long[]) value);
        }
        if (value instanceof double[]) {
            return toString((double[]) value);
        }
        if (value instanceof boolean[]) {
            return toString((boolean[]) value);
        }
        if (value instanceof String[]) {
            return toString((String[]) value);
        }
        return String.valueOf(value);
    }

    private static Object parseArray(String arr, @AnnotationType int type) {
        Object res;
        int singleItemType;
        String[] split = arr.split(QuickEvent.STRING_ARRAY_SEPARATOR);
        if (type == 4) {
            res = new String[split.length];
            singleItemType = 1;
        } else if (type == 5) {
            res = new int[split.length];
            singleItemType = 2;
        } else if (type == 7) {
            res = new double[split.length];
            singleItemType = 6;
        } else if (type == 9) {
            res = new boolean[split.length];
            singleItemType = 8;
        } else {
            throw new IllegalArgumentException("Unsupported type " + type);
        }
        int index = 0;
        boolean isLongArray = false;
        for (String v : split) {
            Object value = parseAnnotationValue(v, singleItemType);
            if ((value instanceof Long) && !isLongArray) {
                isLongArray = true;
                long[] newRes = new long[split.length];
                int[] prevRes = (int[]) res;
                for (int i = 0; i < index; i++) {
                    newRes[i] = prevRes[i];
                }
                res = newRes;
            }
            Array.set(res, index, value);
            index++;
        }
        return res;
    }

    public static Object parseAnnotationValue(String val, @AnnotationType int type) {
        switch (type) {
            case 1:
                return val;
            case 2:
                long lvalue = Long.parseLong(val);
                if (lvalue > 2147483647L) {
                    return Long.valueOf(lvalue);
                }
                return Integer.valueOf((int) lvalue);
            case 3:
            default:
                throw new IllegalArgumentException("Unsupported type " + type);
            case 4:
            case 5:
            case 7:
            case 9:
                return parseArray(val, type);
            case 6:
                return Double.valueOf(Double.parseDouble(val));
            case 8:
                return Boolean.valueOf(Boolean.parseBoolean(val));
        }
    }

    public static void reportAnnotation(int markerId, int instanceKey, QuickPerformanceLogger qpl, String annotationKey, String annotationValue, int valueType) {
        switch (valueType) {
            case 1:
                qpl.markerAnnotate(markerId, instanceKey, annotationKey, annotationValue);
                return;
            case 2:
                int intVal = Integer.parseInt(annotationValue);
                qpl.markerAnnotate(markerId, instanceKey, annotationKey, intVal);
                return;
            case 3:
                long longVal = Long.parseLong(annotationValue);
                qpl.markerAnnotate(markerId, instanceKey, annotationKey, longVal);
                return;
            case 4:
                String[] strArrayVal = (String[]) parseArray(annotationValue, valueType);
                qpl.markerAnnotate(markerId, instanceKey, annotationKey, strArrayVal);
                return;
            case 5:
                int[] intArrayVal = (int[]) parseArray(annotationValue, valueType);
                qpl.markerAnnotate(markerId, instanceKey, annotationKey, intArrayVal);
                return;
            case 6:
                double doubleVal = Double.parseDouble(annotationValue);
                qpl.markerAnnotate(markerId, instanceKey, annotationKey, doubleVal);
                return;
            case 7:
                double[] doubleArrayVal = (double[]) parseArray(annotationValue, valueType);
                qpl.markerAnnotate(markerId, instanceKey, annotationKey, doubleArrayVal);
                return;
            case 8:
                boolean boolVal = Boolean.parseBoolean(annotationValue);
                qpl.markerAnnotate(markerId, instanceKey, annotationKey, boolVal);
                return;
            case 9:
                boolean[] boolArrayVal = (boolean[]) parseArray(annotationValue, valueType);
                qpl.markerAnnotate(markerId, instanceKey, annotationKey, boolArrayVal);
                return;
            case 10:
                long[] longArrayVal = (long[]) parseArray(annotationValue, valueType);
                qpl.markerAnnotate(markerId, instanceKey, annotationKey, longArrayVal);
                return;
            default:
                throw new IllegalArgumentException("Unsupported type " + valueType);
        }
    }
}
