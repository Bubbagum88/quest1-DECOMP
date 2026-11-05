package com.oculus.panelapp.androiddialog;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import androidx.databinding.DataBinderMapper;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.panelapp.androiddialog.databinding.BackToTopBindingImpl;
import com.oculus.panelapp.androiddialog.databinding.CustomDialogRowBindingImpl;
import com.oculus.panelapp.androiddialog.databinding.CustomSystemDialogBindingImpl;
import com.oculus.panelapp.androiddialog.databinding.DialogBodyBindingImpl;
import com.oculus.panelapp.androiddialog.databinding.DialogTitleBindingImpl;
import com.oculus.panelapp.androiddialog.databinding.FilePickerDialogBindingImpl;
import com.oculus.panelapp.androiddialog.databinding.FilePickerPreviewBindingImpl;
import com.oculus.panelapp.androiddialog.databinding.FilePickerRowBindingImpl;
import com.oculus.panelapp.androiddialog.databinding.LivestreamSettingDialogBindingImpl;
import com.oculus.panelapp.androiddialog.databinding.LockDialogForgotStepsBindingImpl;
import com.oculus.panelapp.androiddialog.databinding.SecurityPatternLockDialogBindingImpl;
import com.oculus.panelapp.androiddialog.databinding.SecurityPinLockDialogBindingImpl;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;

/* loaded from: classes.dex */
public class DataBinderMapperImpl extends DataBinderMapper {
    private static final SparseIntArray INTERNAL_LAYOUT_ID_LOOKUP = new SparseIntArray(12);
    private static final int LAYOUT_BACKTOTOP = 1;
    private static final int LAYOUT_CUSTOMDIALOGROW = 2;
    private static final int LAYOUT_CUSTOMSYSTEMDIALOG = 3;
    private static final int LAYOUT_DIALOGBODY = 4;
    private static final int LAYOUT_DIALOGTITLE = 5;
    private static final int LAYOUT_FILEPICKERDIALOG = 6;
    private static final int LAYOUT_FILEPICKERPREVIEW = 7;
    private static final int LAYOUT_FILEPICKERROW = 8;
    private static final int LAYOUT_LIVESTREAMSETTINGDIALOG = 9;
    private static final int LAYOUT_LOCKDIALOGFORGOTSTEPS = 10;
    private static final int LAYOUT_SECURITYPATTERNLOCKDIALOG = 11;
    private static final int LAYOUT_SECURITYPINLOCKDIALOG = 12;

