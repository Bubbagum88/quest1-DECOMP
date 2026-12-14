package com.facebook.quicklog;

import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AnnotationsList {
    public static final byte TYPE_BOOL = 8;
    public static final byte TYPE_BOOL_ARRAY = 9;
    public static final byte TYPE_DOUBLE = 6;
    public static final byte TYPE_DOUBLE_ARRAY = 7;
    public static final byte TYPE_INT = 2;
    public static final byte TYPE_INT_ARRAY = 5;
    public static final byte TYPE_LONG = 3;
    public static final byte TYPE_LONG_ARRAY = 10;
    private static final byte TYPE_STR = 1;
    public static final byte TYPE_STR_ARRAY = 4;

    @Nullable
    private List<Integer> mCachedTypes;

    @Nullable
    private List<String> mCachedValuesAsList;
    private ArrayList<String> keys = new ArrayList<>();
    private ArrayList<Object> objValues = new ArrayList<>();
    private double[] doubleValues = new double[15];
    private int doubleValuesIdx = 0;
    private long[] longValues = new long[15];
    private int longValueIdx = 0;
    private byte[] types = new byte[20];
    private int typesIndex = 0;
    private int lastCachedValueIndex = -1;

    @Nullable
    private String lastCachedValue = null;

    public synchronized void annotate(String key, @Nullable String value) {
        this.mCachedValuesAsList = null;
        this.mCachedTypes = null;
        this.keys.add(key);
        this.objValues.add(value);
        addType((byte) 1);
    }

    public synchronized void annotate(String key, int value) {
        this.mCachedValuesAsList = null;
        this.mCachedTypes = null;
        this.keys.add(key);
        addLong(value);
        addType((byte) 2);
    }

    public synchronized void annotate(String key, long value) {
        this.mCachedValuesAsList = null;
        this.mCachedTypes = null;
        this.keys.add(key);
        addLong(value);
        addType((byte) 3);
    }

    public synchronized void annotate(String key, double value) {
        this.mCachedValuesAsList = null;
        this.mCachedTypes = null;
        this.keys.add(key);
        addDouble(value);
        addType((byte) 6);
    }

    public synchronized void annotate(String key, String[] values) {
        this.mCachedValuesAsList = null;
        this.mCachedTypes = null;
        this.keys.add(key);
        this.objValues.add(Arrays.copyOf(values, values.length));
        addType((byte) 4);
    }

    public synchronized void annotate(String key, int[] values) {
        this.mCachedValuesAsList = null;
        this.mCachedTypes = null;
        this.keys.add(key);
        this.objValues.add(Arrays.copyOf(values, values.length));
        addType((byte) 5);
    }

    public synchronized void annotate(String key, double[] values) {
        this.mCachedValuesAsList = null;
        this.mCachedTypes = null;
        this.keys.add(key);
        this.objValues.add(Arrays.copyOf(values, values.length));
        addType((byte) 7);
    }

    public synchronized void annotate(String key, long[] values) {
        this.mCachedValuesAsList = null;
        this.mCachedTypes = null;
        this.keys.add(key);
        this.objValues.add(Arrays.copyOf(values, values.length));
        addType((byte) 10);
    }

    public synchronized void annotate(String key, boolean value) {
        this.mCachedValuesAsList = null;
        this.mCachedTypes = null;
        this.keys.add(key);
        addLong(value ? 1L : 0L);
        addType((byte) 8);
    }

    public synchronized void annotate(String key, boolean[] values) {
        this.mCachedValuesAsList = null;
        this.mCachedTypes = null;
        this.keys.add(key);
        this.objValues.add(Arrays.copyOf(values, values.length));
        addType((byte) 9);
    }

    public synchronized int size() {
        return this.typesIndex;
    }

    private void addType(byte type) {
        int i = this.typesIndex;
        byte[] bArr = this.types;
        if (i == bArr.length) {
            this.types = Arrays.copyOf(bArr, (int) (bArr.length * 1.4d));
        }
        byte[] bArr2 = this.types;
        int i2 = this.typesIndex;
        this.typesIndex = i2 + 1;
        bArr2[i2] = type;
    }

    private void addDouble(double value) {
        int i = this.doubleValuesIdx;
        double[] dArr = this.doubleValues;
        if (i == dArr.length) {
            this.doubleValues = Arrays.copyOf(dArr, (int) (dArr.length * 1.4d));
        }
        double[] dArr2 = this.doubleValues;
        int i2 = this.doubleValuesIdx;
        this.doubleValuesIdx = i2 + 1;
        dArr2[i2] = value;
    }

    private void addLong(long value) {
        int i = this.longValueIdx;
        long[] jArr = this.longValues;
        if (i == jArr.length) {
            this.longValues = Arrays.copyOf(jArr, (int) (jArr.length * 1.4d));
        }
        long[] jArr2 = this.longValues;
        int i2 = this.longValueIdx;
        this.longValueIdx = i2 + 1;
        jArr2[i2] = value;
    }

    public synchronized List<String> getValuesAsList() {
        int objectIndex;
        String strVal;
        if (this.mCachedValuesAsList != null) {
            return this.mCachedValuesAsList;
        }
        if (this.typesIndex == 0) {
            return Collections.emptyList();
        }
        ArrayList<String> result = new ArrayList<>(this.typesIndex * 2);
        int longIndex = 0;
        int doubleIndex = 0;
        int objectIndex2 = 0;
        int i = 0;
        while (i < this.typesIndex) {
            switch (this.types[i]) {
                case 1:
                    objectIndex = objectIndex2 + 1;
                    strVal = (String) this.objValues.get(objectIndex2);
                    break;
                case 2:
                    int longIndex2 = longIndex + 1;
                    String strVal2 = Integer.toString((int) this.longValues[longIndex]);
                    int i2 = objectIndex2;
                    strVal = strVal2;
                    longIndex = longIndex2;
                    objectIndex = i2;
                    break;
                case 3:
                    int longIndex3 = longIndex + 1;
                    String strVal3 = Long.toString(this.longValues[longIndex]);
                    int i3 = objectIndex2;
                    strVal = strVal3;
                    longIndex = longIndex3;
                    objectIndex = i3;
                    break;
                case 4:
                    objectIndex = objectIndex2 + 1;
                    strVal = AnnotationUtils.toString((String[]) this.objValues.get(objectIndex2));
                    break;
                case 5:
                    objectIndex = objectIndex2 + 1;
                    strVal = AnnotationUtils.toString((int[]) this.objValues.get(objectIndex2));
                    break;
                case 6:
                    int doubleIndex2 = doubleIndex + 1;
                    String strVal4 = Double.toString(this.doubleValues[doubleIndex]);
                    int i4 = objectIndex2;
                    strVal = strVal4;
                    doubleIndex = doubleIndex2;
                    objectIndex = i4;
                    break;
                case 7:
                    objectIndex = objectIndex2 + 1;
                    strVal = AnnotationUtils.toString((double[]) this.objValues.get(objectIndex2));
                    break;
                case 8:
                    int longIndex4 = longIndex + 1;
                    String strVal5 = Boolean.toString(this.longValues[longIndex] != 0);
                    int i5 = objectIndex2;
                    strVal = strVal5;
                    longIndex = longIndex4;
                    objectIndex = i5;
                    break;
                case 9:
                    objectIndex = objectIndex2 + 1;
                    strVal = AnnotationUtils.toString((boolean[]) this.objValues.get(objectIndex2));
                    break;
                case 10:
                    objectIndex = objectIndex2 + 1;
                    strVal = AnnotationUtils.toString((long[]) this.objValues.get(objectIndex2));
                    break;
                default:
                    throw new UnsupportedOperationException("Unsupported type " + ((int) this.types[i]));
            }
            result.add(this.keys.get(i));
            result.add(strVal);
            i++;
            objectIndex2 = objectIndex;
        }
        this.mCachedValuesAsList = result;
        return result;
    }

    @AnnotationType
    public synchronized List<Integer> getTypesAsList() {
        if (this.mCachedTypes != null) {
            return this.mCachedTypes;
        }
        if (this.typesIndex == 0) {
            return Collections.emptyList();
        }
        ArrayList<Integer> result = new ArrayList<>(this.typesIndex);
        for (int i = 0; i < this.typesIndex; i++) {
            result.add(Integer.valueOf(this.types[i]));
        }
        this.mCachedTypes = result;
        return result;
    }

    public synchronized String getLastAnnotationKey() {
        return this.keys.get(this.keys.size() - 1);
    }

    public synchronized String getLastAnnotationValueAsString() {
        String value;
        boolean z = true;
        int index = this.typesIndex - 1;
        if (index < 0) {
            throw new IndexOutOfBoundsException("Attempting to get last annotation value from empty list");
        }
        if (index == this.lastCachedValueIndex && this.lastCachedValue != null) {
            return this.lastCachedValue;
        }
        this.lastCachedValueIndex = index;
        int type = getLastAnnotationType();
        switch (type) {
            case 1:
                value = (String) this.objValues.get(this.objValues.size() - 1);
                break;
            case 2:
                value = Integer.toString((int) this.longValues[this.longValueIdx - 1]);
                break;
            case 3:
                value = Long.toString(this.longValues[this.longValueIdx - 1]);
                break;
            case 4:
                value = AnnotationUtils.toString((String[]) this.objValues.get(this.objValues.size() - 1));
                break;
            case 5:
                value = AnnotationUtils.toString((int[]) this.objValues.get(this.objValues.size() - 1));
                break;
            case 6:
                value = Double.toString(this.doubleValues[this.doubleValuesIdx - 1]);
                break;
            case 7:
                value = AnnotationUtils.toString((double[]) this.objValues.get(this.objValues.size() - 1));
                break;
            case 8:
                if (this.longValues[this.longValueIdx - 1] == 0) {
                    z = false;
                }
                value = Boolean.toString(z);
                break;
            case 9:
                value = AnnotationUtils.toString((boolean[]) this.objValues.get(this.objValues.size() - 1));
                break;
            case 10:
                value = AnnotationUtils.toString((long[]) this.objValues.get(this.objValues.size() - 1));
                break;
            default:
                throw new UnsupportedOperationException("Type " + type + " is not supported yet");
        }
        this.lastCachedValue = value;
        return value;
    }

    @AnnotationType
    public synchronized int getLastAnnotationType() {
        return this.types[this.typesIndex - 1];
    }

    public synchronized void clear() {
        this.typesIndex = 0;
        this.keys.clear();
        this.objValues.clear();
        this.longValueIdx = 0;
        this.doubleValuesIdx = 0;
        this.lastCachedValue = null;
        this.lastCachedValueIndex = -1;
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x010d A[LOOP:0: B:10:0x000e->B:17:0x010d, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:18:0x010b A[SYNTHETIC] */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public synchronized java.lang.String getAnnotationByKey(java.lang.String r15) {
        /*
            Method dump skipped, instructions count: 328
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.quicklog.AnnotationsList.getAnnotationByKey(java.lang.String):java.lang.String");
    }

    public synchronized void copyValues(AnnotationsList other) {
        this.keys.clear();
        this.keys.addAll(other.keys);
        this.lastCachedValueIndex = other.lastCachedValueIndex;
        this.lastCachedValue = other.lastCachedValue;
        this.objValues.clear();
        this.objValues.addAll(other.objValues);
        int length = this.doubleValues.length;
        int i = other.doubleValuesIdx;
        if (length < i) {
            this.doubleValues = Arrays.copyOf(other.doubleValues, i);
        } else {
            System.arraycopy(other.doubleValues, 0, this.doubleValues, 0, i);
        }
        int length2 = this.longValues.length;
        int i2 = other.longValueIdx;
        if (length2 < i2) {
            this.longValues = Arrays.copyOf(other.longValues, i2);
        } else {
            System.arraycopy(other.longValues, 0, this.longValues, 0, i2);
        }
        int length3 = this.types.length;
        int i3 = other.typesIndex;
        if (length3 < i3) {
            this.types = Arrays.copyOf(other.types, i3);
        } else {
            System.arraycopy(other.types, 0, this.types, 0, i3);
        }
        this.doubleValuesIdx = other.doubleValuesIdx;
        this.longValueIdx = other.longValueIdx;
        this.typesIndex = other.typesIndex;
    }

    public synchronized void appendAll(AnnotationsList other) {
        this.mCachedValuesAsList = null;
        this.mCachedTypes = null;
        this.keys.addAll(other.keys);
        this.objValues.addAll(other.objValues);
        this.doubleValues = Arrays.copyOf(this.doubleValues, this.doubleValuesIdx + other.doubleValuesIdx);
        System.arraycopy(other.doubleValues, 0, this.doubleValues, this.doubleValuesIdx, other.doubleValuesIdx);
        this.longValues = Arrays.copyOf(this.longValues, this.longValueIdx + other.longValueIdx);
        System.arraycopy(other.longValues, 0, this.longValues, this.longValueIdx, other.longValueIdx);
        this.types = Arrays.copyOf(this.types, this.typesIndex + other.typesIndex);
        System.arraycopy(other.types, 0, this.types, this.typesIndex, other.typesIndex);
        int i = this.doubleValuesIdx;
        int i2 = other.typesIndex;
        this.doubleValuesIdx = i + i2;
        this.longValueIdx += other.longValueIdx;
        this.typesIndex += i2;
    }
}
