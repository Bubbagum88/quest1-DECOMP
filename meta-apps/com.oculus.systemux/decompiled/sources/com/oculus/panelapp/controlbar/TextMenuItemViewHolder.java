package com.oculus.panelapp.controlbar;

import android.util.TypedValue;
import android.view.MotionEvent;
import android.view.View;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.controlbar.databinding.TextMenuItemBinding;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class TextMenuItemViewHolder extends RecyclerView.ViewHolder {
    private final String mBarLayer;
    private final TextMenuItemBinding mBinding;
    private final ControlBarPanelApp mPanelApp;

    public TextMenuItemViewHolder(TextMenuItemBinding textMenuItemBinding, ControlBarPanelApp controlBarPanelApp, String str) {
        super(textMenuItemBinding.overflowMenuTextItem);
        this.mBinding = textMenuItemBinding;
        this.mPanelApp = controlBarPanelApp;
        this.mBarLayer = str;
    }

    public void bindData(final TextMenuItem textMenuItem) {
        this.mBinding.setMenuItem(textMenuItem);
        TypedValue typedValue = new TypedValue();
        this.mPanelApp.getContext().getTheme().resolveAttribute(textMenuItem.getEnabled() ? com.oculus.common.ocui.R.attr.ocIconButton : com.oculus.common.ocui.R.attr.ocDisabledIcon, typedValue, true);
        this.mBinding.setIconColor(typedValue.data);
        TypedValue typedValue2 = new TypedValue();
        this.mPanelApp.getContext().getTheme().resolveAttribute(textMenuItem.getEnabled() ? com.oculus.common.ocui.R.attr.ocPrimaryText : com.oculus.common.ocui.R.attr.ocDisabledText, typedValue2, true);
        this.mBinding.setTextColor(typedValue2.data);
        TypedValue typedValue3 = new TypedValue();
        this.mPanelApp.getContext().getTheme().resolveAttribute(textMenuItem.getEnabled() ? com.oculus.common.ocui.R.attr.ocSecondaryText : com.oculus.common.ocui.R.attr.ocDisabledText, typedValue3, true);
        this.mBinding.setSecondaryTextColor(typedValue3.data);
        if (textMenuItem.getEnabled()) {
            initializeHover();
        }
        this.mBinding.overflowMenuTextItem.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.controlbar.-$$Lambda$TextMenuItemViewHolder$zLPKfqEtnxUbz82aSnOTwsJ4S6A
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$bindData$0$TextMenuItemViewHolder(textMenuItem, view);
            }
        });
        if (textMenuItem.getImageUrl() == null || textMenuItem.getImageUrl().isEmpty()) {
            return;
        }
        this.mBinding.overflowMenuTextItemThumb.setImageURI(textMenuItem.getImageUrl());
    }

    public /* synthetic */ void lambda$bindData$0$TextMenuItemViewHolder(TextMenuItem textMenuItem, View view) {
        this.mPanelApp.onButtonClick();
        this.mPanelApp.sendButtonAction(new ControlBarAction(textMenuItem.getControlBarAction(), this.mBarLayer));
    }

    private void initializeHover() {
        this.mBinding.overflowMenuTextItem.setAddStatesFromChildren(true);
        this.mBinding.overflowMenuTextItem.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.controlbar.-$$Lambda$TextMenuItemViewHolder$KO7AW8VZ1m4i8upulnU8oK_vCOA
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return this.f$0.lambda$initializeHover$1$TextMenuItemViewHolder(view, motionEvent);
            }
        });
    }

    public /* synthetic */ boolean lambda$initializeHover$1$TextMenuItemViewHolder(View view, MotionEvent motionEvent) {
        if (motionEvent.getActionMasked() == 9) {
            this.mPanelApp.onButtonEnter();
        }
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            this.mBinding.setIsHovered(true);
            this.mBinding.overflowMenuTextItemTitle.setSelected(true);
            this.mBinding.overflowMenuTextItemSubtitle.setSelected(true);
        } else if (actionMasked == 10) {
            this.mBinding.setIsHovered(false);
            this.mBinding.overflowMenuTextItemTitle.setSelected(false);
            this.mBinding.overflowMenuTextItemSubtitle.setSelected(false);
        }
        return false;
    }
}
