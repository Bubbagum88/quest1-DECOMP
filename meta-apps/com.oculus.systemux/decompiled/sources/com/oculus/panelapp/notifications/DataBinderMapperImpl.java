package com.oculus.panelapp.notifications;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import androidx.databinding.DataBinderMapper;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.panelapp.notifications.databinding.NotificationFeedItemQdsBindingImpl;
import com.oculus.panelapp.notifications.databinding.NotificationFeedViewBindingImpl;
import com.oculus.updater.core.constants.OSUpdaterConstants;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;

/* loaded from: classes2.dex */
public class DataBinderMapperImpl extends DataBinderMapper {
    private static final SparseIntArray INTERNAL_LAYOUT_ID_LOOKUP = new SparseIntArray(2);
    private static final int LAYOUT_NOTIFICATIONFEEDITEMQDS = 1;
    private static final int LAYOUT_NOTIFICATIONFEEDVIEW = 2;

    static {
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.notification_feed_item_qds, 1);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.notification_feed_view, 2);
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
            if ("layout/notification_feed_item_qds_0".equals(tag)) {
                return new NotificationFeedItemQdsBindingImpl(dataBindingComponent, view);
            }
            throw new IllegalArgumentException("The tag for notification_feed_item_qds is invalid. Received: " + tag);
        }
        if (i2 != 2) {
            return null;
        }
        if ("layout/notification_feed_view_0".equals(tag)) {
            return new NotificationFeedViewBindingImpl(dataBindingComponent, view);
        }
        throw new IllegalArgumentException("The tag for notification_feed_view is invalid. Received: " + tag);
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
        ArrayList arrayList = new ArrayList(2);
        arrayList.add(new androidx.databinding.library.baseAdapters.DataBinderMapperImpl());
        arrayList.add(new com.oculus.tablet.DataBinderMapperImpl());
        return arrayList;
    }

    private static class InnerBrLookup {
        static final SparseArray<String> sKeys = new SparseArray<>(17);

        private InnerBrLookup() {
        }

        static {
            sKeys.put(0, "_all");
            sKeys.put(1, "activeIndicator");
            sKeys.put(2, "batteryIcon");
            sKeys.put(3, "batteryPercent");
            sKeys.put(4, "batteryTint");
            sKeys.put(5, "enabled");
            sKeys.put(6, "extendedBatteryConnected");
            sKeys.put(7, "icon");
            sKeys.put(8, "notification");
            sKeys.put(9, OSUpdaterConstants.EXTRA_PROGRESS_ID);
            sKeys.put(10, "progressDrawable");
            sKeys.put(11, "text");
            sKeys.put(12, "time");
            sKeys.put(13, "viewModel");
            sKeys.put(14, "wifiButtonCTA");
            sKeys.put(15, "wifiButtonIcon");
            sKeys.put(16, "wifiButtonTint");
        }
    }

    private static class InnerLayoutIdLookup {
        static final HashMap<String, Integer> sKeys = new HashMap<>(2);

        private InnerLayoutIdLookup() {
        }

        static {
            sKeys.put("layout/notification_feed_item_qds_0", Integer.valueOf(R.layout.notification_feed_item_qds));
            sKeys.put("layout/notification_feed_view_0", Integer.valueOf(R.layout.notification_feed_view));
        }
    }
}
