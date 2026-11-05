package com.oculus.panelapp.virtualobjects;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import androidx.databinding.DataBinderMapper;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.panelapp.virtualobjects.databinding.ControlPanelViewBindingImpl;
import com.oculus.panelapp.virtualobjects.databinding.MirrorObjectsViewBindingImpl;
import com.oculus.panelapp.virtualobjects.databinding.VirtualObjectsViewBindingImpl;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;

/* loaded from: classes2.dex */
public class DataBinderMapperImpl extends DataBinderMapper {
    private static final SparseIntArray INTERNAL_LAYOUT_ID_LOOKUP = new SparseIntArray(3);
    private static final int LAYOUT_CONTROLPANELVIEW = 1;
    private static final int LAYOUT_MIRROROBJECTSVIEW = 2;
    private static final int LAYOUT_VIRTUALOBJECTSVIEW = 3;

    static {
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.control_panel_view, 1);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.mirror_objects_view, 2);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.virtual_objects_view, 3);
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
            if ("layout/control_panel_view_0".equals(tag)) {
                return new ControlPanelViewBindingImpl(dataBindingComponent, view);
            }
            throw new IllegalArgumentException("The tag for control_panel_view is invalid. Received: " + tag);
        }
        if (i2 == 2) {
            if ("layout/mirror_objects_view_0".equals(tag)) {
                return new MirrorObjectsViewBindingImpl(dataBindingComponent, view);
            }
            throw new IllegalArgumentException("The tag for mirror_objects_view is invalid. Received: " + tag);
        }
        if (i2 != 3) {
            return null;
        }
        if ("layout/virtual_objects_view_0".equals(tag)) {
            return new VirtualObjectsViewBindingImpl(dataBindingComponent, view);
        }
        throw new IllegalArgumentException("The tag for virtual_objects_view is invalid. Received: " + tag);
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
        static final SparseArray<String> sKeys = new SparseArray<>(2);

        private InnerBrLookup() {
        }

        static {
            sKeys.put(0, "_all");
            sKeys.put(1, "viewModel");
        }
    }

    private static class InnerLayoutIdLookup {
        static final HashMap<String, Integer> sKeys = new HashMap<>(3);

        private InnerLayoutIdLookup() {
        }

        static {
            sKeys.put("layout/control_panel_view_0", Integer.valueOf(R.layout.control_panel_view));
            sKeys.put("layout/mirror_objects_view_0", Integer.valueOf(R.layout.mirror_objects_view));
            sKeys.put("layout/virtual_objects_view_0", Integer.valueOf(R.layout.virtual_objects_view));
        }
    }
}
