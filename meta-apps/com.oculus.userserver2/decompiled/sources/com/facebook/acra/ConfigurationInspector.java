package com.facebook.acra;

import android.content.res.Configuration;
import android.util.SparseArray;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.Field;
import java.lang.reflect.Modifier;
import java.util.Arrays;
import java.util.TreeMap;
import kotlin.AnonymousClass00;
import kotlin.Mc;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ConfigurationInspector {
    public static final String FIELD_MCC = "mcc";
    public static final String FIELD_MNC = "mnc";
    public static final String FIELD_SCREENLAYOUT = "screenLayout";
    public static final String FIELD_UIMODE = "uiMode";
    public static final String PREFIX_HARDKEYBOARDHIDDEN = "HARDKEYBOARDHIDDEN_";
    public static final String PREFIX_KEYBOARD = "KEYBOARD_";
    public static final String PREFIX_KEYBOARDHIDDEN = "KEYBOARDHIDDEN_";
    public static final String PREFIX_NAVIGATION = "NAVIGATION_";
    public static final String PREFIX_NAVIGATIONHIDDEN = "NAVIGATIONHIDDEN_";
    public static final String PREFIX_ORIENTATION = "ORIENTATION_";
    public static final String PREFIX_SCREENLAYOUT = "SCREENLAYOUT_";
    public static final String PREFIX_TOUCHSCREEN = "TOUCHSCREEN_";
    public static final String PREFIX_UI_MODE = "UI_MODE_";
    public static final String SUFFIX_MASK = "_MASK";
    public static final TreeMap<String, SparseArray<String>> mValueArrays;
    public static final SparseArray<String> mHardKeyboardHiddenValues = new SparseArray<>();
    public static final SparseArray<String> mKeyboardValues = new SparseArray<>();
    public static final SparseArray<String> mKeyboardHiddenValues = new SparseArray<>();
    public static final SparseArray<String> mNavigationValues = new SparseArray<>();
    public static final SparseArray<String> mNavigationHiddenValues = new SparseArray<>();
    public static final SparseArray<String> mOrientationValues = new SparseArray<>();
    public static final SparseArray<String> mScreenLayoutValues = new SparseArray<>();
    public static final SparseArray<String> mTouchScreenValues = new SparseArray<>();
    public static final SparseArray<String> mUiModeValues = new SparseArray<>();

    static {
        TreeMap<String, SparseArray<String>> treeMap = new TreeMap<>();
        mValueArrays = treeMap;
        treeMap.put(PREFIX_HARDKEYBOARDHIDDEN, mHardKeyboardHiddenValues);
        TreeMap<String, SparseArray<String>> treeMap2 = mValueArrays;
        treeMap2.put(PREFIX_KEYBOARD, mKeyboardValues);
        treeMap2.put(PREFIX_KEYBOARDHIDDEN, mKeyboardHiddenValues);
        treeMap2.put(PREFIX_NAVIGATION, mNavigationValues);
        treeMap2.put(PREFIX_NAVIGATIONHIDDEN, mNavigationHiddenValues);
        treeMap2.put(PREFIX_ORIENTATION, mOrientationValues);
        treeMap2.put(PREFIX_SCREENLAYOUT, mScreenLayoutValues);
        SparseArray<String> sparseArray = mTouchScreenValues;
        treeMap2.put(PREFIX_TOUCHSCREEN, sparseArray);
        SparseArray<String> sparseArray2 = mUiModeValues;
        treeMap2.put(PREFIX_UI_MODE, sparseArray2);
        for (Field field : Configuration.class.getFields()) {
            if (Modifier.isStatic(field.getModifiers()) && Modifier.isFinal(field.getModifiers())) {
                String name = field.getName();
                try {
                    if (name.startsWith(PREFIX_HARDKEYBOARDHIDDEN)) {
                        AnonymousClass00.A0V(mHardKeyboardHiddenValues, name, field);
                    } else if (name.startsWith(PREFIX_KEYBOARD)) {
                        AnonymousClass00.A0V(mKeyboardValues, name, field);
                    } else if (name.startsWith(PREFIX_KEYBOARDHIDDEN)) {
                        AnonymousClass00.A0V(mKeyboardHiddenValues, name, field);
                    } else if (name.startsWith(PREFIX_NAVIGATION)) {
                        AnonymousClass00.A0V(mNavigationValues, name, field);
                    } else if (name.startsWith(PREFIX_NAVIGATIONHIDDEN)) {
                        AnonymousClass00.A0V(mNavigationHiddenValues, name, field);
                    } else if (name.startsWith(PREFIX_ORIENTATION)) {
                        AnonymousClass00.A0V(mOrientationValues, name, field);
                    } else if (name.startsWith(PREFIX_SCREENLAYOUT)) {
                        AnonymousClass00.A0V(mScreenLayoutValues, name, field);
                    } else if (name.startsWith(PREFIX_TOUCHSCREEN)) {
                        AnonymousClass00.A0V(sparseArray, name, field);
                    } else if (name.startsWith(PREFIX_UI_MODE)) {
                        AnonymousClass00.A0V(sparseArray2, name, field);
                    }
                } catch (IllegalAccessException | IllegalArgumentException e) {
                    Mc.A05(ACRA.LOG_TAG, "Error while inspecting device configuration: ", e);
                }
            }
        }
    }

    public static String activeFlags(SparseArray<String> sparseArray, int i) {
        int i2;
        StringBuilder A0K = AnonymousClass00.A0K();
        for (int i3 = 0; i3 < sparseArray.size(); i3++) {
            int keyAt = sparseArray.keyAt(i3);
            if (sparseArray.get(keyAt) != null && sparseArray.get(keyAt).endsWith(SUFFIX_MASK) && (i2 = keyAt & i) > 0) {
                if (A0K.length() > 0) {
                    A0K.append('+');
                }
                A0K.append(sparseArray.get(i2));
            }
        }
        return A0K.toString();
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0034, code lost:
    
        return activeFlags(r2.get(r1), r5.getInt(r4));
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0045, code lost:
    
        if (r2.get(com.facebook.acra.ConfigurationInspector.PREFIX_SCREENLAYOUT) != null) goto L10;
     */
    /* JADX WARN: Code restructure failed: missing block: B:8:0x0024, code lost:
    
        if (r2.get(com.facebook.acra.ConfigurationInspector.PREFIX_UI_MODE) != null) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String getFieldValueName(android.content.res.Configuration r4, java.lang.reflect.Field r5) throws java.lang.IllegalArgumentException, java.lang.IllegalAccessException {
        /*
            java.lang.String r3 = r5.getName()
            java.lang.String r0 = "mcc"
            boolean r0 = r3.equals(r0)
            if (r0 != 0) goto L72
            java.lang.String r0 = "mnc"
            boolean r0 = r3.equals(r0)
            if (r0 != 0) goto L72
            java.lang.String r0 = "uiMode"
            boolean r0 = r3.equals(r0)
            if (r0 == 0) goto L35
            java.util.TreeMap<java.lang.String, android.util.SparseArray<java.lang.String>> r2 = com.facebook.acra.ConfigurationInspector.mValueArrays
            java.lang.String r1 = "UI_MODE_"
            java.lang.Object r0 = r2.get(r1)
            if (r0 == 0) goto L35
        L26:
            java.lang.Object r1 = r2.get(r1)
            android.util.SparseArray r1 = (android.util.SparseArray) r1
            int r0 = r5.getInt(r4)
            java.lang.String r0 = activeFlags(r1, r0)
        L34:
            return r0
        L35:
            java.lang.String r0 = "screenLayout"
            boolean r0 = r3.equals(r0)
            if (r0 == 0) goto L48
            java.util.TreeMap<java.lang.String, android.util.SparseArray<java.lang.String>> r2 = com.facebook.acra.ConfigurationInspector.mValueArrays
            java.lang.String r1 = "SCREENLAYOUT_"
            java.lang.Object r0 = r2.get(r1)
            if (r0 == 0) goto L48
            goto L26
        L48:
            java.util.TreeMap<java.lang.String, android.util.SparseArray<java.lang.String>> r2 = com.facebook.acra.ConfigurationInspector.mValueArrays
            java.lang.StringBuilder r1 = kotlin.AnonymousClass00.A0K()
            java.lang.String r0 = r3.toUpperCase()
            r1.append(r0)
            r0 = 95
            r1.append(r0)
            java.lang.String r0 = r1.toString()
            java.lang.Object r1 = r2.get(r0)
            android.util.SparseArray r1 = (android.util.SparseArray) r1
            if (r1 == 0) goto L72
            int r0 = r5.getInt(r4)
            java.lang.Object r0 = r1.get(r0)
            java.lang.String r0 = (java.lang.String) r0
            if (r0 != 0) goto L34
        L72:
            int r0 = r5.getInt(r4)
            java.lang.String r0 = java.lang.Integer.toString(r0)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ConfigurationInspector.getFieldValueName(android.content.res.Configuration, java.lang.reflect.Field):java.lang.String");
    }

    public static String toString(Configuration configuration) {
        StringBuilder A0K = AnonymousClass00.A0K();
        for (Field field : configuration.getClass().getFields()) {
            try {
                if (!Modifier.isStatic(field.getModifiers())) {
                    A0K.append(field.getName());
                    A0K.append('=');
                    if (field.getType().equals(Integer.TYPE)) {
                        A0K.append(getFieldValueName(configuration, field));
                    } else {
                        Object obj = field.get(configuration);
                        if (field.get(configuration) == null) {
                            A0K.append("null");
                        } else if (obj instanceof Object[]) {
                            A0K.append(Arrays.deepToString((Object[]) obj));
                        } else {
                            A0K.append(field.get(configuration).toString());
                        }
                    }
                    A0K.append('\n');
                }
            } catch (IllegalAccessException | IllegalArgumentException e) {
                Mc.A03(ACRA.LOG_TAG, "Error while inspecting device configuration: ", e);
            }
        }
        return A0K.toString();
    }
}
