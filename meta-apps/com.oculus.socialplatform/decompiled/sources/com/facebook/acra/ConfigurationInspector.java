package com.facebook.acra;

import android.content.res.Configuration;
import android.util.SparseArray;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.Field;
import java.lang.reflect.Modifier;
import java.util.Arrays;
import java.util.TreeMap;
import kotlin.AnonymousClass001;
import kotlin.C0P1;
import kotlin.C1Ge;
import kotlin.C1Gf;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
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
    public static final SparseArray<String> mHardKeyboardHiddenValues;
    public static final SparseArray<String> mKeyboardHiddenValues;
    public static final SparseArray<String> mKeyboardValues;
    public static final SparseArray<String> mNavigationHiddenValues;
    public static final SparseArray<String> mNavigationValues;
    public static final SparseArray<String> mOrientationValues;
    public static final SparseArray<String> mScreenLayoutValues;
    public static final SparseArray<String> mTouchScreenValues;
    public static final SparseArray<String> mUiModeValues;
    public static final TreeMap<String, SparseArray<String>> mValueArrays;

    static {
        SparseArray<String> sparseArray = new SparseArray<>();
        mHardKeyboardHiddenValues = sparseArray;
        SparseArray<String> sparseArray2 = new SparseArray<>();
        mKeyboardValues = sparseArray2;
        SparseArray<String> sparseArray3 = new SparseArray<>();
        mKeyboardHiddenValues = sparseArray3;
        SparseArray<String> sparseArray4 = new SparseArray<>();
        mNavigationValues = sparseArray4;
        SparseArray<String> sparseArray5 = new SparseArray<>();
        mNavigationHiddenValues = sparseArray5;
        SparseArray<String> sparseArray6 = new SparseArray<>();
        mOrientationValues = sparseArray6;
        SparseArray<String> sparseArray7 = new SparseArray<>();
        mScreenLayoutValues = sparseArray7;
        SparseArray<String> sparseArray8 = new SparseArray<>();
        mTouchScreenValues = sparseArray8;
        SparseArray<String> sparseArray9 = new SparseArray<>();
        mUiModeValues = sparseArray9;
        TreeMap<String, SparseArray<String>> treeMap = new TreeMap<>();
        mValueArrays = treeMap;
        treeMap.put(PREFIX_HARDKEYBOARDHIDDEN, sparseArray);
        treeMap.put(PREFIX_KEYBOARD, sparseArray2);
        treeMap.put(PREFIX_KEYBOARDHIDDEN, sparseArray3);
        treeMap.put(PREFIX_NAVIGATION, sparseArray4);
        treeMap.put(PREFIX_NAVIGATIONHIDDEN, sparseArray5);
        treeMap.put(PREFIX_ORIENTATION, sparseArray6);
        treeMap.put(PREFIX_SCREENLAYOUT, sparseArray7);
        treeMap.put(PREFIX_TOUCHSCREEN, sparseArray8);
        treeMap.put(PREFIX_UI_MODE, sparseArray9);
        for (Field field : Configuration.class.getFields()) {
            if (Modifier.isStatic(field.getModifiers()) && Modifier.isFinal(field.getModifiers())) {
                String name = field.getName();
                try {
                    if (name.startsWith(PREFIX_HARDKEYBOARDHIDDEN)) {
                        C1Gf.A0V(mHardKeyboardHiddenValues, name, field);
                    } else if (name.startsWith(PREFIX_KEYBOARD)) {
                        C1Gf.A0V(mKeyboardValues, name, field);
                    } else if (name.startsWith(PREFIX_KEYBOARDHIDDEN)) {
                        C1Gf.A0V(mKeyboardHiddenValues, name, field);
                    } else if (name.startsWith(PREFIX_NAVIGATION)) {
                        C1Gf.A0V(mNavigationValues, name, field);
                    } else if (name.startsWith(PREFIX_NAVIGATIONHIDDEN)) {
                        C1Gf.A0V(mNavigationHiddenValues, name, field);
                    } else if (name.startsWith(PREFIX_ORIENTATION)) {
                        C1Gf.A0V(mOrientationValues, name, field);
                    } else if (name.startsWith(PREFIX_SCREENLAYOUT)) {
                        C1Gf.A0V(mScreenLayoutValues, name, field);
                    } else if (name.startsWith(PREFIX_TOUCHSCREEN)) {
                        C1Gf.A0V(mTouchScreenValues, name, field);
                    } else if (name.startsWith(PREFIX_UI_MODE)) {
                        C1Gf.A0V(mUiModeValues, name, field);
                    }
                } catch (IllegalAccessException | IllegalArgumentException e) {
                    C0P1.A07(ACRA.LOG_TAG, "Error while inspecting device configuration: ", e);
                }
            }
        }
    }

    public static String activeFlags(SparseArray<String> sparseArray, int i) {
        int i2;
        StringBuilder A0g = AnonymousClass001.A0g();
        for (int i3 = 0; i3 < sparseArray.size(); i3++) {
            int keyAt = sparseArray.keyAt(i3);
            if (sparseArray.get(keyAt) != null && C1Ge.A0h(sparseArray, keyAt).endsWith(SUFFIX_MASK) && (i2 = keyAt & i) > 0) {
                if (A0g.length() > 0) {
                    A0g.append('+');
                }
                A0g.append(C1Ge.A0h(sparseArray, i2));
            }
        }
        return A0g.toString();
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0035, code lost:
    
        return activeFlags(r2.get(r1), r5.getInt(r4));
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0047, code lost:
    
        if (r2.get(com.facebook.acra.ConfigurationInspector.PREFIX_SCREENLAYOUT) != null) goto L10;
     */
    /* JADX WARN: Code restructure failed: missing block: B:8:0x0025, code lost:
    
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
            if (r0 != 0) goto L68
            java.lang.String r0 = "mnc"
            boolean r0 = r3.equals(r0)
            if (r0 != 0) goto L68
            java.lang.String r0 = "uiMode"
            boolean r0 = r3.equals(r0)
            if (r0 == 0) goto L36
            java.util.TreeMap<java.lang.String, android.util.SparseArray<java.lang.String>> r2 = com.facebook.acra.ConfigurationInspector.mValueArrays
            java.lang.String r1 = "UI_MODE_"
            java.lang.Object r0 = r2.get(r1)
            if (r0 == 0) goto L36
        L27:
            java.lang.Object r1 = r2.get(r1)
            android.util.SparseArray r1 = (android.util.SparseArray) r1
            int r0 = r5.getInt(r4)
            java.lang.String r0 = activeFlags(r1, r0)
        L35:
            return r0
        L36:
            java.lang.String r0 = "screenLayout"
            boolean r0 = r3.equals(r0)
            if (r0 == 0) goto L4a
            java.util.TreeMap<java.lang.String, android.util.SparseArray<java.lang.String>> r2 = com.facebook.acra.ConfigurationInspector.mValueArrays
            java.lang.String r1 = "SCREENLAYOUT_"
            java.lang.Object r0 = r2.get(r1)
            if (r0 == 0) goto L4a
            goto L27
        L4a:
            java.util.TreeMap<java.lang.String, android.util.SparseArray<java.lang.String>> r2 = com.facebook.acra.ConfigurationInspector.mValueArrays
            java.lang.String r1 = r3.toUpperCase()
            r0 = 95
            java.lang.String r0 = kotlin.C03K.A02(r0, r1)
            java.lang.Object r1 = r2.get(r0)
            android.util.SparseArray r1 = (android.util.SparseArray) r1
            if (r1 == 0) goto L68
            int r0 = r5.getInt(r4)
            java.lang.String r0 = kotlin.C1Ge.A0h(r1, r0)
            if (r0 != 0) goto L35
        L68:
            int r0 = r5.getInt(r4)
            java.lang.String r0 = java.lang.Integer.toString(r0)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ConfigurationInspector.getFieldValueName(android.content.res.Configuration, java.lang.reflect.Field):java.lang.String");
    }

    public static String toString(Configuration configuration) {
        StringBuilder A0g = AnonymousClass001.A0g();
        for (Field field : configuration.getClass().getFields()) {
            try {
                if (!Modifier.isStatic(field.getModifiers())) {
                    A0g.append(field.getName());
                    A0g.append('=');
                    if (field.getType().equals(Integer.TYPE)) {
                        A0g.append(getFieldValueName(configuration, field));
                    } else {
                        Object obj = field.get(configuration);
                        if (field.get(configuration) == null) {
                            A0g.append("null");
                        } else if (obj instanceof Object[]) {
                            A0g.append(Arrays.deepToString((Object[]) obj));
                        } else {
                            A0g.append(field.get(configuration).toString());
                        }
                    }
                    A0g.append('\n');
                }
            } catch (IllegalAccessException | IllegalArgumentException e) {
                C0P1.A05(ACRA.LOG_TAG, "Error while inspecting device configuration: ", e);
            }
        }
        return A0g.toString();
    }
}
