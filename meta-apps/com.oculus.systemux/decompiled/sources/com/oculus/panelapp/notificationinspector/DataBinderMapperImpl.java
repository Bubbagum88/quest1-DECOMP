package com.oculus.panelapp.notificationinspector;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import androidx.databinding.DataBinderMapper;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.assistant.service.api.panel.AssistantDialogContract;
import com.oculus.panelapp.notificationinspector.databinding.NotificationInspectorItemBindingImpl;
import com.oculus.panelapp.notificationinspector.databinding.NotificationInspectorViewBindingImpl;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;

/* loaded from: classes2.dex */
public class DataBinderMapperImpl extends DataBinderMapper {
    private static final SparseIntArray INTERNAL_LAYOUT_ID_LOOKUP = new SparseIntArray(2);
    private static final int LAYOUT_NOTIFICATIONINSPECTORITEM = 1;
    private static final int LAYOUT_NOTIFICATIONINSPECTORVIEW = 2;

    static {
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.notification_inspector_item, 1);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.notification_inspector_view, 2);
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
            if ("layout/notification_inspector_item_0".equals(tag)) {
                return new NotificationInspectorItemBindingImpl(dataBindingComponent, view);
            }
            throw new IllegalArgumentException("The tag for notification_inspector_item is invalid. Received: " + tag);
        }
        if (i2 != 2) {
            return null;
        }
        if ("layout/notification_inspector_view_0".equals(tag)) {
            return new NotificationInspectorViewBindingImpl(dataBindingComponent, view);
        }
        throw new IllegalArgumentException("The tag for notification_inspector_view is invalid. Received: " + tag);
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
        static final SparseArray<String> sKeys = new SparseArray<>(12);

        private InnerBrLookup() {
        }

        static {
            sKeys.put(0, "_all");
            sKeys.put(1, "batteryIcon");
            sKeys.put(2, "batteryPercent");
            sKeys.put(3, "batteryTint");
            sKeys.put(4, "extendedBatteryConnected");
            sKeys.put(5, AssistantDialogContract.MultiselectionDialog.Items.LABEL);
            sKeys.put(6, "text");
            sKeys.put(7, "time");
            sKeys.put(8, "viewModel");
            sKeys.put(9, "wifiButtonCTA");
            sKeys.put(10, "wifiButtonIcon");
            sKeys.put(11, "wifiButtonTint");
        }
    }

    private static class InnerLayoutIdLookup {
        static final HashMap<String, Integer> sKeys = new HashMap<>(2);

        private InnerLayoutIdLookup() {
        }

        static {
            sKeys.put("layout/notification_inspector_item_0", Integer.valueOf(R.layout.notification_inspector_item));
            sKeys.put("layout/notification_inspector_view_0", Integer.valueOf(R.layout.notification_inspector_view));
        }
    }
}
