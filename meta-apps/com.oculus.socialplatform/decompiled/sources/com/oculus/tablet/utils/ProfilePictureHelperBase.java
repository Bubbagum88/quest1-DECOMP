package com.oculus.tablet.utils;

import android.content.Context;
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
import com.oculus.messengervr.oc.models.OcMessengerMessage;
import com.oculus.qplclient.Utils;
import com.oculus.socialplatform.R;
import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;
import java.util.function.Consumer;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;
import kotlin.C1Ge;

/* loaded from: classes2.dex */
public abstract class ProfilePictureHelperBase {
    public static int IMPL_RENDER_FLAG_BLACK_AND_WHITE = 1;
    public static int IMPL_RENDER_FLAG_NORMAL = 0;
    public static int IMPL_RENDER_FLAG_V2 = 2;
    public static final int MAXIMUM_IMAGES = 3;
    public int PAINT_FLAGS = 3;
    public int mBackgroundColor;
    public Context mContext;
    public Bitmap mDefaultProfilePictureOffline;
    public Bitmap mDefaultProfilePictureOnline;
    public boolean mInitialized;
    public int mOnlineColor;
    public Handler mUiThreadHandler;
    public static final String TAG = LoggingUtil.tag(ProfilePictureHelperBase.class);
    public static final Integer PROFILE_PHOTO_FETCH_TIMEOUT_IN_SEC = 5;

    public interface CombinedProfilePictureModifier {
        void modify(Canvas canvas, float f, int i);
    }

    /* JADX WARN: Enum visitor error
    jadx.core.utils.exceptions.JadxRuntimeException: Init of enum field 'NORMAL' uses external variables
    	at jadx.core.dex.visitors.EnumVisitor.createEnumFieldByConstructor(EnumVisitor.java:451)
    	at jadx.core.dex.visitors.EnumVisitor.processEnumFieldByRegister(EnumVisitor.java:395)
    	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromFilledArray(EnumVisitor.java:324)
    	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromInsn(EnumVisitor.java:262)
    	at jadx.core.dex.visitors.EnumVisitor.convertToEnum(EnumVisitor.java:151)
    	at jadx.core.dex.visitors.EnumVisitor.visit(EnumVisitor.java:100)
     */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    public static final class RenderFlags {
        public static final /* synthetic */ RenderFlags[] $VALUES;
        public static final RenderFlags INVITE_RECEIVED;
        public static final RenderFlags INVITE_SENT;
        public static final RenderFlags NORMAL;
        public static final RenderFlags V2;
        public int mImplementationRenderFlags;

        static {
            int i = ProfilePictureHelperBase.IMPL_RENDER_FLAG_NORMAL;
            RenderFlags renderFlags = new RenderFlags(OcMessengerMessage.NORMAL_MESSAGE_TYPE, 0, i);
            NORMAL = renderFlags;
            RenderFlags renderFlags2 = new RenderFlags("INVITE_SENT", 1, ProfilePictureHelperBase.IMPL_RENDER_FLAG_BLACK_AND_WHITE);
            INVITE_SENT = renderFlags2;
            RenderFlags renderFlags3 = new RenderFlags("INVITE_RECEIVED", 2, i);
            INVITE_RECEIVED = renderFlags3;
            RenderFlags renderFlags4 = new RenderFlags("V2", 3, ProfilePictureHelperBase.IMPL_RENDER_FLAG_V2);
            V2 = renderFlags4;
            $VALUES = new RenderFlags[]{renderFlags, renderFlags2, renderFlags3, renderFlags4};
        }

        public static RenderFlags valueOf(String str) {
            return (RenderFlags) Enum.valueOf(RenderFlags.class, str);
        }

        public static RenderFlags[] values() {
            return (RenderFlags[]) $VALUES.clone();
        }

        public int getImplementationRenderFlags() {
            return this.mImplementationRenderFlags;
        }

        public RenderFlags(String str, int i, int i2) {
            this.mImplementationRenderFlags = i2;
        }
    }

