package com.oculus.vrshell.util;

import android.content.pm.PackageManager;
import android.content.res.Resources;
import android.content.res.TypedArray;
import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.vrshell.config.PanelAppConfiguration;
import com.oculus.vrshell.config.PanelAppConfigurationConstants;
import java.util.Arrays;
import java.util.List;

/* loaded from: classes.dex */
public class PanelAppConfigurationUtil {
    private static final String TAG = LoggingUtil.tag(PanelAppConfigurationUtil.class);
    private static final List<String> needsActivityTokenList = Arrays.asList("com.oculus.tv/com.oculus.tv.PanelService", "com.oculus.vrshell.desktop/com.oculus.vrshell.desktop.PanelService");

    /* JADX WARN: Removed duplicated region for block: B:102:0x0294  */
    /* JADX WARN: Removed duplicated region for block: B:110:0x02df  */
    /* JADX WARN: Removed duplicated region for block: B:114:0x02ec  */
    /* JADX WARN: Removed duplicated region for block: B:116:0x02f4  */
    /* JADX WARN: Removed duplicated region for block: B:119:0x0300  */
    /* JADX WARN: Removed duplicated region for block: B:134:0x0269 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:82:0x0232  */
    /* JADX WARN: Removed duplicated region for block: B:86:0x023d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.oculus.vrshell.config.PanelAppConfiguration buildPanelAppConfiguration(java.lang.String r18, java.lang.String r19, boolean r20, java.util.Map<java.lang.String, com.oculus.vrshell.config.PanelAppConfiguration> r21, android.content.pm.PackageManager r22) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 858
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrshell.util.PanelAppConfigurationUtil.buildPanelAppConfiguration(java.lang.String, java.lang.String, boolean, java.util.Map, android.content.pm.PackageManager):com.oculus.vrshell.config.PanelAppConfiguration");
    }

    private static boolean parseLayerOptionResource(PackageManager packageManager, String str, PanelAppConfiguration.Builder builder, int i) throws Throwable {
        boolean z;
        boolean z2 = false;
        try {
            Resources resourcesForApplication = packageManager.getResourcesForApplication(str);
            TypedArray typedArrayObtainTypedArray = resourcesForApplication.obtainTypedArray(i);
            try {
                String[] strArr = new String[typedArrayObtainTypedArray.length()];
                int[] iArr = new int[typedArrayObtainTypedArray.length()];
                z = false;
                for (int i2 = 0; i2 < typedArrayObtainTypedArray.length(); i2++) {
                    try {
                        int resourceId = typedArrayObtainTypedArray.getResourceId(i2, -1);
                        if (resourceId != -1) {
                            String[] stringArray = resourcesForApplication.getStringArray(resourceId);
                            boolean z3 = z;
                            boolean z4 = false;
                            for (String str2 : stringArray) {
                                try {
                                    if (str2.startsWith("name:")) {
                                        String strSubstring = str2.substring(5);
                                        if ("#main".equals(strSubstring)) {
                                            z3 = true;
                                        }
                                        strArr[i2] = strSubstring;
                                        z4 = true;
                                    } else {
                                        iArr[i2] = PanelAppConfigurationConstants.ConfigOptions.getValueOfOption(str2) | iArr[i2];
                                    }
                                } catch (Throwable th) {
                                    th = th;
                                    z2 = z3;
                                    try {
                                        typedArrayObtainTypedArray.recycle();
                                        throw th;
                                    } catch (Exception e) {
                                        e = e;
                                        z = z2;
                                        Log.e(TAG, "Failed parsing " + e);
                                        return z;
                                    }
                                }
                            }
                            if (!z4) {
                                throw new Exception("There is no name for this surface.");
                            }
                            z = z3;
                        }
                    } catch (Throwable th2) {
                        th = th2;
                        z2 = z;
                    }
                }
                try {
                    typedArrayObtainTypedArray.recycle();
                    if (!z) {
                        Log.e(TAG, "Incorrect xml format, no main layer found.");
                    } else {
                        builder.nestedSurfaceNames = strArr;
                        builder.nestedLayerOptions = iArr;
                    }
                } catch (Exception e2) {
                    e = e2;
                    Log.e(TAG, "Failed parsing " + e);
                    return z;
                }
            } catch (Throwable th3) {
                th = th3;
            }
        } catch (Exception e3) {
            e = e3;
            z = false;
        }
        return z;
    }

    private static void addSurfaceInfo(PanelAppConfiguration.Builder builder, String str) {
        if (str != null) {
            String[] strArrSplit = str.split(",");
            builder.nestedSurfaceNames = strArrSplit;
            for (String str2 : strArrSplit) {
                if (!str2.trim().matches("^[a-zA-Z][a-zA-Z0-9]*$")) {
                    Log.e(TAG, "Invalid surface name specified in com.oculus.vrshell.required_panel_surfaces - " + str2);
                    builder.nestedValidService = false;
                    builder.nestedSurfaceNames = null;
                    return;
                }
            }
        }
    }
}
