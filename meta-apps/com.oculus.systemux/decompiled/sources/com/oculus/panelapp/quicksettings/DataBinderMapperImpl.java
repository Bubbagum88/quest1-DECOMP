package com.oculus.panelapp.quicksettings;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import androidx.databinding.DataBinderMapper;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.panelapp.quicksettings.databinding.AnytimeTabletQuickSettingsPrivacySidesheetAppBindingImpl;
import com.oculus.panelapp.quicksettings.databinding.AnytimeTabletQuickSettingsPrivacySidesheetPermissionBindingImpl;
import com.oculus.panelapp.quicksettings.databinding.AnytimeTabletQuickSettingsPrivacySidesheetViewBindingImpl;
import com.oculus.panelapp.quicksettings.databinding.QuickSettingsViewBindingImpl;
import com.oculus.updater.core.constants.OSUpdaterConstants;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;

/* loaded from: classes2.dex */
public class DataBinderMapperImpl extends DataBinderMapper {
    private static final SparseIntArray INTERNAL_LAYOUT_ID_LOOKUP = new SparseIntArray(4);
    private static final int LAYOUT_ANYTIMETABLETQUICKSETTINGSPRIVACYSIDESHEETAPP = 1;
    private static final int LAYOUT_ANYTIMETABLETQUICKSETTINGSPRIVACYSIDESHEETPERMISSION = 2;
    private static final int LAYOUT_ANYTIMETABLETQUICKSETTINGSPRIVACYSIDESHEETVIEW = 3;
    private static final int LAYOUT_QUICKSETTINGSVIEW = 4;