    static {
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.back_to_top, 1);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.custom_dialog_row, 2);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.custom_system_dialog, 3);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.dialog_body, 4);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.dialog_title, 5);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.file_picker_dialog, 6);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.file_picker_preview, 7);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.file_picker_row, 8);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.livestream_setting_dialog, 9);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.lock_dialog_forgot_steps, 10);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.security_pattern_lock_dialog, 11);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.security_pin_lock_dialog, 12);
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
        switch (i2) {
            case 1:
                if ("layout/back_to_top_0".equals(tag)) {
                    return new BackToTopBindingImpl(dataBindingComponent, new View[]{view});
                }
                throw new IllegalArgumentException("The tag for back_to_top is invalid. Received: " + tag);
            case 2:
                if ("layout/custom_dialog_row_0".equals(tag)) {
                    return new CustomDialogRowBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for custom_dialog_row is invalid. Received: " + tag);
            case 3:
                if ("layout/custom_system_dialog_0".equals(tag)) {
                    return new CustomSystemDialogBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for custom_system_dialog is invalid. Received: " + tag);
            case 4:
                if ("layout/dialog_body_0".equals(tag)) {
                    return new DialogBodyBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for dialog_body is invalid. Received: " + tag);
            case 5:
                if ("layout/dialog_title_0".equals(tag)) {
                    return new DialogTitleBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for dialog_title is invalid. Received: " + tag);
            case 6:
                if ("layout/file_picker_dialog_0".equals(tag)) {
                    return new FilePickerDialogBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for file_picker_dialog is invalid. Received: " + tag);
            case 7:
                if ("layout/file_picker_preview_0".equals(tag)) {
                    return new FilePickerPreviewBindingImpl(dataBindingComponent, new View[]{view});
                }
                throw new IllegalArgumentException("The tag for file_picker_preview is invalid. Received: " + tag);
            case 8:
                if ("layout/file_picker_row_0".equals(tag)) {
                    return new FilePickerRowBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for file_picker_row is invalid. Received: " + tag);
            case 9:
                if ("layout/livestream_setting_dialog_0".equals(tag)) {
                    return new LivestreamSettingDialogBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for livestream_setting_dialog is invalid. Received: " + tag);
            case 10:
                if ("layout/lock_dialog_forgot_steps_0".equals(tag)) {
                    return new LockDialogForgotStepsBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for lock_dialog_forgot_steps is invalid. Received: " + tag);
            case 11:
                if ("layout/security_pattern_lock_dialog_0".equals(tag)) {
                    return new SecurityPatternLockDialogBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for security_pattern_lock_dialog is invalid. Received: " + tag);
            case 12:
                if ("layout/security_pin_lock_dialog_0".equals(tag)) {
                    return new SecurityPinLockDialogBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for security_pin_lock_dialog is invalid. Received: " + tag);
            default:
                return null;
        }
    }

    @Override // androidx.databinding.DataBinderMapper
    public ViewDataBinding getDataBinder(DataBindingComponent dataBindingComponent, View[] viewArr, int i) {
        int i2;
        if (viewArr != null && viewArr.length != 0 && (i2 = INTERNAL_LAYOUT_ID_LOOKUP.get(i)) > 0) {
            Object tag = viewArr[0].getTag();
            if (tag == null) {
                throw new RuntimeException("view must have a tag");
            }
            if (i2 == 1) {
                if ("layout/back_to_top_0".equals(tag)) {
                    return new BackToTopBindingImpl(dataBindingComponent, viewArr);
                }
                throw new IllegalArgumentException("The tag for back_to_top is invalid. Received: " + tag);
            }
            if (i2 == 7) {
                if ("layout/file_picker_preview_0".equals(tag)) {
                    return new FilePickerPreviewBindingImpl(dataBindingComponent, viewArr);
                }
                throw new IllegalArgumentException("The tag for file_picker_preview is invalid. Received: " + tag);
            }
        }
        return null;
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
        static final SparseArray<String> sKeys = new SparseArray<>(18);

        private InnerBrLookup() {
        }

        static {
            sKeys.put(0, "_all");
            sKeys.put(1, "confirmButtonText");
            sKeys.put(2, "dialogBodyText");
            sKeys.put(3, "dialogTitleText");
            sKeys.put(4, "isBackButtonVisible");
            sKeys.put(5, "isClearButtonVisible");
            sKeys.put(6, "isConfirmButtonVisible");
            sKeys.put(7, "isForgotStepsVisible");
            sKeys.put(8, "isInfoTextVisible");
            sKeys.put(9, "isSetLockButtonsEnabled");
            sKeys.put(10, "secondaryButtonText");
            sKeys.put(11, "selectedFileDateAdded");
            sKeys.put(12, "selectedFileDimensions");
            sKeys.put(13, "selectedFileDuration");
            sKeys.put(14, "selectedFileName");
            sKeys.put(15, "selectedFilePath");
            sKeys.put(16, "selectedFileTypeAndSize");
            sKeys.put(17, "viewModel");
        }
    }

    private static class InnerLayoutIdLookup {
        static final HashMap<String, Integer> sKeys = new HashMap<>(12);

        private InnerLayoutIdLookup() {
        }

        static {
            sKeys.put("layout/back_to_top_0", Integer.valueOf(R.layout.back_to_top));
            sKeys.put("layout/custom_dialog_row_0", Integer.valueOf(R.layout.custom_dialog_row));
            sKeys.put("layout/custom_system_dialog_0", Integer.valueOf(R.layout.custom_system_dialog));
            sKeys.put("layout/dialog_body_0", Integer.valueOf(R.layout.dialog_body));
            sKeys.put("layout/dialog_title_0", Integer.valueOf(R.layout.dialog_title));
            sKeys.put("layout/file_picker_dialog_0", Integer.valueOf(R.layout.file_picker_dialog));
            sKeys.put("layout/file_picker_preview_0", Integer.valueOf(R.layout.file_picker_preview));
            sKeys.put("layout/file_picker_row_0", Integer.valueOf(R.layout.file_picker_row));
            sKeys.put("layout/livestream_setting_dialog_0", Integer.valueOf(R.layout.livestream_setting_dialog));
            sKeys.put("layout/lock_dialog_forgot_steps_0", Integer.valueOf(R.layout.lock_dialog_forgot_steps));
            sKeys.put("layout/security_pattern_lock_dialog_0", Integer.valueOf(R.layout.security_pattern_lock_dialog));
            sKeys.put("layout/security_pin_lock_dialog_0", Integer.valueOf(R.layout.security_pin_lock_dialog));
        }
    }
}
