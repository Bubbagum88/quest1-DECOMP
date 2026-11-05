package com.oculus.panelapp.bugreporter;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import androidx.databinding.DataBinderMapper;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.panelapp.bugreporter.databinding.BugReportCameraRollImageBindingImpl;
import com.oculus.panelapp.bugreporter.databinding.BugReportCameraRollPlaceholderBindingImpl;
import com.oculus.panelapp.bugreporter.databinding.BugReportDataPermissionViewBindingImpl;
import com.oculus.panelapp.bugreporter.databinding.BugReportDescriptionViewBindingImpl;
import com.oculus.panelapp.bugreporter.databinding.BugReportMediaViewBindingImpl;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;

/* loaded from: classes2.dex */
public class DataBinderMapperImpl extends DataBinderMapper {
    private static final SparseIntArray INTERNAL_LAYOUT_ID_LOOKUP = new SparseIntArray(5);
    private static final int LAYOUT_BUGREPORTCAMERAROLLIMAGE = 1;
    private static final int LAYOUT_BUGREPORTCAMERAROLLPLACEHOLDER = 2;
    private static final int LAYOUT_BUGREPORTDATAPERMISSIONVIEW = 3;
    private static final int LAYOUT_BUGREPORTDESCRIPTIONVIEW = 4;
    private static final int LAYOUT_BUGREPORTMEDIAVIEW = 5;

    static {
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.bug_report_camera_roll_image, 1);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.bug_report_camera_roll_placeholder, 2);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.bug_report_data_permission_view, 3);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.bug_report_description_view, 4);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.bug_report_media_view, 5);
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
            if ("layout/bug_report_camera_roll_image_0".equals(tag)) {
                return new BugReportCameraRollImageBindingImpl(dataBindingComponent, view);
            }
            throw new IllegalArgumentException("The tag for bug_report_camera_roll_image is invalid. Received: " + tag);
        }
        if (i2 == 2) {
            if ("layout/bug_report_camera_roll_placeholder_0".equals(tag)) {
                return new BugReportCameraRollPlaceholderBindingImpl(dataBindingComponent, view);
            }
            throw new IllegalArgumentException("The tag for bug_report_camera_roll_placeholder is invalid. Received: " + tag);
        }
        if (i2 == 3) {
            if ("layout/bug_report_data_permission_view_0".equals(tag)) {
                return new BugReportDataPermissionViewBindingImpl(dataBindingComponent, view);
            }
            throw new IllegalArgumentException("The tag for bug_report_data_permission_view is invalid. Received: " + tag);
        }
        if (i2 == 4) {
            if ("layout/bug_report_description_view_0".equals(tag)) {
                return new BugReportDescriptionViewBindingImpl(dataBindingComponent, view);
            }
            throw new IllegalArgumentException("The tag for bug_report_description_view is invalid. Received: " + tag);
        }
        if (i2 != 5) {
            return null;
        }
        if ("layout/bug_report_media_view_0".equals(tag)) {
            return new BugReportMediaViewBindingImpl(dataBindingComponent, view);
        }
        throw new IllegalArgumentException("The tag for bug_report_media_view is invalid. Received: " + tag);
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
        static final SparseArray<String> sKeys = new SparseArray<>(19);

        private InnerBrLookup() {
        }

        static {
            sKeys.put(0, "_all");
            sKeys.put(1, "attachLogs");
            sKeys.put(2, "bugCategory");
            sKeys.put(3, "bugType");
            sKeys.put(4, "continueButtonEnabled");
            sKeys.put(5, "continueButtonText");
            sKeys.put(6, "descriptionText");
            sKeys.put(7, "hasExceededFileSizeLimit");
            sKeys.put(8, "hasPreselectedPhoto");
            sKeys.put(9, "includeScreenshot");
            sKeys.put(10, "includeVideoBuffer");
            sKeys.put(11, "includeVrs");
            sKeys.put(12, "screenshot");
            sKeys.put(13, "textOptional");
            sKeys.put(14, "vRSRewindEnabled");
            sKeys.put(15, "videoBufferAllowed");
            sKeys.put(16, "videoBufferAvailable");
            sKeys.put(17, "viewModel");
            sKeys.put(18, "vrsAvailable");
        }
    }

    private static class InnerLayoutIdLookup {
        static final HashMap<String, Integer> sKeys = new HashMap<>(5);

        private InnerLayoutIdLookup() {
        }

        static {
            sKeys.put("layout/bug_report_camera_roll_image_0", Integer.valueOf(R.layout.bug_report_camera_roll_image));
            sKeys.put("layout/bug_report_camera_roll_placeholder_0", Integer.valueOf(R.layout.bug_report_camera_roll_placeholder));
            sKeys.put("layout/bug_report_data_permission_view_0", Integer.valueOf(R.layout.bug_report_data_permission_view));
            sKeys.put("layout/bug_report_description_view_0", Integer.valueOf(R.layout.bug_report_description_view));
            sKeys.put("layout/bug_report_media_view_0", Integer.valueOf(R.layout.bug_report_media_view));
        }
    }
}
