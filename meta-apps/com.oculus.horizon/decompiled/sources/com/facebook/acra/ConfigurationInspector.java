package com.facebook.acra;

import android.content.res.Configuration;
import android.util.SparseArray;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import java.lang.reflect.Field;
import java.lang.reflect.Modifier;
import java.util.Arrays;
import java.util.TreeMap;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C0Qr;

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
                        AnonymousClass001.A06(mHardKeyboardHiddenValues, name, field);
                    } else if (name.startsWith(PREFIX_KEYBOARD)) {
                        AnonymousClass001.A06(mKeyboardValues, name, field);
                    } else if (name.startsWith(PREFIX_KEYBOARDHIDDEN)) {
                        AnonymousClass001.A06(mKeyboardHiddenValues, name, field);
                    } else if (name.startsWith(PREFIX_NAVIGATION)) {
                        AnonymousClass001.A06(mNavigationValues, name, field);
                    } else if (name.startsWith(PREFIX_NAVIGATIONHIDDEN)) {
                        AnonymousClass001.A06(mNavigationHiddenValues, name, field);
                    } else if (name.startsWith(PREFIX_ORIENTATION)) {
                        AnonymousClass001.A06(mOrientationValues, name, field);
                    } else if (name.startsWith(PREFIX_SCREENLAYOUT)) {
                        AnonymousClass001.A06(mScreenLayoutValues, name, field);
                    } else if (name.startsWith(PREFIX_TOUCHSCREEN)) {
                        AnonymousClass001.A06(sparseArray, name, field);
                    } else if (name.startsWith(PREFIX_UI_MODE)) {
                        AnonymousClass001.A06(sparseArray2, name, field);
                    }
                } catch (IllegalAccessException | IllegalArgumentException e) {
                    C0Qr.A0K(ACRA.LOG_TAG, "Error while inspecting device configuration: ", e);
                }
            }
        }
    }

    public static String activeFlags(SparseArray<String> sparseArray, int i) {
        int i2;
        StringBuilder sbA0b = AnonymousClass000.A0b();
        for (int i3 = 0; i3 < sparseArray.size(); i3++) {
            int iKeyAt = sparseArray.keyAt(i3);
            if (sparseArray.get(iKeyAt) != null && sparseArray.get(iKeyAt).endsWith(SUFFIX_MASK) && (i2 = iKeyAt & i) > 0) {
                if (sbA0b.length() > 0) {
                    sbA0b.append('+');
                }
                sbA0b.append(sparseArray.get(i2));
            }
        }
        return sbA0b.toString();
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x0045, code lost:
    
        if (r2.get(com.facebook.acra.ConfigurationInspector.PREFIX_SCREENLAYOUT) != null) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String getFieldValueName(android.content.res.Configuration r4, java.lang.reflect.Field r5) throws java.lang.IllegalAccessException, java.lang.IllegalArgumentException {
        /*
            java.lang.String r3 = r5.getName()
            java.lang.String r0 = "mcc"
            boolean r0 = r3.equals(r0)
            if (r0 != 0) goto L6f
            java.lang.String r0 = "mnc"
            boolean r0 = r3.equals(r0)
            if (r0 != 0) goto L6f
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
            java.lang.StringBuilder r1 = kotlin.AnonymousClass000.A0b()
            java.lang.String r0 = r3.toUpperCase()
            r1.append(r0)
            r0 = 95
            java.lang.String r0 = kotlin.AnonymousClass000.A0Y(r1, r0)
            java.lang.Object r1 = r2.get(r0)
            android.util.SparseArray r1 = (android.util.SparseArray) r1
            if (r1 == 0) goto L6f
            int r0 = r5.getInt(r4)
            java.lang.Object r0 = r1.get(r0)
            java.lang.String r0 = (java.lang.String) r0
            if (r0 != 0) goto L34
        L6f:
            int r0 = r5.getInt(r4)
            java.lang.String r0 = java.lang.Integer.toString(r0)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ConfigurationInspector.getFieldValueName(android.content.res.Configuration, java.lang.reflect.Field):java.lang.String");
    }

    public static String toString(Configuration configuration) throws IllegalAccessException, SecurityException, IllegalArgumentException {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        for (Field field : configuration.getClass().getFields()) {
            try {
                if (!Modifier.isStatic(field.getModifiers())) {
                    AnonymousClass000.A17(field.getName(), sbA0b);
                    if (field.getType().equals(Integer.TYPE)) {
                        sbA0b.append(getFieldValueName(configuration, field));
                    } else {
                        Object obj = field.get(configuration);
                        if (field.get(configuration) == null) {
                            sbA0b.append(OculusUserAgent.nullString);
                        } else if (obj instanceof Object[]) {
                            sbA0b.append(Arrays.deepToString((Object[]) obj));
                        } else {
                            sbA0b.append(field.get(configuration).toString());
                        }
                    }
                    sbA0b.append('\n');
                }
            } catch (IllegalAccessException | IllegalArgumentException e) {
                C0Qr.A0I(ACRA.LOG_TAG, "Error while inspecting device configuration: ", e);
            }
        }
        return sbA0b.toString();
    }
}
