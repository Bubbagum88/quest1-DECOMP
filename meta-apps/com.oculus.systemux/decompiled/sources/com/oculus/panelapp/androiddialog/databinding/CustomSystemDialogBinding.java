package com.oculus.panelapp.androiddialog.databinding;

import android.view.LayoutInflater;
import android.view.TextureView;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.ImageView;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Barrier;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Guideline;
import androidx.core.widget.NestedScrollView;
import androidx.databinding.DataBindingUtil;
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

/* loaded from: classes.dex */
public abstract class CustomSystemDialogBinding extends ViewDataBinding {

    @NonNull
    public final OCBackButton backButton;

    @NonNull
    public final OCTextView body;

    @NonNull
    public final View bodyFadingEdge;

    @NonNull
    public final OCCheckbox checkbox;

    @NonNull
    public final ConstraintLayout checkboxContainer;

    @NonNull
    public final OCTextView checkboxText;

    @NonNull
    public final LinearLayout container;

    @NonNull
    public final LinearLayout containerScrollview;

    @NonNull
    public final NestedScrollView dialogScrollView;

    @NonNull
    public final Barrier heroBarrier;

    @NonNull
    public final ImageView heroImage;

    @NonNull
    public final TextureView heroVideo;

    @NonNull
    public final FrameLayout heroVideoContainer;

    @NonNull
    public final OCInfo highlightedText;

    @NonNull
    public final OCButton iconButton;

    @NonNull
    public final OCInfo infoBox;

    @NonNull
    public final OCRecyclerView list;

    @NonNull
    public final OCTextView listTitle;

    @NonNull
    public final LinearLayout listTitleContainer;

    @NonNull
    public final OCSpinner listTitleSpinner;

    @NonNull
    public final OCButton primaryButton;

    @NonNull
    public final OCProfilePhoto profilePhoto;

    @NonNull
    public final OCProgressBar progressBar;

    @NonNull
    public final OCSpinner progressSpinner;

    @NonNull
    public final OCButton secondaryButton;

    @NonNull
    public final ConstraintLayout switchContainer;

    @NonNull
    public final OCTextView switchLabel;

    @NonNull
    public final OCTextView switchText;

    @NonNull
    public final Guideline switchTextGuideline;

    @NonNull
    public final OCToggle switchToggle;

    @NonNull
    public final OCButton tertiaryButton;

    @NonNull
    public final OCTextView title;

    @NonNull
    public final ConstraintLayout titleContainer;

    @NonNull
    public final LinearLayout topButtonGroup;

    protected CustomSystemDialogBinding(Object obj, View view, int i, OCBackButton oCBackButton, OCTextView oCTextView, View view2, OCCheckbox oCCheckbox, ConstraintLayout constraintLayout, OCTextView oCTextView2, LinearLayout linearLayout, LinearLayout linearLayout2, NestedScrollView nestedScrollView, Barrier barrier, ImageView imageView, TextureView textureView, FrameLayout frameLayout, OCInfo oCInfo, OCButton oCButton, OCInfo oCInfo2, OCRecyclerView oCRecyclerView, OCTextView oCTextView3, LinearLayout linearLayout3, OCSpinner oCSpinner, OCButton oCButton2, OCProfilePhoto oCProfilePhoto, OCProgressBar oCProgressBar, OCSpinner oCSpinner2, OCButton oCButton3, ConstraintLayout constraintLayout2, OCTextView oCTextView4, OCTextView oCTextView5, Guideline guideline, OCToggle oCToggle, OCButton oCButton4, OCTextView oCTextView6, ConstraintLayout constraintLayout3, LinearLayout linearLayout4) {
        super(obj, view, i);
        this.backButton = oCBackButton;
        this.body = oCTextView;
        this.bodyFadingEdge = view2;
        this.checkbox = oCCheckbox;
        this.checkboxContainer = constraintLayout;
        this.checkboxText = oCTextView2;
        this.container = linearLayout;
        this.containerScrollview = linearLayout2;
        this.dialogScrollView = nestedScrollView;
        this.heroBarrier = barrier;
        this.heroImage = imageView;
        this.heroVideo = textureView;
        this.heroVideoContainer = frameLayout;
        this.highlightedText = oCInfo;
        this.iconButton = oCButton;
        this.infoBox = oCInfo2;
        this.list = oCRecyclerView;
        this.listTitle = oCTextView3;
        this.listTitleContainer = linearLayout3;
        this.listTitleSpinner = oCSpinner;
        this.primaryButton = oCButton2;
        this.profilePhoto = oCProfilePhoto;
        this.progressBar = oCProgressBar;
        this.progressSpinner = oCSpinner2;
        this.secondaryButton = oCButton3;
        this.switchContainer = constraintLayout2;
        this.switchLabel = oCTextView4;
        this.switchText = oCTextView5;
        this.switchTextGuideline = guideline;
        this.switchToggle = oCToggle;
        this.tertiaryButton = oCButton4;
        this.title = oCTextView6;
        this.titleContainer = constraintLayout3;
        this.topButtonGroup = linearLayout4;
    }

    @NonNull
    public static CustomSystemDialogBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static CustomSystemDialogBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (CustomSystemDialogBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.custom_system_dialog, viewGroup, z, obj);
    }

    @NonNull
    public static CustomSystemDialogBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static CustomSystemDialogBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (CustomSystemDialogBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.custom_system_dialog, null, false, obj);
    }

    public static CustomSystemDialogBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static CustomSystemDialogBinding bind(@NonNull View view, @Nullable Object obj) {
        return (CustomSystemDialogBinding) bind(obj, view, R.layout.custom_system_dialog);
    }
}
