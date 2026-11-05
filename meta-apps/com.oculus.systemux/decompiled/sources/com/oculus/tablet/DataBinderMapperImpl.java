package com.oculus.tablet;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import androidx.databinding.DataBinderMapper;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.tablet.databinding.CommonTabletRectangularButtonBindingImpl;
import com.oculus.tablet.databinding.OsigButtonBorderlessBindingImpl;
import com.oculus.tablet.databinding.OsigSeekbarBindingImpl;
import com.oculus.updater.core.constants.OSUpdaterConstants;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;

/* loaded from: classes.dex */
public class DataBinderMapperImpl extends DataBinderMapper {
    private static final SparseIntArray INTERNAL_LAYOUT_ID_LOOKUP = new SparseIntArray(3);
    private static final int LAYOUT_COMMONTABLETRECTANGULARBUTTON = 1;
    private static final int LAYOUT_OSIGBUTTONBORDERLESS = 2;
    private static final int LAYOUT_OSIGSEEKBAR = 3;

    static {
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.common_tablet_rectangular_button, 1);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.osig_button_borderless, 2);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.osig_seekbar, 3);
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
            if ("layout/common_tablet_rectangular_button_0".equals(tag)) {
                return new CommonTabletRectangularButtonBindingImpl(dataBindingComponent, view);
            }
            throw new IllegalArgumentException("The tag for common_tablet_rectangular_button is invalid. Received: " + tag);
        }
        if (i2 == 2) {
            if ("layout/osig_button_borderless_0".equals(tag)) {
                return new OsigButtonBorderlessBindingImpl(dataBindingComponent, view);
            }
            throw new IllegalArgumentException("The tag for osig_button_borderless is invalid. Received: " + tag);
        }
        if (i2 != 3) {
            return null;
        }
        if ("layout/osig_seekbar_0".equals(tag)) {
            return new OsigSeekbarBindingImpl(dataBindingComponent, view);
        }
        throw new IllegalArgumentException("The tag for osig_seekbar is invalid. Received: " + tag);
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
        static final HashMap<String, Integer> sKeys = new HashMap<>(3);

        private InnerLayoutIdLookup() {
        }

        static {
            sKeys.put("layout/common_tablet_rectangular_button_0", Integer.valueOf(R.layout.common_tablet_rectangular_button));
            sKeys.put("layout/osig_button_borderless_0", Integer.valueOf(R.layout.osig_button_borderless));
            sKeys.put("layout/osig_seekbar_0", Integer.valueOf(R.layout.osig_seekbar));
        }
    }
}
