package com.oculus.panelapp.auiinternalsettings;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import androidx.databinding.DataBinderMapper;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.panelapp.auiinternalsettings.databinding.AnytimeTabletInternalSettingsGeneralViewBindingImpl;
import com.oculus.panelapp.auiinternalsettings.databinding.DebugDraggableViewBindingImpl;
import com.oculus.updater.core.constants.OSUpdaterConstants;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;

/* loaded from: classes.dex */
public class DataBinderMapperImpl extends DataBinderMapper {
    private static final SparseIntArray INTERNAL_LAYOUT_ID_LOOKUP = new SparseIntArray(2);
    private static final int LAYOUT_ANYTIMETABLETINTERNALSETTINGSGENERALVIEW = 1;
    private static final int LAYOUT_DEBUGDRAGGABLEVIEW = 2;

    static {
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.anytime_tablet_internal_settings_general_view, 1);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.debug_draggable_view, 2);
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
            if ("layout/anytime_tablet_internal_settings_general_view_0".equals(tag)) {
                return new AnytimeTabletInternalSettingsGeneralViewBindingImpl(dataBindingComponent, view);
            }
            throw new IllegalArgumentException("The tag for anytime_tablet_internal_settings_general_view is invalid. Received: " + tag);
        }
        if (i2 != 2) {
            return null;
        }
        if ("layout/debug_draggable_view_0".equals(tag)) {
            return new DebugDraggableViewBindingImpl(dataBindingComponent, view);
        }
        throw new IllegalArgumentException("The tag for debug_draggable_view is invalid. Received: " + tag);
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
        ArrayList arrayList = new ArrayList(3);
        arrayList.add(new androidx.databinding.library.baseAdapters.DataBinderMapperImpl());
        arrayList.add(new com.oculus.common.copresencetutorial.DataBinderMapperImpl());
        arrayList.add(new com.oculus.tablet.DataBinderMapperImpl());
        return arrayList;
    }

    private static class InnerBrLookup {
        static final SparseArray<String> sKeys = new SparseArray<>(7);

        private InnerBrLookup() {
        }

        static {
            sKeys.put(0, "_all");
            sKeys.put(1, "activeIndicator");
            sKeys.put(2, "enabled");
            sKeys.put(3, "icon");
            sKeys.put(4, OSUpdaterConstants.EXTRA_PROGRESS_ID);
            sKeys.put(5, "progressDrawable");
            sKeys.put(6, "text");
        }
    }

    private static class InnerLayoutIdLookup {
        static final HashMap<String, Integer> sKeys = new HashMap<>(2);

        private InnerLayoutIdLookup() {
        }

        static {
            sKeys.put("layout/anytime_tablet_internal_settings_general_view_0", Integer.valueOf(R.layout.anytime_tablet_internal_settings_general_view));
            sKeys.put("layout/debug_draggable_view_0", Integer.valueOf(R.layout.debug_draggable_view));
        }
    }
}
