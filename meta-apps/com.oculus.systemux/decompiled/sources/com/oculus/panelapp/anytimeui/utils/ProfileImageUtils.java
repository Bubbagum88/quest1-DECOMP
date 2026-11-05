package com.oculus.panelapp.anytimeui.utils;

import android.content.Context;
import android.content.res.Resources;
import android.text.TextUtils;
import android.widget.ImageView;
import com.facebook.fresco.vito.listener.ImageListener;
import com.facebook.fresco.vito.options.ImageOptions;
import com.facebook.fresco.vito.options.RoundingOptions;
import com.facebook.fresco.vito.provider.FrescoVitoProvider;
import com.facebook.fresco.vito.source.ImageSourceProvider;
import com.facebook.fresco.vito.view.VitoView;
import com.facebook.imagepipeline.common.ResizeOptions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.anytimeui.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ProfileImageUtils {
    public static void setProfilePhoto(Context context, ImageView imageView, String str, String str2) throws Resources.NotFoundException {
        if ((!TextUtils.isEmpty(str) || TextUtils.isEmpty(str2)) && (TextUtils.isEmpty(str) || str.equals(str2))) {
            return;
        }
        VitoView.show(FrescoVitoProvider.getImagePipeline().createImageRequest(context.getResources(), ImageSourceProvider.forUri(str2), ImageOptions.create().resize(ResizeOptions.forSquareSize(imageView.getContext().getResources().getDimensionPixelSize(R.dimen.anytime_bar_profile_photo_size))).round(RoundingOptions.asCircle()).build()), context, (ImageListener) null, imageView);
    }
}
