package com.oculus.panelapp.settings.sections.accessibility.util;

import android.content.ContentResolver;
import android.provider.Settings;
import android.text.TextUtils;
import android.util.Log;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;
import kotlin.Metadata;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.Regex;
import org.jetbrains.annotations.NotNull;

/* compiled from: AccessibilityUtil.kt */
@Metadata
/* loaded from: classes2.dex */
public final class AccessibilityUtil {

    @NotNull
    public static final AccessibilityUtil INSTANCE = new AccessibilityUtil();

    @NotNull
    private static final String TAG = "AccessibilityUtil";

    private AccessibilityUtil() {
    }

    @JvmStatic
    public static final boolean enableService(@NotNull ContentResolver contentResolver, @NotNull String serviceSpec) {
        Intrinsics.checkNotNullParameter(contentResolver, "contentResolver");
        Intrinsics.checkNotNullParameter(serviceSpec, "serviceSpec");
        AccessibilityUtil accessibilityUtil = INSTANCE;
        List<String> enabledServices = readEnabledServices(contentResolver);
        if (enabledServices.contains(serviceSpec)) {
            Log.d(TAG, "Service already enabled: " + serviceSpec);
            return false;
        }
        ArrayList arrayList = new ArrayList();
        arrayList.addAll(enabledServices);
        arrayList.add(serviceSpec);
        AccessibilityUtil accessibilityUtil2 = INSTANCE;
        writeEnabledServices(arrayList, contentResolver);
        return true;
    }

    @JvmStatic
    public static final boolean disableService(@NotNull ContentResolver contentResolver, @NotNull String serviceSpec) {
        Intrinsics.checkNotNullParameter(contentResolver, "contentResolver");
        Intrinsics.checkNotNullParameter(serviceSpec, "serviceSpec");
        AccessibilityUtil accessibilityUtil = INSTANCE;
        List<String> enabledServices = readEnabledServices(contentResolver);
        if (!enabledServices.contains(serviceSpec)) {
            Log.d(TAG, "Service not enabled: " + serviceSpec);
            return false;
        }
        ArrayList arrayList = new ArrayList();
        arrayList.addAll(enabledServices);
        arrayList.remove(serviceSpec);
        AccessibilityUtil accessibilityUtil2 = INSTANCE;
        writeEnabledServices(arrayList, contentResolver);
        return true;
    }

    @JvmStatic
    @NotNull
    public static final List<String> readEnabledServices(@NotNull ContentResolver contentResolver) {
        Intrinsics.checkNotNullParameter(contentResolver, "contentResolver");
        String string = Settings.Secure.getString(contentResolver, "enabled_accessibility_services");
        if (string == null) {
            return CollectionsKt.emptyList();
        }
        String[] strArr = (String[]) new Regex(":").split(string, 0).toArray(new String[0]);
        List<String> listAsList = Arrays.asList(Arrays.copyOf(strArr, strArr.length));
        Intrinsics.checkNotNullExpressionValue(listAsList, "asList(*enabledServicesS…oRegex()).toTypedArray())");
        return listAsList;
    }

    @JvmStatic
    private static final void writeEnabledServices(List<String> list, ContentResolver contentResolver) {
        Settings.Secure.putString(contentResolver, "enabled_accessibility_services", TextUtils.join(":", list));
    }
}
