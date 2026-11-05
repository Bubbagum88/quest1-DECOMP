package com.oculus.panelapp.sharing;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import androidx.databinding.DataBinderMapper;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.panelapp.sharing.databinding.SharingThumbnailButtonBindingImpl;
import com.oculus.panelapp.sharing.databinding.SharingViewBindingImpl;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;

/* loaded from: classes2.dex */
public class DataBinderMapperImpl extends DataBinderMapper {
    private static final SparseIntArray INTERNAL_LAYOUT_ID_LOOKUP = new SparseIntArray(2);
    private static final int LAYOUT_SHARINGTHUMBNAILBUTTON = 1;
    private static final int LAYOUT_SHARINGVIEW = 2;

    static {
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.sharing_thumbnail_button, 1);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.sharing_view, 2);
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
            if ("layout/sharing_thumbnail_button_0".equals(tag)) {
                return new SharingThumbnailButtonBindingImpl(dataBindingComponent, view);
            }
            throw new IllegalArgumentException("The tag for sharing_thumbnail_button is invalid. Received: " + tag);
        }
        if (i2 != 2) {
            return null;
        }
        if ("layout/sharing_view_0".equals(tag)) {
            return new SharingViewBindingImpl(dataBindingComponent, view);
        }
        throw new IllegalArgumentException("The tag for sharing_view is invalid. Received: " + tag);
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
        arrayList.add(new com.oculus.common.captureutil.DataBinderMapperImpl());
        return arrayList;
    }

    private static class InnerBrLookup {
        static final SparseArray<String> sKeys = new SparseArray<>(24);

        private InnerBrLookup() {
        }

        static {
            sKeys.put(0, "_all");
            sKeys.put(1, "appName");
            sKeys.put(2, "captureAllowed");
            sKeys.put(3, "captureSettingsVisible");
            sKeys.put(4, "castingAllowed");
            sKeys.put(5, "castingText");
            sKeys.put(6, "enableSharingPanelSync");
            sKeys.put(7, "inviteEnabled");
            sKeys.put(8, "isAbuseReportRecording");
            sKeys.put(9, "isCameraPanelEnabled");
            sKeys.put(10, "isContextMenuButtonHovered");
            sKeys.put(11, "isControlBarEnabled");
            sKeys.put(12, "isHovered");
            sKeys.put(13, "isNewTakePhotoIconEnabled");
            sKeys.put(14, "isVideo");
            sKeys.put(15, "livestreamAllowed");
            sKeys.put(16, "livestreamingText");
            sKeys.put(17, "recordingIcon");
            sKeys.put(18, "recordingText");
            sKeys.put(19, "syncStatus");
            sKeys.put(20, "thumbnail");
            sKeys.put(21, "videoLength");
            sKeys.put(22, "videoRecordingButtonEnabled");
            sKeys.put(23, "viewModel");
        }
    }

    private static class InnerLayoutIdLookup {
        static final HashMap<String, Integer> sKeys = new HashMap<>(2);

        private InnerLayoutIdLookup() {
        }

        static {
            sKeys.put("layout/sharing_thumbnail_button_0", Integer.valueOf(R.layout.sharing_thumbnail_button));
            sKeys.put("layout/sharing_view_0", Integer.valueOf(R.layout.sharing_view));
        }
    }
}
