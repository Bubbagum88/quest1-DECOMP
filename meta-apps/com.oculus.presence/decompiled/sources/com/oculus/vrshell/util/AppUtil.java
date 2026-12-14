package com.oculus.vrshell.util;

import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;

/* loaded from: classes2.dex */
public class AppUtil {
    public static final List SYSTEM_APP_PACKAGE_NAMES = new ArrayList(Arrays.asList("com.oculus.explore", "com.oculus.store", "com.oculus.browser", "com.oculus.tv"));
    public static final List NO_PERMISSION_SYSTEM_APP_PACKAGE_NAMES = new ArrayList(Arrays.asList("com.oculus.explore", "com.oculus.store"));
    public static final List IMAGE_OVERRIDE_PACKAGE_NAMES = new ArrayList(Arrays.asList("com.oculus.explore", "com.oculus.store", "com.oculus.browser", "com.oculus.tv"));
    public static final List UNINSTALL_RESTRICTED_PACKAGE_NAMES = new ArrayList(Arrays.asList("com.oculus.fitnesstracker", "com.oculus.gamingactivity", "com.oculus.explore", "com.oculus.store", "com.oculus.browser", "com.oculus.tv", "com.oculus.assistant", PackageUtil.PACKAGE_NAME_GUIDEBOOK));
    public static final List VISIBLE_INTERNAL_APPS = new ArrayList(Arrays.asList("com.oculus.store", "com.oculus.explore"));
}
