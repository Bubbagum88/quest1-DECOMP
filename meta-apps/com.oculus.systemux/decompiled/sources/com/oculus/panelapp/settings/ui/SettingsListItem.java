package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.ocui.OCEventHandler;
import com.oculus.ocui.OCLink;
import com.oculus.panelapp.settings.databinding.SettingsListItemBinding;
import com.oculus.panelapp.settings.util.SettingsLogger;

/* loaded from: classes2.dex */
public class SettingsListItem extends ConstraintLayout {
    private SettingsListItemBinding mBinding;
    private OCEventHandler mEventHandler;
    private SettingsItem mSettingsItem;

    public SettingsListItem(@NonNull Context context, @NonNull AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public void initialize(@NonNull SettingsItem settingsItem, @NonNull SettingsListItemBinding settingsListItemBinding, @NonNull OCEventHandler oCEventHandler, @NonNull OCLink.OCLinkHandler oCLinkHandler, @NonNull SettingsLogger settingsLogger) {
        this.mSettingsItem = settingsItem;
        this.mEventHandler = oCEventHandler;
        this.mBinding = settingsListItemBinding;
        this.mBinding.setItem(settingsItem);
        this.mBinding.subtitle.setLinkHandler(oCLinkHandler);
        this.mBinding.subtitle.setEventHandler(oCEventHandler);
        this.mBinding.image.setImageURI(settingsItem.getImageUri());
        this.mBinding.image.setClipToOutline(true);
        if (settingsItem.hasPlaceholderImage()) {
            this.mBinding.image.getHierarchy().setPlaceholderImage(settingsItem.getPlaceholderImage());
        } else {
            this.mBinding.image.getHierarchy().setPlaceholderImage((Drawable) null);
        }
        this.mBinding.rightViewGroup.removeAllViewsInLayout();
        this.mBinding.bottomViewGroup.removeAllViewsInLayout();
        this.mBinding.bottomViewGroup.setVisibility(8);
        setOnClickListener(null);
        if (this.mSettingsItem.getClickHandler() != null && this.mSettingsItem.isClickable()) {
            this.mBinding.rightViewGroupOverlay.setVisibility(0);
            this.mBinding.rightViewGroupOverlay.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsListItem$hF16e-9YsjU1qXEeUZF3pyRUqWI
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    this.f$0.lambda$initialize$0$SettingsListItem(view);
                }
            });
        } else {
            this.mBinding.rightViewGroupOverlay.setVisibility(8);
        }
        settingsItem.buildView(this, oCEventHandler, settingsLogger);
    }

    public /* synthetic */ void lambda$initialize$0$SettingsListItem(View view) {
        this.mSettingsItem.getClickHandler().click();
    }

    public ViewGroup getBottomViewGroup() {
        return this.mBinding.bottomViewGroup;
    }

    public ViewGroup getRightViewGroup() {
        return this.mBinding.rightViewGroup;
    }

    @Override // android.view.View
    public void setOnClickListener(@Nullable final View.OnClickListener onClickListener) {
        if (onClickListener == null) {
            super.setOnClickListener(null);
            super.setOnHoverListener(null);
            setTag(null);
        } else {
            super.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsListItem$DG7aQ1bIvVS2EHY974jAXHPND6w
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    this.f$0.lambda$setOnClickListener$1$SettingsListItem(onClickListener, view);
                }
            });
            super.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsListItem$vhm9UTdVMtyWaJwrVjyHmZzxxSk
                @Override // android.view.View.OnHoverListener
                public final boolean onHover(View view, MotionEvent motionEvent) {
                    return this.f$0.lambda$setOnClickListener$2$SettingsListItem(view, motionEvent);
                }
            });
            setTag(getSettingID());
        }
    }

    public /* synthetic */ void lambda$setOnClickListener$1$SettingsListItem(View.OnClickListener onClickListener, View view) {
        this.mEventHandler.onButtonClick();
        onClickListener.onClick(view);
    }

    public /* synthetic */ boolean lambda$setOnClickListener$2$SettingsListItem(View view, MotionEvent motionEvent) {
        if (motionEvent.getAction() != 9) {
            return false;
        }
        this.mEventHandler.onButtonEnter();
        return false;
    }

    public String getSettingID() {
        return this.mSettingsItem.getSettingID();
    }
}
