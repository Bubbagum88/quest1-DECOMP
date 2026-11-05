package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.util.AttributeSet;
import android.view.View;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.drawee.backends.pipeline.Fresco;
import com.facebook.drawee.backends.pipeline.PipelineDraweeControllerBuilder;
import com.facebook.fresco.vito.listener.ImageListener;
import com.facebook.fresco.vito.options.ImageOptions;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.frescoutil.FrescoUtil;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.databinding.SettingsAppLocksItemBinding;
import com.oculus.panelapp.settings.databinding.SettingsToggleActionViewBinding;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.vrshell.panels.DensityUtils;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsAppLocksListItem extends ConstraintLayout {
    private static final String SETTINGS_APP_LOCKS_ITEM_CHECKBOX_TAG = "_checkbox";
    private static final String SETTINGS_APP_LOCKS_ITEM_LOCK_TOGGLE_TAG = "_lockToggle";
    private SettingsAppLocksItemBinding mBinding;
    private Context mContext;
    private final PipelineDraweeControllerBuilder mControllerBuilder;
    private SettingsPanelApp mEventHandler;
    private SettingsAppLocksItem mSettingsItem;

    public SettingsAppLocksListItem(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mControllerBuilder = Fresco.newDraweeControllerBuilder();
    }

    @Initializer
    public void initialize(Context context, SettingsAppLocksItem settingsAppLocksItem, SettingsAppLocksItemBinding settingsAppLocksItemBinding, SettingsPanelApp settingsPanelApp, SettingsLogger settingsLogger) {
        this.mContext = context;
        this.mSettingsItem = settingsAppLocksItem;
        this.mEventHandler = settingsPanelApp;
        this.mBinding = settingsAppLocksItemBinding;
        this.mBinding.setItem(settingsAppLocksItem);
        this.mBinding.checkbox.setTag(settingsAppLocksItem.getName() + SETTINGS_APP_LOCKS_ITEM_CHECKBOX_TAG);
        this.mBinding.image.setClipToOutline(true);
        this.mBinding.checkbox.setEventHandler(this.mEventHandler);
        this.mBinding.checkbox.setChecked(this.mSettingsItem.getSelected());
        FrescoUtil.Companion.show(this.mContext, this.mBinding.image, settingsAppLocksItem.getImageUri(), DensityUtils.dipToPixelsInt(40.0f, this.mContext.getResources().getDisplayMetrics()), DensityUtils.dipToPixelsInt(40.0f, this.mContext.getResources().getDisplayMetrics()), (ImageListener) null, (ImageOptions) null);
        this.mBinding.checkbox.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsAppLocksListItem$ZnFz5IyM_AUO-4MJn5p3c4ttc-4
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initialize$0$SettingsAppLocksListItem(view);
            }
        });
        settingsAppLocksItem.buildView(this, this.mEventHandler, settingsLogger);
    }

    public /* synthetic */ void lambda$initialize$0$SettingsAppLocksListItem(View view) {
        this.mSettingsItem.onClickCheckbox();
    }

    public String getSettingName() {
        return this.mSettingsItem.getName();
    }

    public SettingsToggleActionViewBinding getToggle() {
        return this.mBinding.toggle;
    }

    public String getSettingID() {
        return this.mSettingsItem.getName() + SETTINGS_APP_LOCKS_ITEM_LOCK_TOGGLE_TAG;
    }
}
