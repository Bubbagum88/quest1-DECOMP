package com.facebook.acra;

import android.content.res.Configuration;
import android.util.SparseArray;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.Field;
import java.lang.reflect.Modifier;
import java.util.Arrays;
import java.util.TreeMap;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ConfigurationInspector {
    private static final SparseArray<String> mHardKeyboardHiddenValues;
    private static final SparseArray<String> mKeyboardHiddenValues;
    private static final SparseArray<String> mKeyboardValues;
    private static final SparseArray<String> mNavigationHiddenValues;
    private static final SparseArray<String> mNavigationValues;
    private static final SparseArray<String> mOrientationValues;
    private static final SparseArray<String> mScreenLayoutValues;
    private static final SparseArray<String> mTouchScreenValues;
    private static final SparseArray<String> mUiModeValues;
    private static final TreeMap<String, SparseArray<String>> mValueArrays;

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
        treeMap.put("HARDKEYBOARDHIDDEN_", sparseArray);
        treeMap.put("KEYBOARD_", sparseArray2);
        treeMap.put("KEYBOARDHIDDEN_", sparseArray3);
        treeMap.put("NAVIGATION_", sparseArray4);
        treeMap.put("NAVIGATIONHIDDEN_", sparseArray5);
        treeMap.put("ORIENTATION_", sparseArray6);
        treeMap.put("SCREENLAYOUT_", sparseArray7);
        treeMap.put("TOUCHSCREEN_", sparseArray8);
        treeMap.put("UI_MODE_", sparseArray9);
        for (Field field : Configuration.class.getFields()) {
            if (Modifier.isStatic(field.getModifiers()) && Modifier.isFinal(field.getModifiers())) {
                String name = field.getName();
                try {
                    if (name.startsWith("HARDKEYBOARDHIDDEN_")) {
                        mHardKeyboardHiddenValues.put(field.getInt(null), name);
                    } else if (name.startsWith("KEYBOARD_")) {
                        mKeyboardValues.put(field.getInt(null), name);
                    } else if (name.startsWith("KEYBOARDHIDDEN_")) {
                        mKeyboardHiddenValues.put(field.getInt(null), name);
                    } else if (name.startsWith("NAVIGATION_")) {
                        mNavigationValues.put(field.getInt(null), name);
                    } else if (name.startsWith("NAVIGATIONHIDDEN_")) {
                        mNavigationHiddenValues.put(field.getInt(null), name);
                    } else if (name.startsWith("ORIENTATION_")) {
                        mOrientationValues.put(field.getInt(null), name);
                    } else if (name.startsWith("SCREENLAYOUT_")) {
                        mScreenLayoutValues.put(field.getInt(null), name);
                    } else if (name.startsWith("TOUCHSCREEN_")) {
                        mTouchScreenValues.put(field.getInt(null), name);
                    } else if (name.startsWith("UI_MODE_")) {
                        mUiModeValues.put(field.getInt(null), name);
                    }
                } catch (IllegalAccessException | IllegalArgumentException e) {
                    BLog.w(ACRA.LOG_TAG, e, "Error while inspecting device configuration: ");
                }
            }
        }
    }

    public static String toString(Configuration configuration) {
        String num;
        StringBuilder sb = new StringBuilder();
        for (Field field : configuration.getClass().getFields()) {
            try {
                if (!Modifier.isStatic(field.getModifiers())) {
                    sb.append(field.getName());
                    sb.append('=');
                    if (!field.getType().equals(Integer.TYPE)) {
                        Object obj = field.get(configuration);
                        if (field.get(configuration) == null) {
                            sb.append("null");
                        } else if (obj instanceof Object[]) {
                            sb.append(Arrays.deepToString((Object[]) obj));
                        } else {
                            sb.append(field.get(configuration).toString());
                        }
                    } else {
                        String name = field.getName();
                        if (!name.equals("mcc") && !name.equals("mnc")) {
                            if (name.equals("uiMode")) {
                                TreeMap<String, SparseArray<String>> treeMap = mValueArrays;
                                if (treeMap.get("UI_MODE_") != null) {
                                    num = activeFlags(treeMap.get("UI_MODE_"), field.getInt(configuration));
                                    sb.append(num);
                                }
                            }
                            if (name.equals("screenLayout")) {
                                TreeMap<String, SparseArray<String>> treeMap2 = mValueArrays;
                                if (treeMap2.get("SCREENLAYOUT_") != null) {
                                    num = activeFlags(treeMap2.get("SCREENLAYOUT_"), field.getInt(configuration));
                                    sb.append(num);
                                }
                            }
                            SparseArray<String> sparseArray = mValueArrays.get(name.toUpperCase() + '_');
                            if (sparseArray == null) {
                                num = Integer.toString(field.getInt(configuration));
                            } else {
                                String str = sparseArray.get(field.getInt(configuration));
                                num = str == null ? Integer.toString(field.getInt(configuration)) : str;
                            }
                            sb.append(num);
                        }
                        num = Integer.toString(field.getInt(configuration));
                        sb.append(num);
                    }
                    sb.append('\n');
                }
            } catch (IllegalAccessException | IllegalArgumentException e) {
                BLog.e(ACRA.LOG_TAG, e, "Error while inspecting device configuration: ");
            }
        }
        return sb.toString();
    }

    private static String activeFlags(SparseArray<String> sparseArray, int i) {
        int i2;
        StringBuilder sb = new StringBuilder();
        for (int i3 = 0; i3 < sparseArray.size(); i3++) {
            int keyAt = sparseArray.keyAt(i3);
            if (sparseArray.get(keyAt) != null && sparseArray.get(keyAt).endsWith("_MASK") && (i2 = keyAt & i) > 0) {
                if (sb.length() > 0) {
                    sb.append('+');
                }
                sb.append(sparseArray.get(i2));
            }
        }
        return sb.toString();
    }
}
