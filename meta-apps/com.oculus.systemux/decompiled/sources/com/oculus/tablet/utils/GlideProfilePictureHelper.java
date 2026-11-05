package com.oculus.tablet.utils;

import android.content.Context;
import android.graphics.Bitmap;
import android.graphics.drawable.Drawable;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.bumptech.glide.Glide;
import com.bumptech.glide.RequestBuilder;
import com.bumptech.glide.request.target.CustomTarget;
import com.bumptech.glide.request.transition.Transition;
import java.util.function.Consumer;

/* loaded from: classes.dex */
public class GlideProfilePictureHelper extends ProfilePictureHelperBase {
    public GlideProfilePictureHelper(Context context) {
        super(context);
    }

    @Override // com.oculus.tablet.utils.ProfilePictureHelperBase
    protected void loadBitmap(String str, final Consumer<Bitmap> consumer) {
        Glide.with(this.mContext).asBitmap().load(str).into((RequestBuilder<Bitmap>) new CustomTarget<Bitmap>() { // from class: com.oculus.tablet.utils.GlideProfilePictureHelper.1
            @Override // com.bumptech.glide.request.target.Target
            public void onLoadCleared(@Nullable Drawable drawable) {
            }

            @Override // com.bumptech.glide.request.target.Target
            public /* bridge */ /* synthetic */ void onResourceReady(@NonNull Object obj, @Nullable Transition transition) {
                onResourceReady((Bitmap) obj, (Transition<? super Bitmap>) transition);
            }

            public void onResourceReady(@NonNull Bitmap bitmap, @Nullable Transition<? super Bitmap> transition) {
                consumer.accept(bitmap);
            }
        });
    }
}
