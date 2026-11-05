package com.oculus.panelapp.androiddialog.databinding;

import android.util.SparseIntArray;
import android.view.TextureView;
import android.view.View;
import android.widget.FrameLayout;
import android.widget.ImageView;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Barrier;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Guideline;
import androidx.core.widget.NestedScrollView;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCCheckbox;
import com.oculus.ocui.OCInfo;
import com.oculus.ocui.OCProfilePhoto;
import com.oculus.ocui.OCProgressBar;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.ocui.OCToggle;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.panelapp.androiddialog.dialogs.custom.CustomDialog;

/* loaded from: classes.dex */
public class CustomSystemDialogBindingImpl extends CustomSystemDialogBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    @NonNull
    private final CustomDialog mboundView0;

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean setVariable(int i, @Nullable Object obj) {
        return true;
    }

    static {
        sViewsWithIds.put(R.id.container, 1);
        sViewsWithIds.put(R.id.profile_photo, 2);
        sViewsWithIds.put(R.id.hero_video_container, 3);
        sViewsWithIds.put(R.id.hero_video, 4);
        sViewsWithIds.put(R.id.hero_image, 5);
        sViewsWithIds.put(R.id.hero_barrier, 6);
        sViewsWithIds.put(R.id.back_button, 7);
        sViewsWithIds.put(R.id.title_container, 8);
        sViewsWithIds.put(R.id.title, 9);
        sViewsWithIds.put(R.id.progress_spinner, 10);
        sViewsWithIds.put(R.id.icon_button, 11);
        sViewsWithIds.put(R.id.dialog_scroll_view, 12);
        sViewsWithIds.put(R.id.container_scrollview, 13);
        sViewsWithIds.put(R.id.progress_bar, 14);
        sViewsWithIds.put(R.id.highlighted_text, 15);
        sViewsWithIds.put(R.id.body, 16);
        sViewsWithIds.put(R.id.switch_container, 17);
        sViewsWithIds.put(R.id.switch_label, 18);
        sViewsWithIds.put(R.id.switch_text, 19);
        sViewsWithIds.put(R.id.switch_text_guideline, 20);
        sViewsWithIds.put(R.id.switch_toggle, 21);
        sViewsWithIds.put(R.id.checkbox_container, 22);
        sViewsWithIds.put(R.id.checkbox, 23);
        sViewsWithIds.put(R.id.checkbox_text, 24);
        sViewsWithIds.put(R.id.info_box, 25);
        sViewsWithIds.put(R.id.list_title_container, 26);
        sViewsWithIds.put(R.id.list_title, 27);
        sViewsWithIds.put(R.id.list_title_spinner, 28);
        sViewsWithIds.put(R.id.list, 29);
        sViewsWithIds.put(R.id.body_fading_edge, 30);
        sViewsWithIds.put(R.id.top_button_group, 31);
        sViewsWithIds.put(R.id.secondary_button, 32);
        sViewsWithIds.put(R.id.primary_button, 33);
        sViewsWithIds.put(R.id.tertiary_button, 34);
    }

    public CustomSystemDialogBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 35, sIncludes, sViewsWithIds));
    }

    private CustomSystemDialogBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 0, (OCBackButton) objArr[7], (OCTextView) objArr[16], (View) objArr[30], (OCCheckbox) objArr[23], (ConstraintLayout) objArr[22], (OCTextView) objArr[24], (LinearLayout) objArr[1], (LinearLayout) objArr[13], (NestedScrollView) objArr[12], (Barrier) objArr[6], (ImageView) objArr[5], (TextureView) objArr[4], (FrameLayout) objArr[3], (OCInfo) objArr[15], (OCButton) objArr[11], (OCInfo) objArr[25], (OCRecyclerView) objArr[29], (OCTextView) objArr[27], (LinearLayout) objArr[26], (OCSpinner) objArr[28], (OCButton) objArr[33], (OCProfilePhoto) objArr[2], (OCProgressBar) objArr[14], (OCSpinner) objArr[10], (OCButton) objArr[32], (ConstraintLayout) objArr[17], (OCTextView) objArr[18], (OCTextView) objArr[19], (Guideline) objArr[20], (OCToggle) objArr[21], (OCButton) objArr[34], (OCTextView) objArr[9], (ConstraintLayout) objArr[8], (LinearLayout) objArr[31]);
        this.mDirtyFlags = -1L;
        this.mboundView0 = (CustomDialog) objArr[0];
        this.mboundView0.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 1L;
        }
        requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean hasPendingBindings() {
        synchronized (this) {
            return this.mDirtyFlags != 0;
        }
    }

    @Override // androidx.databinding.ViewDataBinding
    protected void executeBindings() {
        synchronized (this) {
            long j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
    }
}
