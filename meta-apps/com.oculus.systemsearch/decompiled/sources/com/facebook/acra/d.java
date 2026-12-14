package com.facebook.acra;

import android.content.res.Configuration;
import android.util.SparseArray;
import java.lang.reflect.Field;
import java.lang.reflect.Modifier;
import java.util.Arrays;
import java.util.TreeMap;

/* loaded from: classes.dex */
public final class d {
    private static SparseArray a = new SparseArray();
    private static SparseArray b = new SparseArray();
    private static SparseArray c = new SparseArray();
    private static SparseArray d = new SparseArray();
    private static SparseArray e = new SparseArray();
    private static SparseArray f = new SparseArray();
    private static SparseArray g = new SparseArray();
    private static SparseArray h = new SparseArray();
    private static SparseArray i = new SparseArray();
    private static final TreeMap j;

    static {
        SparseArray sparseArray;
        int i2;
        TreeMap treeMap = new TreeMap();
        j = treeMap;
        treeMap.put("HARDKEYBOARDHIDDEN_", a);
        j.put("KEYBOARD_", b);
        j.put("KEYBOARDHIDDEN_", c);
        j.put("NAVIGATION_", d);
        j.put("NAVIGATIONHIDDEN_", e);
        j.put("ORIENTATION_", f);
        j.put("SCREENLAYOUT_", g);
        j.put("TOUCHSCREEN_", h);
        j.put("UI_MODE_", i);
        for (Field field : Configuration.class.getFields()) {
            if (Modifier.isStatic(field.getModifiers()) && Modifier.isFinal(field.getModifiers())) {
                String name = field.getName();
                try {
                    if (name.startsWith("HARDKEYBOARDHIDDEN_")) {
                        sparseArray = a;
                        i2 = field.getInt(null);
                    } else if (name.startsWith("KEYBOARD_")) {
                        sparseArray = b;
                        i2 = field.getInt(null);
                    } else if (name.startsWith("KEYBOARDHIDDEN_")) {
                        sparseArray = c;
                        i2 = field.getInt(null);
                    } else if (name.startsWith("NAVIGATION_")) {
                        sparseArray = d;
                        i2 = field.getInt(null);
                    } else if (name.startsWith("NAVIGATIONHIDDEN_")) {
                        sparseArray = e;
                        i2 = field.getInt(null);
                    } else if (name.startsWith("ORIENTATION_")) {
                        sparseArray = f;
                        i2 = field.getInt(null);
                    } else if (name.startsWith("SCREENLAYOUT_")) {
                        sparseArray = g;
                        i2 = field.getInt(null);
                    } else if (name.startsWith("TOUCHSCREEN_")) {
                        sparseArray = h;
                        i2 = field.getInt(null);
                    } else if (name.startsWith("UI_MODE_")) {
                        sparseArray = i;
                        i2 = field.getInt(null);
                    }
                    sparseArray.put(i2, name);
                } catch (IllegalAccessException | IllegalArgumentException e2) {
                    com.facebook.c.a.b.b(a.a, e2, "Error while inspecting device configuration: ");
                }
            }
        }
    }

    public static String a(Configuration configuration) {
        String deepToString;
        int i2;
        SparseArray sparseArray;
        int i3;
        StringBuilder sb = new StringBuilder();
        for (Field field : configuration.getClass().getFields()) {
            try {
                if (!Modifier.isStatic(field.getModifiers())) {
                    sb.append(field.getName());
                    sb.append('=');
                    if (field.getType().equals(Integer.TYPE)) {
                        String name = field.getName();
                        if (!name.equals("mcc") && !name.equals("mnc")) {
                            if (name.equals("uiMode")) {
                                sparseArray = (SparseArray) j.get("UI_MODE_");
                                i3 = field.getInt(configuration);
                            } else if (name.equals("screenLayout")) {
                                sparseArray = (SparseArray) j.get("SCREENLAYOUT_");
                                i3 = field.getInt(configuration);
                            } else {
                                SparseArray sparseArray2 = (SparseArray) j.get(name.toUpperCase() + '_');
                                if (sparseArray2 == null) {
                                    i2 = field.getInt(configuration);
                                } else {
                                    String str = (String) sparseArray2.get(field.getInt(configuration));
                                    if (str == null) {
                                        i2 = field.getInt(configuration);
                                    } else {
                                        deepToString = str;
                                    }
                                }
                                deepToString = Integer.toString(i2);
                            }
                            deepToString = a(sparseArray, i3);
                        }
                        i2 = field.getInt(configuration);
                        deepToString = Integer.toString(i2);
                    } else {
                        Object obj = field.get(configuration);
                        deepToString = obj == null ? "null" : obj instanceof Object[] ? Arrays.deepToString((Object[]) obj) : field.get(configuration).toString();
                    }
                    sb.append(deepToString);
                    sb.append('\n');
                }
            } catch (IllegalAccessException | IllegalArgumentException e2) {
                com.facebook.c.a.b.c(a.a, e2, "Error while inspecting device configuration: ");
            }
        }
        return sb.toString();
    }

    private static String a(SparseArray sparseArray, int i2) {
        int i3;
        StringBuilder sb = new StringBuilder();
        for (int i4 = 0; i4 < sparseArray.size(); i4++) {
            int keyAt = sparseArray.keyAt(i4);
            if (((String) sparseArray.get(keyAt)).endsWith("_MASK") && (i3 = keyAt & i2) > 0) {
                if (sb.length() > 0) {
                    sb.append('+');
                }
                sb.append((String) sparseArray.get(i3));
            }
        }
        return sb.toString();
    }
}
