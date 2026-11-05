package com.oculus.tablet.utils;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.graphics.Canvas;
import android.graphics.ColorMatrix;
import android.graphics.ColorMatrixColorFilter;
import android.graphics.Paint;
import android.graphics.PorterDuff;
import android.graphics.PorterDuffXfermode;
import android.graphics.Rect;
import android.graphics.drawable.BitmapDrawable;
import android.media.ThumbnailUtils;
import android.os.Handler;
import android.util.TypedValue;
import android.widget.ImageView;
import androidx.annotation.Nullable;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.ocui.R;
import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;
import java.util.function.Consumer;

/* loaded from: classes.dex */
public abstract class ProfilePictureHelperBase {
    private static final int MAXIMUM_IMAGES = 3;
    protected int PAINT_FLAGS = 3;
    protected int mBackgroundColor;
    protected Context mContext;
    protected Bitmap mDefaultProfilePictureOffline;
    protected Bitmap mDefaultProfilePictureOnline;
    protected boolean mInitialized;
    protected int mOnlineColor;
    private Handler mUiThreadHandler;
    protected static final String TAG = LoggingUtil.tag(ProfilePictureHelperBase.class);
    protected static int IMPL_RENDER_FLAG_NORMAL = 0;
    protected static int IMPL_RENDER_FLAG_BLACK_AND_WHITE = 1;
    protected static int IMPL_RENDER_FLAG_V2 = 2;
    private static final Integer PROFILE_PHOTO_FETCH_TIMEOUT_IN_SEC = 5;

    public interface CombinedProfilePictureModifier {
        void modify(Canvas canvas, float f, int i);
    }

    protected abstract void loadBitmap(String str, Consumer<Bitmap> consumer);

    public ProfilePictureHelperBase(Context context) {
        this.mContext = context;
    }

    protected void initialize() {
        TypedValue typedValue = new TypedValue();
        this.mContext.getTheme().resolveAttribute(R.attr.ocPanelBackground, typedValue, true);
        this.mBackgroundColor = typedValue.data;
        this.mContext.getTheme().resolveAttribute(R.attr.ocPositive, typedValue, true);
        this.mUiThreadHandler = new Handler(this.mContext.getMainLooper());
        this.mOnlineColor = typedValue.data;
        this.mInitialized = true;
    }

    public void setImageViewToDefaultProfilePicture(ImageView imageView, boolean z, RenderFlags renderFlags) {
        if (!this.mInitialized) {
            initialize();
        }
        setImageViewToBitmap(imageView, getDefaultProfilePicture(z, renderFlags));
    }

    public void setImageViewFromUrl(ImageView imageView, String str, boolean z) {
        setImageViewFromUrl(imageView, str, z, RenderFlags.NORMAL, true);
    }

    public void setImageViewFromUrl(final ImageView imageView, @Nullable String str, final boolean z, final RenderFlags renderFlags, boolean z2) {
        if (!this.mInitialized) {
            initialize();
        }
        if (z2 || str == null || str.isEmpty()) {
            setImageViewToDefaultProfilePicture(imageView, z, renderFlags);
        }
        if (str == null || str.isEmpty()) {
            return;
        }
        loadBitmap(str, new Consumer<Bitmap>() { // from class: com.oculus.tablet.utils.ProfilePictureHelperBase.1
            @Override // java.util.function.Consumer
            public void accept(@Nullable Bitmap bitmap) throws Resources.NotFoundException {
                if (bitmap == null) {
                    return;
                }
                int implementationRenderFlags = renderFlags.getImplementationRenderFlags();
                int iMin = Math.min(bitmap.getWidth(), bitmap.getHeight());
                Bitmap bitmapExtractThumbnail = ThumbnailUtils.extractThumbnail(bitmap, iMin, iMin);
                if ((ProfilePictureHelperBase.IMPL_RENDER_FLAG_BLACK_AND_WHITE & implementationRenderFlags) == ProfilePictureHelperBase.IMPL_RENDER_FLAG_BLACK_AND_WHITE) {
                    bitmapExtractThumbnail = ProfilePictureHelperBase.this.bitmapToGreyscale(bitmapExtractThumbnail);
                }
                ProfilePictureHelperBase.this.setImageViewToBitmap(imageView, ProfilePictureHelperBase.this.getCroppedProfile(bitmapExtractThumbnail, z, implementationRenderFlags));
            }
        });
    }

