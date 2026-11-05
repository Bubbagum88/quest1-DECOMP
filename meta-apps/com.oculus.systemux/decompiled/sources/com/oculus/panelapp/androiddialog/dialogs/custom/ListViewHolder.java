package com.oculus.panelapp.androiddialog.dialogs.custom;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.text.TextUtils;
import android.util.TypedValue;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.VisibleForTesting;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.androiddialog.databinding.CustomDialogRowBinding;
import com.oculus.systemdialog.DialogListItem;
import com.oculus.systemdialog.DialogListItemImageType;
import com.oculus.systemdialog.DialogListType;
import java.io.IOException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
class ListViewHolder extends RecyclerView.ViewHolder {
    private static final int NO_RESOURCE_ID = 0;
    private final CustomDialogRowBinding mBinding;
    private final DialogListType mDialogListType;

    ListViewHolder(CustomDialogRowBinding customDialogRowBinding, DialogListType dialogListType) {
        super(customDialogRowBinding.getRoot());
        this.mBinding = customDialogRowBinding;
        this.mDialogListType = dialogListType;
    }

    @VisibleForTesting
    static void setItem(View view, OCTextView oCTextView, OCTextView oCTextView2, ImageView imageView, ImageView imageView2, DialogListType dialogListType, boolean z, DialogListItem dialogListItem, boolean z2, final Runnable runnable, boolean z3, AssetLoader assetLoader, ImageView imageView3) throws IOException {
        oCTextView.setText(dialogListItem.getTitleText());
        int i = 8;
        if (!TextUtils.isEmpty(dialogListItem.getBodyText())) {
            oCTextView2.setText(dialogListItem.getBodyText());
            oCTextView2.setVisibility(0);
        } else {
            oCTextView2.setVisibility(8);
        }
        Context context = view.getContext();
        int imageId = dialogListItem.getImageId();
        if (imageId != 0 && context != null) {
            Drawable drawable = context.getDrawable(imageId);
            TypedValue typedValue = new TypedValue();
            context.getTheme().resolveAttribute(R.attr.ocPrimaryIcon, typedValue, true);
            if (drawable != null) {
                drawable.setTint(typedValue.data);
            }
            imageView3.setImageDrawable(drawable);
            imageView3.setVisibility(0);
        } else {
            String image = dialogListItem.getImage();
            if (!TextUtils.isEmpty(image)) {
                assetLoader.loadImage(image, imageView3);
                imageView3.setVisibility(0);
            } else {
                imageView3.setVisibility(8);
            }
        }
        if (dialogListItem.getImageType() == DialogListItemImageType.KEYBOARD) {
            imageView3.getLayoutParams().width = 166;
            imageView3.getLayoutParams().height = 58;
        }
        view.setSelected(z2);
        view.setEnabled(z);
        view.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.custom.-$$Lambda$ListViewHolder$Y5Xi38z9D_I0kg1E2p2eltze23Y
            @Override // android.view.View.OnClickListener
            public final void onClick(View view2) {
                runnable.run();
            }
        });
        imageView.setVisibility((z2 && z3) ? 0 : 8);
        if (!z2 && dialogListType == DialogListType.RADIO) {
            i = 0;
        }
        imageView2.setVisibility(i);
    }

    void setItem(boolean z, DialogListItem dialogListItem, boolean z2, Runnable runnable, boolean z3, AssetLoader assetLoader) {
        setItem(this.mBinding.getRoot(), this.mBinding.title, this.mBinding.body, this.mBinding.selectedIndicator, this.mBinding.emptySelectedIndicator, this.mDialogListType, z, dialogListItem, z2, runnable, z3, assetLoader, this.mBinding.icon);
    }
}
