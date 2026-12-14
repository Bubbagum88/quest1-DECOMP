package com.oculus.vrshell.panels;

import X.AnonymousClass001;
import android.text.TextUtils;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Set;

/* loaded from: classes.dex */
public class ShellFeatureSets {
    public static final String ENVIRONMENT_KEY_FEATURE_SETS = "_oc_shell_feature_sets";
    public static final String FEATURE_DESTINATION_UI_V2 = "destinationUi-v2";
    public static final String FEATURE_SET_APP_MENU_V2 = "appmenu-v2";
    public static final String FEATURE_SET_CONTROL_BAR_V1 = "controlBar-v1";
    public static final String FEATURE_SET_COPRESENCE_V1 = "copresence-v1";
    public static final String FEATURE_SET_COPRESENCE_VERSION_V1 = "copresenceVersion-v1";
    public static final String FEATURE_SET_DIALOG_CONTEXTUAL_MODALITY_V1 = "contextualModality-v1";
    public static final String FEATURE_SET_DOGFOOD_HUB_V1 = "dogfoodHub-v1";
    public static final String FEATURE_SET_DRAG_TO_DESKTOP_V1 = "dragToDesktop-v1";
    public static final String FEATURE_SET_DYNAMIC_DOCK_IN_OVERLAY_V1 = "dynamicDockInOverlay-v1";
    public static final String FEATURE_SET_LIBRARY_APP_LOCK_V1 = "vrLibraryAppLock-v1";
    public static final String FEATURE_SET_LOADING_STATE_V1 = "loadingState-v1";
    public static final String FEATURE_SET_MULTI_TASKING_V1 = "multitasking-v1";
    public static final String FEATURE_SET_SHELL_PANEL_ADAPTABILITY_V1 = "shellPanelAdaptability-v1";
    public static final String FEATURE_SET_TARGET_ASSIST_V2 = "targetAssist-v2";
    public static final String FEATURE_SET_VOICE_CONTROL_V2 = "voiceControl-v2";
    public static final String FEATURE_SET_VR_NOTIFICATIONS_BOOT_LOAD_FEED = "vrNotificationsBootLoad-v1";
    public static final String FEATURE_SYSTEM_THEME_SETTING_V2 = "systemThemeSetting-v2";
    public static final String FEATURE_SYSTEM_THEME_SETTING_V3 = "systemThemeSetting-v3";
    public final Set mShellFeatureSets;

    public boolean hasFeature(String str) {
        return this.mShellFeatureSets.contains(str);
    }

    public ShellFeatureSets(String str) {
        HashSet A0R = AnonymousClass001.A0R();
        this.mShellFeatureSets = A0R;
        if (TextUtils.isEmpty(str)) {
            return;
        }
        A0R.addAll(Arrays.asList(str.split(",")));
    }
}