    public void setImageViewFromUrls(ImageView imageView, List<String> list, RenderFlags renderFlags) {
        setImageViewFromUrls(imageView, list, renderFlags, this.mContext.getResources().getDimensionPixelSize(com.oculus.tablet.R.dimen.social_icon_width));
    }

    public void setImageViewFromUrls(final ImageView imageView, final List<String> list, final RenderFlags renderFlags, final int i) {
        if (!this.mInitialized) {
            initialize();
        }
        if (list == null || list.isEmpty()) {
            setImageViewToDefaultProfilePicture(imageView, false, renderFlags);
        } else {
            new Thread(new Runnable() { // from class: com.oculus.tablet.utils.ProfilePictureHelperBase.2
                @Override // java.lang.Runnable
                public void run() throws InterruptedException {
                    int iMin = Math.min(list.size(), 3);
                    final CountDownLatch countDownLatch = new CountDownLatch(iMin);
                    final ArrayList arrayList = new ArrayList();
                    for (int i2 = 0; i2 < iMin; i2++) {
                        String str = (String) list.get(i2);
                        if (str == null || str.isEmpty()) {
                            arrayList.add(BitmapFactory.decodeResource(ProfilePictureHelperBase.this.mContext.getResources(), com.oculus.tablet.R.drawable.ic_social_default_profile));
                            countDownLatch.countDown();
                        } else {
                            ProfilePictureHelperBase.this.loadBitmap(str, new Consumer<Bitmap>() { // from class: com.oculus.tablet.utils.ProfilePictureHelperBase.2.1
                                @Override // java.util.function.Consumer
                                public void accept(@Nullable Bitmap bitmap) {
                                    ArrayList arrayList2 = arrayList;
                                    if (bitmap == null) {
                                        bitmap = ProfilePictureHelperBase.this.getDefaultProfilePicture(false, renderFlags);
                                    }
                                    arrayList2.add(bitmap);
                                    countDownLatch.countDown();
                                }
                            });
                        }
                    }
                    try {
                        countDownLatch.await(ProfilePictureHelperBase.PROFILE_PHOTO_FETCH_TIMEOUT_IN_SEC.intValue(), TimeUnit.SECONDS);
                        ProfilePictureHelperBase.this.mUiThreadHandler.post(new Runnable() { // from class: com.oculus.tablet.utils.ProfilePictureHelperBase.2.2
                            @Override // java.lang.Runnable
                            public void run() {
                                ProfilePictureHelperBase.this.setImageViewToBitmap(imageView, ProfilePictureHelperBase.this.getCombinedProfilePictureBitmap(arrayList, i));
                            }
                        });
                    } catch (InterruptedException unused) {
                        ProfilePictureHelperBase.this.mUiThreadHandler.post(new Runnable() { // from class: com.oculus.tablet.utils.ProfilePictureHelperBase.2.3
                            @Override // java.lang.Runnable
                            public void run() {
                                ProfilePictureHelperBase.this.setImageViewToDefaultProfilePicture(imageView, false, renderFlags);
                            }
                        });
                    }
                }
            }).start();
        }
    }

    protected void setImageViewToBitmap(ImageView imageView, Bitmap bitmap) {
        imageView.setImageDrawable(new BitmapDrawable(this.mContext.getResources(), bitmap));
    }

    protected Bitmap bitmapToGreyscale(Bitmap bitmap) {
        Bitmap bitmapCreateBitmap = Bitmap.createBitmap(bitmap.getWidth(), bitmap.getHeight(), Bitmap.Config.ARGB_8888);
        Canvas canvas = new Canvas(bitmapCreateBitmap);
        Paint paint = new Paint();
        ColorMatrix colorMatrix = new ColorMatrix();
        colorMatrix.setSaturation(0.0f);
        paint.setColorFilter(new ColorMatrixColorFilter(colorMatrix));
        canvas.drawBitmap(bitmap, 0.0f, 0.0f, paint);
        return bitmapCreateBitmap;
    }

