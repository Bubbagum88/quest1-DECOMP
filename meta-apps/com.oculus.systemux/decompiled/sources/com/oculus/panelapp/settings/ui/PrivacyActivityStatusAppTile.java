package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.graphics.Outline;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.util.AttributeSet;
import android.util.TypedValue;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewOutlineProvider;
import android.widget.FrameLayout;
import android.widget.ImageView;
import androidx.annotation.Nullable;
import com.facebook.drawee.drawable.ScalingUtils;
import com.facebook.fresco.vito.listener.ImageListener;
import com.facebook.fresco.vito.options.ImageOptions;
import com.facebook.fresco.vito.source.ImageSourceProvider;
import com.facebook.fresco.vito.view.VitoView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.frescoutil.FrescoUtil;
import com.oculus.common.ocui.R;
import com.oculus.panelapp.settings.databinding.SettingsPrivacyActivityStatusPreviewAppTileBinding;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PrivacyActivityStatusAppTile extends FrameLayout {
    private SettingsPrivacyActivityStatusPreviewAppTileBinding mBinding;
    private Context mContext;
    private ImageOptions mProfilePhotoImageOptions;

    public PrivacyActivityStatusAppTile(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mBinding = SettingsPrivacyActivityStatusPreviewAppTileBinding.inflate(LayoutInflater.from(context), this, true);
        this.mContext = context;
        initializeProfileBadge();
        initializeAppImage();
    }

    private void initializeProfileBadge() {
        ImageView imageView = this.mBinding.profileBadge;
        imageView.setOutlineProvider(new ViewOutlineProvider() { // from class: com.oculus.panelapp.settings.ui.PrivacyActivityStatusAppTile.1
            @Override // android.view.ViewOutlineProvider
            public void getOutline(View view, Outline outline) {
                outline.setRoundRect(0, 0, view.getWidth(), view.getWidth(), view.getWidth() / 2);
            }
        });
        imageView.setClipToOutline(true);
        Drawable drawable = this.mContext.getDrawable(R.drawable.oc_icon_profile_circle_filled_48);
        if (drawable != null) {
            drawable.setTint(getPrimaryIconTint());
        }
        this.mProfilePhotoImageOptions = ImageOptions.create().placeholder(drawable, ScalingUtils.ScaleType.CENTER_CROP).errorDrawable(drawable).errorScaleType(ScalingUtils.ScaleType.CENTER_CROP).build();
        VitoView.show(ImageSourceProvider.emptySource(), this.mProfilePhotoImageOptions, this.mContext, imageView);
    }

    private void initializeAppImage() {
        ImageView imageView = this.mBinding.appImage;
        imageView.setOutlineProvider(new ViewOutlineProvider() { // from class: com.oculus.panelapp.settings.ui.PrivacyActivityStatusAppTile.2
            @Override // android.view.ViewOutlineProvider
            public void getOutline(View view, Outline outline) {
                outline.setRoundRect(0, 0, view.getWidth(), view.getWidth(), view.getWidth() / 6);
            }
        });
        imageView.setClipToOutline(true);
        VitoView.show(ImageSourceProvider.emptySource(), ImageOptions.create().placeholderRes(com.oculus.tablet.R.drawable.anytime_bar_icon_explore, ScalingUtils.ScaleType.CENTER_CROP).errorRes(com.oculus.tablet.R.drawable.anytime_bar_icon_explore).errorScaleType(ScalingUtils.ScaleType.CENTER_CROP).build(), this.mContext, imageView);
    }

    public void setProfilePhotoUrl(String str) {
        ImageView imageView = this.mBinding.profileBadge;
        FrescoUtil.Companion.show(this.mContext, imageView, Uri.parse(str), imageView.getLayoutParams().height, imageView.getLayoutParams().width, (ImageListener) null, (ImageOptions) null);
    }

    private int getPrimaryIconTint() {
        TypedValue typedValue = new TypedValue();
        getContext().getTheme().resolveAttribute(R.attr.ocPrimaryIcon, typedValue, true);
        return typedValue.data;
    }
}
