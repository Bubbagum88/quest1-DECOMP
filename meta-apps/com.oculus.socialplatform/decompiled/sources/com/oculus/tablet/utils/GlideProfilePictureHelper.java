package com.oculus.tablet.utils;

import android.content.Context;
import android.graphics.Bitmap;
import android.graphics.drawable.Drawable;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.function.Consumer;
import kotlin.C06250uk;
import kotlin.C0LB;
import kotlin.C0LC;
import kotlin.ComponentCallbacks2C01670Ho;

/* loaded from: classes2.dex */
public class GlideProfilePictureHelper extends ProfilePictureHelperBase {
    @Override // com.oculus.tablet.utils.ProfilePictureHelperBase
    public void loadBitmap(String str, final Consumer<Bitmap> consumer) {
        C06250uk<Bitmap> asBitmap = ComponentCallbacks2C01670Ho.A02(this.mContext).asBitmap();
        asBitmap.load(str);
        asBitmap.into((C06250uk<Bitmap>) new C0LC<Bitmap>() { // from class: com.oculus.tablet.utils.GlideProfilePictureHelper.1
            @Override // kotlin.C0rZ
            public void onLoadCleared(@Nullable Drawable drawable) {
            }

            public void onResourceReady(@NonNull Bitmap bitmap, @Nullable C0LB<? super Bitmap> c0lb) {
                consumer.accept(bitmap);
            }

            @Override // kotlin.C0rZ
            public /* bridge */ /* synthetic */ void onResourceReady(@NonNull Object obj, @Nullable C0LB c0lb) {
                consumer.accept(obj);
            }
        });
    }

    public GlideProfilePictureHelper(Context context) {
        super(context);
    }
}
