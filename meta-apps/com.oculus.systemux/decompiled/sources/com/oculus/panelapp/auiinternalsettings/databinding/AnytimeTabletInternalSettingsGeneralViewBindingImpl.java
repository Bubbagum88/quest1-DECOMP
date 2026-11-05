package com.oculus.panelapp.auiinternalsettings.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.auiinternalsettings.InternalSettingsEditText;
import com.oculus.panelapp.auiinternalsettings.InternalSettingsGeneralView;
import com.oculus.panelapp.auiinternalsettings.R;
import com.oculus.tablet.ui.ToggleButton;

/* loaded from: classes.dex */
public class AnytimeTabletInternalSettingsGeneralViewBindingImpl extends AnytimeTabletInternalSettingsGeneralViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean setVariable(int i, @Nullable Object obj) {
        return true;
    }

    static {
        sViewsWithIds.put(R.id.debug_shell_settings_title, 1);
        sViewsWithIds.put(R.id.debug_shell_settings_button, 2);
        sViewsWithIds.put(R.id.debug_pin_debug_bar_title, 3);
        sViewsWithIds.put(R.id.debug_pin_debug_bar_button, 4);
        sViewsWithIds.put(R.id.debug_keyboard_test_title, 5);
        sViewsWithIds.put(R.id.debug_keyboard_test_input, 6);
        sViewsWithIds.put(R.id.debug_file_picker_title, 7);
        sViewsWithIds.put(R.id.debug_file_picker_button, 8);
        sViewsWithIds.put(R.id.debug_file_picker_selected_file_title, 9);
        sViewsWithIds.put(R.id.debug_file_picker_selected_file, 10);
        sViewsWithIds.put(R.id.debug_dialog_with_all_options_title, 11);
        sViewsWithIds.put(R.id.button_dialog_with_all_options, 12);
        sViewsWithIds.put(R.id.onboarding_tutorial_title, 13);
        sViewsWithIds.put(R.id.onboarding_tutorial, 14);
        sViewsWithIds.put(R.id.multitask_tutorial_title, 15);
        sViewsWithIds.put(R.id.reset_aui_multitask_tutorial_button, 16);
        sViewsWithIds.put(R.id.adaptability_tutorial_title, 17);
        sViewsWithIds.put(R.id.reset_adaptability_tutorial_button, 18);
        sViewsWithIds.put(R.id.app_menu_tutorial_title, 19);
        sViewsWithIds.put(R.id.reset_app_menu_tutorial_button, 20);
        sViewsWithIds.put(R.id.copresence_contextual_tutorial_title, 21);
        sViewsWithIds.put(R.id.copresence_contextual_tutorial, 22);
        sViewsWithIds.put(R.id.copresence_contextual_tutorial_pref_store_reset, 23);
        sViewsWithIds.put(R.id.copresence_contextual_tooltip_title, 24);
        sViewsWithIds.put(R.id.copresence_contextual_library_tooltip_pref_store_reset, 25);
        sViewsWithIds.put(R.id.debug_re_auth_title, 26);
        sViewsWithIds.put(R.id.debug_re_auth_button, 27);
        sViewsWithIds.put(R.id.debug_re_auth_result_title, 28);
        sViewsWithIds.put(R.id.debug_re_auth_result, 29);
        sViewsWithIds.put(R.id.drag_and_drop_title, 30);
        sViewsWithIds.put(R.id.draggable_main, 31);
        sViewsWithIds.put(R.id.draggable_explore, 32);
        sViewsWithIds.put(R.id.draggable_store, 33);
        sViewsWithIds.put(R.id.draggable_messenger, 34);
        sViewsWithIds.put(R.id.draggable_sharing, 35);
        sViewsWithIds.put(R.id.drag_event_text, 36);
        sViewsWithIds.put(R.id.drag_state_event_text, 37);
        sViewsWithIds.put(R.id.app_notif_button, 38);
        sViewsWithIds.put(R.id.person_notif_button, 39);
        sViewsWithIds.put(R.id.people_notif_button, 40);
        sViewsWithIds.put(R.id.system_notif_button, 41);
        sViewsWithIds.put(R.id.action_notif_button, 42);
    }

    public AnytimeTabletInternalSettingsGeneralViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 43, sIncludes, sViewsWithIds));
    }

    private AnytimeTabletInternalSettingsGeneralViewBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 0, (OCButton) objArr[42], (OCTextView) objArr[17], (OCTextView) objArr[19], (OCButton) objArr[38], (OCButton) objArr[12], (OCButton) objArr[25], (OCTextView) objArr[24], (OCButton) objArr[22], (OCButton) objArr[23], (OCTextView) objArr[21], (OCTextView) objArr[11], (OCButton) objArr[8], (OCTextView) objArr[10], (OCTextView) objArr[9], (OCTextView) objArr[7], (InternalSettingsEditText) objArr[6], (OCTextView) objArr[5], (ToggleButton) objArr[4], (OCTextView) objArr[3], (OCButton) objArr[27], (OCTextView) objArr[29], (OCTextView) objArr[28], (OCTextView) objArr[26], (OCButton) objArr[2], (OCTextView) objArr[1], (OCTextView) objArr[30], (OCTextView) objArr[36], (OCTextView) objArr[37], (OCButton) objArr[32], (OCButton) objArr[31], (OCButton) objArr[34], (OCButton) objArr[35], (OCButton) objArr[33], (InternalSettingsGeneralView) objArr[0], (OCTextView) objArr[15], (OCButton) objArr[14], (OCTextView) objArr[13], (OCButton) objArr[40], (OCButton) objArr[39], (OCButton) objArr[18], (OCButton) objArr[20], (OCButton) objArr[16], (OCButton) objArr[41]);
        this.mDirtyFlags = -1L;
        this.internalSettingsGeneralView.setTag(null);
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
