package com.oculus.panelapp.controllersettings;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import androidx.databinding.DataBinderMapper;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.panelapp.controllersettings.databinding.ControllerSettingsPanelBindingImpl;
import com.oculus.panelapp.controllersettings.databinding.KeyMappingLayoutBindingImpl;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;

/* loaded from: classes2.dex */
public class DataBinderMapperImpl extends DataBinderMapper {
    private static final SparseIntArray INTERNAL_LAYOUT_ID_LOOKUP = new SparseIntArray(2);
    private static final int LAYOUT_CONTROLLERSETTINGSPANEL = 1;
    private static final int LAYOUT_KEYMAPPINGLAYOUT = 2;

    static {
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.controller_settings_panel, 1);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.key_mapping_layout, 2);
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
            if ("layout/controller_settings_panel_0".equals(tag)) {
                return new ControllerSettingsPanelBindingImpl(dataBindingComponent, view);
            }
            throw new IllegalArgumentException("The tag for controller_settings_panel is invalid. Received: " + tag);
        }
        if (i2 != 2) {
            return null;
        }
        if ("layout/key_mapping_layout_0".equals(tag)) {
            return new KeyMappingLayoutBindingImpl(dataBindingComponent, view);
        }
        throw new IllegalArgumentException("The tag for key_mapping_layout is invalid. Received: " + tag);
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
        ArrayList arrayList = new ArrayList(1);
        arrayList.add(new androidx.databinding.library.baseAdapters.DataBinderMapperImpl());
        return arrayList;
    }

    private static class InnerBrLookup {
        static final SparseArray<String> sKeys = new SparseArray<>(30);

        private InnerBrLookup() {
        }

        static {
            sKeys.put(0, "_all");
            sKeys.put(1, "calibrationIndicatorText");
            sKeys.put(2, "currMappingMode");
            sKeys.put(3, "deadzoneMaxValue");
            sKeys.put(4, "deadzoneMaxValueDisplay");
            sKeys.put(5, "deadzoneMinValue");
            sKeys.put(6, "deadzoneMinValueDisplay");
            sKeys.put(7, "duplicateMapping");
            sKeys.put(8, "instructionText");
            sKeys.put(9, "isAcceptButtonVisible");
            sKeys.put(10, "isCalibrateButtonVisible");
            sKeys.put(11, "isCalibrationIndicatorVisible");
            sKeys.put(12, "isNextButtonEnabled");
            sKeys.put(13, "isNextButtonVisible");
            sKeys.put(14, "isRestartButtonVisible");
            sKeys.put(15, "isSkipButtonVisible");
            sKeys.put(16, "isSliderVisible");
            sKeys.put(17, "isThumbstickBackgroundCrosshairVisible");
            sKeys.put(18, "isUpAngleArrowVisible");
            sKeys.put(19, "leftEnabled");
            sKeys.put(20, "manualCalibrationResult");
            sKeys.put(21, "mappedKeys");
            sKeys.put(22, "possibleMappings");
            sKeys.put(23, "rangeProgressIndicator");
            sKeys.put(24, "rightEnabled");
            sKeys.put(25, "title");
            sKeys.put(26, "triggerMissing");
            sKeys.put(27, "upAngleResult");
            sKeys.put(28, "validMapping");
            sKeys.put(29, "viewModel");
        }
    }

    private static class InnerLayoutIdLookup {
        static final HashMap<String, Integer> sKeys = new HashMap<>(2);

        private InnerLayoutIdLookup() {
        }

        static {
            sKeys.put("layout/controller_settings_panel_0", Integer.valueOf(R.layout.controller_settings_panel));
            sKeys.put("layout/key_mapping_layout_0", Integer.valueOf(R.layout.key_mapping_layout));
        }
    }
}
