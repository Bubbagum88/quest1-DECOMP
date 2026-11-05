package com.oculus.panelapp.controlbar;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import androidx.databinding.DataBinderMapper;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.panelapp.controlbar.databinding.ControlBarViewBindingImpl;
import com.oculus.panelapp.controlbar.databinding.IconMenuItemBindingImpl;
import com.oculus.panelapp.controlbar.databinding.OverflowMenuViewBindingImpl;
import com.oculus.panelapp.controlbar.databinding.TextMenuItemBindingImpl;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;

/* loaded from: classes2.dex */
public class DataBinderMapperImpl extends DataBinderMapper {
    private static final SparseIntArray INTERNAL_LAYOUT_ID_LOOKUP = new SparseIntArray(4);
    private static final int LAYOUT_CONTROLBARVIEW = 1;
    private static final int LAYOUT_ICONMENUITEM = 2;
    private static final int LAYOUT_OVERFLOWMENUVIEW = 3;
    private static final int LAYOUT_TEXTMENUITEM = 4;

    static {
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.control_bar_view, 1);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.icon_menu_item, 2);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.overflow_menu_view, 3);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.text_menu_item, 4);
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
            if ("layout/control_bar_view_0".equals(tag)) {
                return new ControlBarViewBindingImpl(dataBindingComponent, view);
            }
            throw new IllegalArgumentException("The tag for control_bar_view is invalid. Received: " + tag);
        }
        if (i2 == 2) {
            if ("layout/icon_menu_item_0".equals(tag)) {
                return new IconMenuItemBindingImpl(dataBindingComponent, view);
            }
            throw new IllegalArgumentException("The tag for icon_menu_item is invalid. Received: " + tag);
        }
        if (i2 == 3) {
            if ("layout/overflow_menu_view_0".equals(tag)) {
                return new OverflowMenuViewBindingImpl(dataBindingComponent, view);
            }
            throw new IllegalArgumentException("The tag for overflow_menu_view is invalid. Received: " + tag);
        }
        if (i2 != 4) {
            return null;
        }
        if ("layout/text_menu_item_0".equals(tag)) {
            return new TextMenuItemBindingImpl(dataBindingComponent, view);
        }
        throw new IllegalArgumentException("The tag for text_menu_item is invalid. Received: " + tag);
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
        static final SparseArray<String> sKeys = new SparseArray<>(9);

        private InnerBrLookup() {
        }

        static {
            sKeys.put(0, "_all");
            sKeys.put(1, ControlBarState.CONTROL_BAR_DISPLAY_NAME);
            sKeys.put(2, "iconColor");
            sKeys.put(3, "isHovered");
            sKeys.put(4, "menuItem");
            sKeys.put(5, "qdsStyleManager");
            sKeys.put(6, "secondaryTextColor");
            sKeys.put(7, "textColor");
            sKeys.put(8, "viewModel");
        }
    }

    private static class InnerLayoutIdLookup {
        static final HashMap<String, Integer> sKeys = new HashMap<>(4);

        private InnerLayoutIdLookup() {
        }

        static {
            sKeys.put("layout/control_bar_view_0", Integer.valueOf(R.layout.control_bar_view));
            sKeys.put("layout/icon_menu_item_0", Integer.valueOf(R.layout.icon_menu_item));
            sKeys.put("layout/overflow_menu_view_0", Integer.valueOf(R.layout.overflow_menu_view));
            sKeys.put("layout/text_menu_item_0", Integer.valueOf(R.layout.text_menu_item));
        }
    }
}