    public void drawCircle(Canvas canvas, float f, Paint paint, int i) {
        canvas.drawCircle(f, f, f - i, paint);
    }

    public void drawDoubleStroke(Canvas canvas, float f, int i) {
        Paint paint = new Paint(1);
        paint.setColor(-14934496);
        paint.setStrokeWidth(6.0f);
        Paint.Style style = Paint.Style.STROKE;
        paint.setStyle(style);
        float f2 = f - i;
        canvas.drawCircle(f, f, f2, paint);
        Paint paint2 = new Paint(1);
        paint2.setColor(-986896);
        paint2.setStrokeWidth(2.0f);
        paint2.setStyle(style);
        canvas.drawCircle(f, f, f2, paint2);
    }

    public Bitmap getCombinedProfilePictureBitmap(List<Bitmap> list, int i) {
        for (int i2 = 0; i2 < list.size(); i2++) {
            Bitmap bitmap = list.get(i2);
            int min = Math.min(bitmap.getWidth(), bitmap.getHeight());
            list.set(i2, Bitmap.createScaledBitmap(ThumbnailUtils.extractThumbnail(bitmap, min, min), i, i, false));
        }
        Bitmap createBitmap = Bitmap.createBitmap(i, i, Bitmap.Config.ARGB_8888);
        Canvas canvas = new Canvas(createBitmap);
        float f = i;
        Paint paint = setupCanvasBitmapMask(canvas, f, f, 0);
        int i3 = (int) (f / 2.0f);
        Rect rect = new Rect(0, 0, i, i);
        int i4 = i >> 2;
        Rect rect2 = new Rect(i4, 0, i4 * 3, i);
        Rect rect3 = new Rect(0, 0, i3, i);
        Rect rect4 = new Rect(i3, 0, i, i);
        Rect rect5 = new Rect(0, 0, i3, i3);
        Rect rect6 = new Rect(0, i3, i3, i);
        int size = list.size();
        if (size == 1) {
            canvas.drawBitmap(list.get(0), rect, rect, paint);
            return createBitmap;
        }
        Bitmap bitmap2 = list.get(0);
        if (size == 2) {
            canvas.drawBitmap(bitmap2, rect2, rect3, paint);
            canvas.drawBitmap(list.get(1), rect2, rect4, paint);
            return createBitmap;
        }
        canvas.drawBitmap(bitmap2, rect2, rect4, paint);
        canvas.drawBitmap(list.get(1), rect, rect5, paint);
        canvas.drawBitmap(list.get(2), rect, rect6, paint);
        return createBitmap;
    }

    public Bitmap getCroppedProfile(Bitmap bitmap, boolean z, int i) {
        int dimensionPixelSize = this.mContext.getResources().getDimensionPixelSize(R.dimen.calling_facepile_icon_diameter);
        int A01 = C1Ge.A01(this.mContext, R.dimen.calling_facepile_icon_diameter);
        Bitmap createBitmap = Bitmap.createBitmap(dimensionPixelSize, A01, Bitmap.Config.ARGB_8888);
        Canvas canvas = new Canvas(createBitmap);
        float f = dimensionPixelSize;
        float f2 = A01;
        canvas.drawBitmap(bitmap, (Rect) null, new Rect(0, 0, dimensionPixelSize, A01), setupCanvasBitmapMask(canvas, f, f2, 0));
        Paint paint = new Paint(this.PAINT_FLAGS);
        paint.setColor(this.mBackgroundColor);
        paint.setXfermode(new PorterDuffXfermode(PorterDuff.Mode.DST_OVER));
        drawCircle(canvas, f, f2, 0, paint);
        int i2 = IMPL_RENDER_FLAG_V2;
        boolean z2 = (i & i2) == i2;
        if (z) {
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
        }
        return createBitmap;
    }

    public abstract void loadBitmap(String str, Consumer<Bitmap> consumer);

