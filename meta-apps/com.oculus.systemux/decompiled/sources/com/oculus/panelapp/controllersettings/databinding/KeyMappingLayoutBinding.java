package com.oculus.panelapp.controllersettings.databinding;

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
import com.oculus.ocui.OCRadioButton;
import com.oculus.ocui.OCRadioGroup;
import com.oculus.ocui.OCSelect;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.controllersettings.R;
import com.oculus.panelapp.controllersettings.mapping.ControllerMappingViewModel;

/* loaded from: classes2.dex */
public abstract class KeyMappingLayoutBinding extends ViewDataBinding {

    @NonNull
    public final OCButton applyButton;

    @NonNull
    public final OCBackButton backButton;

    @NonNull
    public final OCTextView controllerMappingInstructions;

    @NonNull
    public final OCTextView controllerMappingTitle;

    @NonNull
    public final OCTextView controllerTriggerMissingText;

    @NonNull
    public final OCSelect dropdownSelectionA;

    @NonNull
    public final OCSelect dropdownSelectionB;

    @NonNull
    public final OCSelect dropdownSelectionLG;

    @NonNull
    public final OCSelect dropdownSelectionLS;

    @NonNull
    public final OCSelect dropdownSelectionLT;

    @NonNull
    public final OCSelect dropdownSelectionMENU;

    @NonNull
    public final OCSelect dropdownSelectionOCULUS;

    @NonNull
    public final OCSelect dropdownSelectionRG;

    @NonNull
    public final OCSelect dropdownSelectionRS;

    @NonNull
    public final OCSelect dropdownSelectionRT;

    @NonNull
    public final OCSelect dropdownSelectionX;

    @NonNull
    public final OCSelect dropdownSelectionY;

    @NonNull
    public final OCRadioButton leftOnly;

    @Bindable
    protected ControllerMappingViewModel mViewModel;

    @NonNull
    public final OCRadioGroup mappingModeGroup;

    @NonNull
    public final OCTextView originalKeyTextA;

    @NonNull
    public final OCTextView originalKeyTextB;

    @NonNull
    public final OCTextView originalKeyTextLG;

    @NonNull
    public final OCTextView originalKeyTextLS;

    @NonNull
    public final OCTextView originalKeyTextLT;

    @NonNull
    public final OCTextView originalKeyTextMENU;

    @NonNull
    public final OCTextView originalKeyTextOCULUS;

    @NonNull
    public final OCTextView originalKeyTextRG;

    @NonNull
    public final OCTextView originalKeyTextRS;

    @NonNull
    public final OCTextView originalKeyTextRT;

    @NonNull
    public final OCTextView originalKeyTextX;

    @NonNull
    public final OCTextView originalKeyTextY;

    @NonNull
    public final OCButton resetDefaultButton;

    @NonNull
    public final OCRadioButton rightOnly;

    @NonNull
    public final OCRadioButton twoHanded;

    @NonNull
    public final OCTextView validMappingText;

    public abstract void setViewModel(@Nullable ControllerMappingViewModel controllerMappingViewModel);

    protected KeyMappingLayoutBinding(Object obj, View view, int i, OCButton oCButton, OCBackButton oCBackButton, OCTextView oCTextView, OCTextView oCTextView2, OCTextView oCTextView3, OCSelect oCSelect, OCSelect oCSelect2, OCSelect oCSelect3, OCSelect oCSelect4, OCSelect oCSelect5, OCSelect oCSelect6, OCSelect oCSelect7, OCSelect oCSelect8, OCSelect oCSelect9, OCSelect oCSelect10, OCSelect oCSelect11, OCSelect oCSelect12, OCRadioButton oCRadioButton, OCRadioGroup oCRadioGroup, OCTextView oCTextView4, OCTextView oCTextView5, OCTextView oCTextView6, OCTextView oCTextView7, OCTextView oCTextView8, OCTextView oCTextView9, OCTextView oCTextView10, OCTextView oCTextView11, OCTextView oCTextView12, OCTextView oCTextView13, OCTextView oCTextView14, OCTextView oCTextView15, OCButton oCButton2, OCRadioButton oCRadioButton2, OCRadioButton oCRadioButton3, OCTextView oCTextView16) {
        super(obj, view, i);
        this.applyButton = oCButton;
        this.backButton = oCBackButton;
        this.controllerMappingInstructions = oCTextView;
        this.controllerMappingTitle = oCTextView2;
        this.controllerTriggerMissingText = oCTextView3;
        this.dropdownSelectionA = oCSelect;
        this.dropdownSelectionB = oCSelect2;
        this.dropdownSelectionLG = oCSelect3;
        this.dropdownSelectionLS = oCSelect4;
        this.dropdownSelectionLT = oCSelect5;
        this.dropdownSelectionMENU = oCSelect6;
        this.dropdownSelectionOCULUS = oCSelect7;
        this.dropdownSelectionRG = oCSelect8;
        this.dropdownSelectionRS = oCSelect9;
        this.dropdownSelectionRT = oCSelect10;
        this.dropdownSelectionX = oCSelect11;
        this.dropdownSelectionY = oCSelect12;
        this.leftOnly = oCRadioButton;
        this.mappingModeGroup = oCRadioGroup;
        this.originalKeyTextA = oCTextView4;
        this.originalKeyTextB = oCTextView5;
        this.originalKeyTextLG = oCTextView6;
        this.originalKeyTextLS = oCTextView7;
        this.originalKeyTextLT = oCTextView8;
        this.originalKeyTextMENU = oCTextView9;
        this.originalKeyTextOCULUS = oCTextView10;
        this.originalKeyTextRG = oCTextView11;
        this.originalKeyTextRS = oCTextView12;
        this.originalKeyTextRT = oCTextView13;
        this.originalKeyTextX = oCTextView14;
        this.originalKeyTextY = oCTextView15;
        this.resetDefaultButton = oCButton2;
        this.rightOnly = oCRadioButton2;
        this.twoHanded = oCRadioButton3;
        this.validMappingText = oCTextView16;
    }

    @Nullable
    public ControllerMappingViewModel getViewModel() {
        return this.mViewModel;
    }

    @NonNull
    public static KeyMappingLayoutBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static KeyMappingLayoutBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (KeyMappingLayoutBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.key_mapping_layout, viewGroup, z, obj);
    }

    @NonNull
    public static KeyMappingLayoutBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static KeyMappingLayoutBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (KeyMappingLayoutBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.key_mapping_layout, null, false, obj);
    }

    public static KeyMappingLayoutBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static KeyMappingLayoutBinding bind(@NonNull View view, @Nullable Object obj) {
        return (KeyMappingLayoutBinding) bind(obj, view, R.layout.key_mapping_layout);
    }
}
