package com.oculus.panelapp.bugreporter.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCCheckbox;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.bugreporter.DataPermissionViewModel;
import com.oculus.panelapp.bugreporter.R;

/* loaded from: classes2.dex */
public abstract class BugReportDataPermissionViewBinding extends ViewDataBinding {

    @NonNull
    public final OCBackButton backButton;

    @NonNull
    public final OCButton cancelButton;

    @NonNull
    public final OCCheckbox checkbox;

    @NonNull
    public final OCTextView checkboxLabel;

    @Bindable
    protected DataPermissionViewModel mViewModel;

    @NonNull
    public final OCTextView metaOnlyNote;

    @NonNull
    public final OCButton submitButton;

    @NonNull
    public final OCTextView systemInformation;

    @NonNull
    public final OCTextView systemLabel;

    @NonNull
    public final OCTextView title;

    public abstract void setViewModel(@Nullable DataPermissionViewModel dataPermissionViewModel);

    protected BugReportDataPermissionViewBinding(Object obj, View view, int i, OCBackButton oCBackButton, OCButton oCButton, OCCheckbox oCCheckbox, OCTextView oCTextView, OCTextView oCTextView2, OCButton oCButton2, OCTextView oCTextView3, OCTextView oCTextView4, OCTextView oCTextView5) {
        super(obj, view, i);
        this.backButton = oCBackButton;
        this.cancelButton = oCButton;
        this.checkbox = oCCheckbox;
        this.checkboxLabel = oCTextView;
        this.metaOnlyNote = oCTextView2;
        this.submitButton = oCButton2;
        this.systemInformation = oCTextView3;
        this.systemLabel = oCTextView4;
        this.title = oCTextView5;
    }

    @Nullable
    public DataPermissionViewModel getViewModel() {
        return this.mViewModel;
    }

    @NonNull
    public static BugReportDataPermissionViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static BugReportDataPermissionViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (BugReportDataPermissionViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.bug_report_data_permission_view, viewGroup, z, obj);
    }

    @NonNull
    public static BugReportDataPermissionViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static BugReportDataPermissionViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (BugReportDataPermissionViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.bug_report_data_permission_view, null, false, obj);
    }

    public static BugReportDataPermissionViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static BugReportDataPermissionViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (BugReportDataPermissionViewBinding) bind(obj, view, R.layout.bug_report_data_permission_view);
    }
}