    protected Bitmap getDefaultProfilePicture(boolean z, RenderFlags renderFlags) {
        int implementationRenderFlags = renderFlags.getImplementationRenderFlags();
        if (z) {
            if (this.mDefaultProfilePictureOnline == null) {
                this.mDefaultProfilePictureOnline = getCroppedProfile(BitmapFactory.decodeResource(this.mContext.getResources(), com.oculus.tablet.R.drawable.ic_social_default_profile), true, implementationRenderFlags);
            }
            return this.mDefaultProfilePictureOnline;
        }
        if (this.mDefaultProfilePictureOffline == null) {
            this.mDefaultProfilePictureOffline = getCroppedProfile(BitmapFactory.decodeResource(this.mContext.getResources(), com.oculus.tablet.R.drawable.ic_social_default_profile), false, implementationRenderFlags);
        }
        return this.mDefaultProfilePictureOffline;
    }

    protected Bitmap getCroppedProfile(Bitmap bitmap, boolean z, int i) throws Resources.NotFoundException {
        int dimensionPixelSize = this.mContext.getResources().getDimensionPixelSize(com.oculus.tablet.R.dimen.social_icon_width);
        int dimensionPixelSize2 = this.mContext.getResources().getDimensionPixelSize(com.oculus.tablet.R.dimen.social_icon_height);
        Bitmap bitmapCreateBitmap = Bitmap.createBitmap(dimensionPixelSize, dimensionPixelSize2, Bitmap.Config.ARGB_8888);
        Canvas canvas = new Canvas(bitmapCreateBitmap);
        float f = dimensionPixelSize;
        float f2 = dimensionPixelSize2;
        canvas.drawBitmap(bitmap, (Rect) null, new Rect(0, 0, dimensionPixelSize, dimensionPixelSize2), setupCanvasBitmapMask(canvas, f, f2, 0));
        Paint paint = new Paint(this.PAINT_FLAGS);
        paint.setColor(this.mBackgroundColor);
        paint.setXfermode(new PorterDuffXfermode(PorterDuff.Mode.DST_OVER));
        drawCircle(canvas, f, f2, 0, paint);
        int i2 = IMPL_RENDER_FLAG_V2;
        boolean z2 = (i & i2) == i2;
        if (!z) {
            return bitmapCreateBitmap;
        }
        float f3 = f * (z2 ? 0.85f : 0.15f);
        float f4 = f2 * 0.85f;
        if (z2) {
            Paint paint2 = new Paint(this.PAINT_FLAGS);
            paint2.setColor(this.mBackgroundColor);
            paint2.setXfermode(new PorterDuffXfermode(PorterDuff.Mode.SRC));
            canvas.drawCircle(f3, f4, 8.0f, paint2);
        }
        Paint paint3 = new Paint(this.PAINT_FLAGS);
        paint3.setColor(this.mOnlineColor);
        paint3.setXfermode(new PorterDuffXfermode(PorterDuff.Mode.SRC));
        canvas.drawCircle(f3, f4, z2 ? 6.0f : 4.0f, paint3);
        return bitmapCreateBitmap;
    }

    public Bitmap getRoundedImageBitmap(Bitmap bitmap, int i, int i2) {
        Bitmap bitmapCreateBitmap = Bitmap.createBitmap(i, i, Bitmap.Config.ARGB_8888);
        Canvas canvas = new Canvas(bitmapCreateBitmap);
        float f = i;
        canvas.drawBitmap(bitmap, (Rect) null, new Rect(0, 0, i, i), setupCanvasBitmapMask(canvas, f, f, i2));
        return bitmapCreateBitmap;
    }

