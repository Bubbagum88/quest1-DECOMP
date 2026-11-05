package com.oculus.panelapp.controlbar;

import android.util.TypedValue;
import android.view.View;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.controlbar.databinding.IconMenuItemBinding;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class IconMenuItemViewHolder extends RecyclerView.ViewHolder {
    private final String mBarLayer;
    private final IconMenuItemBinding mBinding;
    private final ControlBarPanelApp mPanelApp;

    public IconMenuItemViewHolder(IconMenuItemBinding iconMenuItemBinding, ControlBarPanelApp controlBarPanelApp, String str) {
        super(iconMenuItemBinding.overflowMenuIconItem);
        this.mBinding = iconMenuItemBinding;
        this.mPanelApp = controlBarPanelApp;
        this.mBarLayer = str;
    }

    public void bindData(final IconMenuItem iconMenuItem) {
        this.mBinding.setMenuItem(iconMenuItem);
        TypedValue typedValue = new TypedValue();
        this.mPanelApp.getContext().getTheme().resolveAttribute(iconMenuItem.getEnabled() ? com.oculus.common.ocui.R.attr.ocIconButton : com.oculus.common.ocui.R.attr.ocDisabledIcon, typedValue, true);
        this.mBinding.setIconColor(typedValue.data);
        this.mBinding.overflowMenuIconItemButton.setEventHandler(this.mPanelApp);
        this.mBinding.overflowMenuIconItemButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.controlbar.-$$Lambda$IconMenuItemViewHolder$Xve1LVJX0gZv3g4Fa1QjtL0ss9U
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$bindData$0$IconMenuItemViewHolder(iconMenuItem, view);
            }
        });
    }

    public /* synthetic */ void lambda$bindData$0$IconMenuItemViewHolder(IconMenuItem iconMenuItem, View view) {
        this.mPanelApp.sendButtonAction(new ControlBarAction(iconMenuItem.getControlBarAction(), this.mBarLayer));
    }
}
