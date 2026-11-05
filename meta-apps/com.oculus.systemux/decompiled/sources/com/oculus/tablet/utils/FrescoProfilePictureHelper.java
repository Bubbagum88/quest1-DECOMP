package com.oculus.tablet.utils;

import android.content.Context;
import android.graphics.Bitmap;
import android.net.Uri;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.common.executors.UiThreadImmediateExecutorService;
import com.facebook.common.references.CloseableReference;
import com.facebook.datasource.DataSource;
import com.facebook.drawee.backends.pipeline.Fresco;
import com.facebook.imagepipeline.datasource.BaseBitmapDataSubscriber;
import com.facebook.imagepipeline.image.CloseableImage;
import com.facebook.imagepipeline.request.ImageRequestBuilder;
import java.util.function.Consumer;

/* loaded from: classes.dex */
public class FrescoProfilePictureHelper extends ProfilePictureHelperBase {
    public FrescoProfilePictureHelper(Context context) {
        super(context);
    }

    @Override // com.oculus.tablet.utils.ProfilePictureHelperBase
    protected void loadBitmap(final String str, final Consumer<Bitmap> consumer) {
        Fresco.getImagePipeline().fetchDecodedImage(ImageRequestBuilder.newBuilderWithSource(Uri.parse(str)).build(), this.mContext).subscribe(new BaseBitmapDataSubscriber() { // from class: com.oculus.tablet.utils.FrescoProfilePictureHelper.1
            @Override // com.facebook.imagepipeline.datasource.BaseBitmapDataSubscriber
            public void onNewResultImpl(@Nullable Bitmap bitmap) {
                if (bitmap == null) {
                    Log.e(ProfilePictureHelperBase.TAG, "setImageViewFromUrl Bitmap is null, url: " + str);
                    return;
                }
                consumer.accept(bitmap);
            }

            @Override // com.facebook.datasource.BaseDataSubscriber
            public void onFailureImpl(DataSource<CloseableReference<CloseableImage>> dataSource) {
                Log.e(ProfilePictureHelperBase.TAG, "setImageViewFromUrl.onFailure() for url: " + str);
            }
        }, UiThreadImmediateExecutorService.getInstance());
    }
}