    static {
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.anytime_tablet_quick_settings_privacy_sidesheet_app, 1);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.anytime_tablet_quick_settings_privacy_sidesheet_permission, 2);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.anytime_tablet_quick_settings_privacy_sidesheet_view, 3);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.quick_settings_view, 4);
    }

    @Override // androidx.databinding.DataBinderMapper
    public ViewDataBinding getDataBinder(DataBindingComponent dataBindingComponent, View view, int i) {
        int i2 = INTERNAL_LAYOUT_ID_LOOKUP.get(i);
        if (i2 <= 0) {
            return null;
        }
        Object tag = view.getTag();
        if (tag == null) {
            throw new RuntimeException("view must have a tag");
        }
        if (i2 == 1) {
            if ("layout/anytime_tablet_quick_settings_privacy_sidesheet_app_0".equals(tag)) {
                return new AnytimeTabletQuickSettingsPrivacySidesheetAppBindingImpl(dataBindingComponent, view);
            }
            throw new IllegalArgumentException("The tag for anytime_tablet_quick_settings_privacy_sidesheet_app is invalid. Received: " + tag);
        }
        if (i2 == 2) {
            if ("layout/anytime_tablet_quick_settings_privacy_sidesheet_permission_0".equals(tag)) {
                return new AnytimeTabletQuickSettingsPrivacySidesheetPermissionBindingImpl(dataBindingComponent, view);
            }
            throw new IllegalArgumentException("The tag for anytime_tablet_quick_settings_privacy_sidesheet_permission is invalid. Received: " + tag);
        }
        if (i2 == 3) {
            if ("layout/anytime_tablet_quick_settings_privacy_sidesheet_view_0".equals(tag)) {
                return new AnytimeTabletQuickSettingsPrivacySidesheetViewBindingImpl(dataBindingComponent, view);
            }
            throw new IllegalArgumentException("The tag for anytime_tablet_quick_settings_privacy_sidesheet_view is invalid. Received: " + tag);
        }
        if (i2 != 4) {
            return null;
        }
        if ("layout/quick_settings_view_0".equals(tag)) {
            return new QuickSettingsViewBindingImpl(dataBindingComponent, view);
        }
        throw new IllegalArgumentException("The tag for quick_settings_view is invalid. Received: " + tag);
    }

    @Override // androidx.databinding.DataBinderMapper
    public ViewDataBinding getDataBinder(DataBindingComponent dataBindingComponent, View[] viewArr, int i) {
        if (viewArr == null || viewArr.length == 0 || INTERNAL_LAYOUT_ID_LOOKUP.get(i) <= 0 || viewArr[0].getTag() != null) {
            return null;
        }
        throw new RuntimeException("view must have a tag");
    }

    @Override // androidx.databinding.DataBinderMapper
    public int getLayoutId(String str) {
        Integer num;
        if (str == null || (num = InnerLayoutIdLookup.sKeys.get(str)) == null) {
            return 0;
        }
        return num.intValue();
    }

    @Override // androidx.databinding.DataBinderMapper
    public String convertBrIdToString(int i) {
        return InnerBrLookup.sKeys.get(i);
    }

    @Override // androidx.databinding.DataBinderMapper
    public List<DataBinderMapper> collectDependencies() {
        ArrayList arrayList = new ArrayList(6);
        arrayList.add(new androidx.databinding.library.baseAdapters.DataBinderMapperImpl());
        arrayList.add(new com.facebook.DataBinderMapperImpl());
        arrayList.add(new com.oculus.common.airlink.DataBinderMapperImpl());
        arrayList.add(new com.oculus.common.captionutil.DataBinderMapperImpl());
        arrayList.add(new com.oculus.common.status.DataBinderMapperImpl());
        arrayList.add(new com.oculus.tablet.DataBinderMapperImpl());
        return arrayList;
    }

    private static class InnerBrLookup {
        static final SparseArray<String> sKeys = new SparseArray<>(86);

        private InnerBrLookup() {
        }

        static {
            sKeys.put(0, "_all");
            sKeys.put(1, "activeIndicator");
            sKeys.put(2, "appName");
            sKeys.put(3, "assistantButtonLabel");
            sKeys.put(4, "batteryIcon");
            sKeys.put(5, "batteryPercent");
            sKeys.put(6, "batteryTint");
            sKeys.put(7, "brightness");
            sKeys.put(8, "brightnessSeekbarVisible");
            sKeys.put(9, "bugReportButtonLabel");
            sKeys.put(10, "canChangeDateTime");
            sKeys.put(11, "closedCaptionsActive");
            sKeys.put(12, "closedCaptionsButtonLabel");
            sKeys.put(13, "closedCaptionsButtonVisible");
            sKeys.put(14, "controlBarEnabled");
            sKeys.put(15, "date");
            sKeys.put(16, "directTouchEnabled");
            sKeys.put(17, "directTouchTabletEnabled");
            sKeys.put(18, "displayModeButtonLabel");
            sKeys.put(19, "displayModeSwitchButtonByPassesGK");
            sKeys.put(20, "doNotDistrubButtonLabel");
            sKeys.put(21, "doNotDisturbEnabled");
            sKeys.put(22, "eTActive");
            sKeys.put(23, "enabled");
            sKeys.put(24, "extendedBatteryConnected");
            sKeys.put(25, "eyeButtonIcon");
            sKeys.put(26, "eyeButtonLabel");
            sKeys.put(27, "eyeButtonVisible");
            sKeys.put(28, "eyeEnabled");
            sKeys.put(29, "fTActive");
            sKeys.put(30, "faceButtonIcon");
            sKeys.put(31, "faceButtonLabel");
            sKeys.put(32, "faceButtonVisible");
            sKeys.put(33, "faceEnabled");
            sKeys.put(34, "guardianButtonEnabled");
            sKeys.put(35, "guardianCTA");
            sKeys.put(36, "guardianIcon");
            sKeys.put(37, "handsButtonLabel");
            sKeys.put(38, "handsButtonVisible");
            sKeys.put(39, "handsEnabled");
            sKeys.put(40, "icon");
            sKeys.put(41, "inDesktopMode");
            sKeys.put(42, "indicatorButtonVisibility");
            sKeys.put(43, "indicatorVisibility");
            sKeys.put(44, "leftControllerBattery");
            sKeys.put(45, "leftControllerConnected");
            sKeys.put(46, "leftControllerIcon");
            sKeys.put(47, "leftControllerIconTint");
            sKeys.put(48, "micButtonIcon");
            sKeys.put(49, "microphoneActive");
            sKeys.put(50, "microphoneEnabled");
            sKeys.put(51, "muteMicButtonLabel");
            sKeys.put(52, "nightShiftButtonLabel");
            sKeys.put(53, "nightShiftEnabled");
            sKeys.put(54, "oculusLinkButtonCTA");
            sKeys.put(55, "oculusLinkButtonIcon");
            sKeys.put(56, "oculusLinkButtonTitle");
            sKeys.put(57, "oculusLinkButtonVisibility");
            sKeys.put(58, "oculusMoveOverlayButtonLabel");
            sKeys.put(59, "oculusMoveOverlayEnabled");
            sKeys.put(60, "oculusMoveOverlayToggleVisible");
            sKeys.put(61, "permissionIcon");
            sKeys.put(62, "permissionName");
            sKeys.put(63, "privacyPermissionsViewModel");
            sKeys.put(64, OSUpdaterConstants.EXTRA_PROGRESS_ID);
            sKeys.put(65, "progressDrawable");
            sKeys.put(66, "realityTunerButtonIcon");
            sKeys.put(67, "realityTunerButtonLabel");
            sKeys.put(68, "realityTunerButtonVisible");
            sKeys.put(69, "realityTunerSelected");
            sKeys.put(70, "realityTunerSettingEnabled");
            sKeys.put(71, "realityTunerSliderVisible");
            sKeys.put(72, "realityTunerValue");
            sKeys.put(73, "resetViewButtonLabel");
            sKeys.put(74, "rightControllerBattery");
            sKeys.put(75, "rightControllerConnected");
            sKeys.put(76, "rightControllerIcon");
            sKeys.put(77, "rightControllerIconTint");
            sKeys.put(78, "statusViewModel");
            sKeys.put(79, "text");
            sKeys.put(80, "time");
            sKeys.put(81, "viewModel");
            sKeys.put(82, "volume");
            sKeys.put(83, "wifiButtonCTA");
            sKeys.put(84, "wifiButtonIcon");
            sKeys.put(85, "wifiButtonTint");
        }
    }

    private static class InnerLayoutIdLookup {
        static final HashMap<String, Integer> sKeys = new HashMap<>(4);

        private InnerLayoutIdLookup() {
        }

        static {
            sKeys.put("layout/anytime_tablet_quick_settings_privacy_sidesheet_app_0", Integer.valueOf(R.layout.anytime_tablet_quick_settings_privacy_sidesheet_app));
            sKeys.put("layout/anytime_tablet_quick_settings_privacy_sidesheet_permission_0", Integer.valueOf(R.layout.anytime_tablet_quick_settings_privacy_sidesheet_permission));
            sKeys.put("layout/anytime_tablet_quick_settings_privacy_sidesheet_view_0", Integer.valueOf(R.layout.anytime_tablet_quick_settings_privacy_sidesheet_view));
            sKeys.put("layout/quick_settings_view_0", Integer.valueOf(R.layout.quick_settings_view));
        }
    }
}