    public Bitmap scaleBitmap(Bitmap bitmap, int i) {
        return Bitmap.createScaledBitmap(bitmap, i, i, false);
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
                public void run() {
                    int min = Math.min(list.size(), 3);
                    final CountDownLatch countDownLatch = new CountDownLatch(min);
                    final ArrayList A0m = AnonymousClass001.A0m();
                    for (int i2 = 0; i2 < min; i2++) {
                        String A0e = AnonymousClass001.A0e(list, i2);
                        if (A0e == null || A0e.isEmpty()) {
                            A0m.add(BitmapFactory.decodeResource(ProfilePictureHelperBase.this.mContext.getResources(), R.drawable.ic_social_default_profile));
                            countDownLatch.countDown();
                        } else {
                            ProfilePictureHelperBase.this.loadBitmap(A0e, new Consumer<Bitmap>() { // from class: com.oculus.tablet.utils.ProfilePictureHelperBase.2.1
                                @Override // java.util.function.Consumer
                                public void accept(@Nullable Bitmap bitmap) {
                                    ArrayList arrayList = A0m;
                                    if (bitmap == null) {
                                        AnonymousClass2 anonymousClass2 = AnonymousClass2.this;
                                        bitmap = ProfilePictureHelperBase.this.getDefaultProfilePicture(false, renderFlags);
                                    }
                                    arrayList.add(bitmap);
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
                                AnonymousClass2 anonymousClass2 = AnonymousClass2.this;
                                ProfilePictureHelperBase profilePictureHelperBase = ProfilePictureHelperBase.this;
                                profilePictureHelperBase.setImageViewToBitmap(imageView, profilePictureHelperBase.getCombinedProfilePictureBitmap(A0m, i));
                            }
                        });
                    } catch (InterruptedException unused) {
                        ProfilePictureHelperBase.this.mUiThreadHandler.post(new Runnable() { // from class: com.oculus.tablet.utils.ProfilePictureHelperBase.2.3
                            @Override // java.lang.Runnable
                            public void run() {
                                AnonymousClass2 anonymousClass2 = AnonymousClass2.this;
                                ProfilePictureHelperBase.this.setImageViewToDefaultProfilePicture(imageView, false, renderFlags);
                            }
                        });
                    }
                }
            }).start();
        }
    }

    public Paint setupCanvasBitmapMask(Canvas canvas, float f, float f2, int i) {
        canvas.drawARGB(0, 0, 0, 0);
        Paint paint = new Paint(this.PAINT_FLAGS);
        paint.setColor(-12434878);
        drawCircle(canvas, f, f2, i, paint);
        paint.setXfermode(new PorterDuffXfermode(PorterDuff.Mode.SRC_IN));
        return paint;
    }

    public Bitmap getRoundedImageBitmap(Bitmap bitmap, int i, int i2) {
        Bitmap createBitmap = Bitmap.createBitmap(i, i, Bitmap.Config.ARGB_8888);
        Canvas canvas = new Canvas(createBitmap);
        float f = i;
        canvas.drawBitmap(bitmap, (Rect) null, new Rect(0, 0, i, i), setupCanvasBitmapMask(canvas, f, f, i2));
        return createBitmap;
    }

    public void setImageViewFromUrl(ImageView imageView, String str, boolean z) {
        setImageViewFromUrl(imageView, str, z, RenderFlags.NORMAL, true);
    }

    public void setImageViewToBitmap(ImageView imageView, Bitmap bitmap) {
        imageView.setImageDrawable(new BitmapDrawable(this.mContext.getResources(), bitmap));
    }

    public void setImageViewToDefaultProfilePicture(ImageView imageView, boolean z, RenderFlags renderFlags) {
        if (!this.mInitialized) {
            initialize();
        }
        setImageViewToBitmap(imageView, getDefaultProfilePicture(z, renderFlags));
    }

    public ProfilePictureHelperBase(Context context) {
        this.mContext = context;
    }

    public Bitmap bitmapToGreyscale(Bitmap bitmap) {
        Bitmap createBitmap = Bitmap.createBitmap(bitmap.getWidth(), bitmap.getHeight(), Bitmap.Config.ARGB_8888);
        Canvas canvas = new Canvas(createBitmap);
        Paint paint = new Paint();
        ColorMatrix colorMatrix = new ColorMatrix();
        colorMatrix.setSaturation(Utils.MEMORY_PRESSURE_0);
        paint.setColorFilter(new ColorMatrixColorFilter(colorMatrix));
        canvas.drawBitmap(bitmap, Utils.MEMORY_PRESSURE_0, Utils.MEMORY_PRESSURE_0, paint);
        return createBitmap;
    }

    public Bitmap getDefaultProfilePicture(boolean z, RenderFlags renderFlags) {
        int implementationRenderFlags = renderFlags.getImplementationRenderFlags();
        if (z) {
            Bitmap bitmap = this.mDefaultProfilePictureOnline;
            if (bitmap != null) {
                return bitmap;
            }
            Bitmap croppedProfile = getCroppedProfile(BitmapFactory.decodeResource(this.mContext.getResources(), R.drawable.ic_social_default_profile), true, implementationRenderFlags);
            this.mDefaultProfilePictureOnline = croppedProfile;
            return croppedProfile;
        }
        Bitmap bitmap2 = this.mDefaultProfilePictureOffline;
        if (bitmap2 != null) {
            return bitmap2;
        }
        Bitmap croppedProfile2 = getCroppedProfile(BitmapFactory.decodeResource(this.mContext.getResources(), R.drawable.ic_social_default_profile), false, implementationRenderFlags);
        this.mDefaultProfilePictureOffline = croppedProfile2;
        return croppedProfile2;
    }

    public void initialize() {
        TypedValue A0G = C1Ge.A0G();
        this.mContext.getTheme().resolveAttribute(R.attr.ocPanelBackground, A0G, true);
        this.mBackgroundColor = A0G.data;
        this.mContext.getTheme().resolveAttribute(R.attr.ocPositive, A0G, true);
        this.mUiThreadHandler = C1Gd.A0I(this.mContext);
        this.mOnlineColor = A0G.data;
        this.mInitialized = true;
    }

    public void drawCircle(Canvas canvas, float f, float f2, int i, Paint paint) {
        float f3 = f / 2.0f;
        float f4 = f2 / 2.0f;
        canvas.drawCircle(f3, f4, ((f3 + f4) / 2.0f) - i, paint);
    }

    public void setImageViewFromUrl(final ImageView imageView, @Nullable String str, final boolean z, final RenderFlags renderFlags, boolean z2) {
        if (!this.mInitialized) {
            initialize();
        }
        if (z2 || str == null || str.isEmpty()) {
            setImageViewToDefaultProfilePicture(imageView, z, renderFlags);
            if (str == null) {
                return;
            }
        }
        if (!str.isEmpty()) {
            loadBitmap(str, new Consumer<Bitmap>() { // from class: com.oculus.tablet.utils.ProfilePictureHelperBase.1
                @Override // java.util.function.Consumer
                public void accept(@Nullable Bitmap bitmap) {
                    if (bitmap != null) {
                        int implementationRenderFlags = renderFlags.getImplementationRenderFlags();
                        int min = Math.min(bitmap.getWidth(), bitmap.getHeight());
                        Bitmap extractThumbnail = ThumbnailUtils.extractThumbnail(bitmap, min, min);
                        int i = ProfilePictureHelperBase.IMPL_RENDER_FLAG_BLACK_AND_WHITE;
                        if ((i & implementationRenderFlags) == i) {
                            extractThumbnail = ProfilePictureHelperBase.this.bitmapToGreyscale(extractThumbnail);
                        }
                        ProfilePictureHelperBase.this.setImageViewToBitmap(imageView, ProfilePictureHelperBase.this.getCroppedProfile(extractThumbnail, z, implementationRenderFlags));
                    }
                }
            });
        }
    }

    public void setImageViewFromUrls(ImageView imageView, List<String> list, RenderFlags renderFlags) {
        setImageViewFromUrls(imageView, list, renderFlags, this.mContext.getResources().getDimensionPixelSize(R.dimen.calling_facepile_icon_diameter));
    }
}