    public Bitmap getCombinedProfilePictureBitmap(List<Bitmap> list, int i) {
        for (int i2 = 0; i2 < list.size(); i2++) {
            Bitmap bitmap = list.get(i2);
            int iMin = Math.min(bitmap.getWidth(), bitmap.getHeight());
            list.set(i2, scaleBitmap(ThumbnailUtils.extractThumbnail(bitmap, iMin, iMin), i));
        }
        Bitmap bitmapCreateBitmap = Bitmap.createBitmap(i, i, Bitmap.Config.ARGB_8888);
        Canvas canvas = new Canvas(bitmapCreateBitmap);
        float f = i;
        float f2 = f / 2.0f;
        Paint paint = setupCanvasBitmapMask(canvas, f, f, 0);
        int i3 = (int) f2;
        Rect rect = new Rect(0, 0, i, i);
        int i4 = i / 4;
        Rect rect2 = new Rect(i4, 0, i4 * 3, i);
        Rect rect3 = new Rect(0, 0, i3, i);
        Rect rect4 = new Rect(i3, 0, i, i);
        Rect rect5 = new Rect(0, 0, i3, i3);
        Rect rect6 = new Rect(0, i3, i3, i);
        int size = list.size();
        if (size == 1) {
            canvas.drawBitmap(list.get(0), rect, rect, paint);
        } else if (size == 2) {
            canvas.drawBitmap(list.get(0), rect2, rect3, paint);
            canvas.drawBitmap(list.get(1), rect2, rect4, paint);
        } else {
            canvas.drawBitmap(list.get(0), rect2, rect4, paint);
            canvas.drawBitmap(list.get(1), rect, rect5, paint);
            canvas.drawBitmap(list.get(2), rect, rect6, paint);
        }
        return bitmapCreateBitmap;
    }

    protected Paint setupCanvasBitmapMask(Canvas canvas, float f, float f2, int i) {
        canvas.drawARGB(0, 0, 0, 0);
        Paint paint = new Paint(this.PAINT_FLAGS);
        paint.setColor(-12434878);
        drawCircle(canvas, f, f2, i, paint);
        paint.setXfermode(new PorterDuffXfermode(PorterDuff.Mode.SRC_IN));
        return paint;
    }

    protected void drawCircle(Canvas canvas, float f, float f2, int i, Paint paint) {
        float f3 = f / 2.0f;
        float f4 = f2 / 2.0f;
        canvas.drawCircle(f3, f4, ((f3 + f4) / 2.0f) - i, paint);
    }

    protected void drawCircle(Canvas canvas, float f, Paint paint, int i) {
        canvas.drawCircle(f, f, f - i, paint);
    }

    public void drawDoubleStroke(Canvas canvas, float f, int i) {
        Paint paint = new Paint(1);
        paint.setColor(-14934496);
        paint.setStrokeWidth(6.0f);
        paint.setStyle(Paint.Style.STROKE);
        drawCircle(canvas, f, paint, i);
        Paint paint2 = new Paint(1);
        paint2.setColor(-986896);
        paint2.setStrokeWidth(2.0f);
        paint2.setStyle(Paint.Style.STROKE);
        drawCircle(canvas, f, paint2, i);
    }

    protected Bitmap scaleBitmap(Bitmap bitmap, int i) {
        return Bitmap.createScaledBitmap(bitmap, i, i, false);
    }

    public enum RenderFlags {
        NORMAL(ProfilePictureHelperBase.IMPL_RENDER_FLAG_NORMAL),
        INVITE_SENT(ProfilePictureHelperBase.IMPL_RENDER_FLAG_BLACK_AND_WHITE),
        INVITE_RECEIVED(ProfilePictureHelperBase.IMPL_RENDER_FLAG_NORMAL),
        V2(ProfilePictureHelperBase.IMPL_RENDER_FLAG_V2);

        private int mImplementationRenderFlags;

        RenderFlags(int i) {
            this.mImplementationRenderFlags = i;
        }

        public int getImplementationRenderFlags() {
            return this.mImplementationRenderFlags;
        }
    }
}
