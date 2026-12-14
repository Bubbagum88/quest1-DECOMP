package com.oculus.common.socialtablet.util;

import android.content.Context;
import android.graphics.Bitmap;
import android.util.Pair;
import android.widget.ImageView;
import androidx.annotation.VisibleForTesting;
import com.bumptech.glide.load.resource.bitmap.CenterCrop;
import com.bumptech.glide.load.resource.bitmap.FitCenter;
import com.bumptech.glide.load.resource.bitmap.GranularRoundedCorners;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.MemoryUtils;
import com.oculus.os.Version;
import com.oculus.socialplatform.R;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Optional;
import java.util.Set;
import kotlin.AnonymousClass001;
import kotlin.C06250uk;
import kotlin.C0LC;
import kotlin.C0MP;
import kotlin.C0N5;
import kotlin.C1Gd;
import kotlin.ComponentCallbacks2C01670Ho;
import kotlin.ComponentCallbacks2C06230ui;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ImageHandler {
    public final Context mContext;
    public final C06250uk<Bitmap> mGlideFetcher;
    public final ComponentCallbacks2C06230ui mGlideManager;
    public final Set<ImageView> mGlideTargets = AnonymousClass001.A0q();
    public final Set<C0LC<Bitmap>> mGlideCustomTargets = AnonymousClass001.A0q();

    public void destroy() {
        Iterator<ImageView> it = this.mGlideTargets.iterator();
        while (it.hasNext()) {
            this.mGlideManager.clear(it.next());
        }
        this.mGlideTargets.clear();
        Iterator<C0LC<Bitmap>> it2 = this.mGlideCustomTargets.iterator();
        while (it2.hasNext()) {
            this.mGlideManager.clear(it2.next());
        }
        this.mGlideCustomTargets.clear();
        trimHwuiCachesSafe();
    }

    @VisibleForTesting
    public boolean isTrimHwuiCachesSupported() {
        return C1Gd.A1S(Version.CURRENT_SDK_VERSION, 73);
    }

    public void loadCircleCroppedToTarget(String str, C0LC<Bitmap> c0lc) {
        this.mGlideCustomTargets.add(c0lc);
        C06250uk<Bitmap> c06250uk = this.mGlideFetcher;
        c06250uk.load(str);
        ((C06250uk) c06250uk.placeholder(R.drawable.oc_icon_profile_circle_filled_48_d2d2d2).error(R.drawable.oc_icon_profile_circle_filled_48_d2d2d2).circleCrop()).into((C06250uk) c0lc);
    }

    public void loadCircleCroppedToView(String str, ImageView imageView) {
        this.mGlideTargets.add(imageView);
        C06250uk<Bitmap> c06250uk = this.mGlideFetcher;
        c06250uk.load(str);
        ((C06250uk) c06250uk.placeholder(R.drawable.oc_icon_profile_circle_filled_48_d2d2d2).circleCrop()).into(imageView);
    }

    public void loadFacePile(Pair<String, String> pair, ImageView imageView, ImageView imageView2) {
        this.mGlideTargets.add(imageView);
        C06250uk<Bitmap> c06250uk = this.mGlideFetcher;
        c06250uk.load((String) pair.first);
        ((C06250uk) c06250uk.placeholder(R.drawable.oc_icon_profile_circle_filled_24_d2d2d2).circleCrop()).into(imageView);
        this.mGlideTargets.add(imageView2);
        C06250uk<Bitmap> c06250uk2 = this.mGlideFetcher;
        c06250uk2.load((String) pair.second);
        ((C06250uk) c06250uk2.placeholder(R.drawable.oc_icon_profile_circle_filled_24_d2d2d2).circleCrop()).into(imageView2);
    }

    public void loadToView(String str, int i, int i2, ImageView imageView) {
        this.mGlideTargets.add(imageView);
        C06250uk<Bitmap> c06250uk = this.mGlideFetcher;
        c06250uk.load(str);
        ((C06250uk) c06250uk.override(i, i2).fitCenter().skipMemoryCache(true)).into(imageView);
    }

    public void trimHwuiCachesSafe() {
        if (C1Gd.A1S(Version.CURRENT_SDK_VERSION, 73)) {
            MemoryUtils.trimHwuiCaches(MemoryUtils.HwuiTrimMode.UI_HIDDEN);
        }
    }

    public void unloadTarget(C0LC c0lc) {
        this.mGlideManager.clear(c0lc);
        this.mGlideCustomTargets.remove(c0lc);
        trimHwuiCachesSafe();
    }

    public void unloadView(ImageView imageView) {
        this.mGlideManager.clear(imageView);
        this.mGlideTargets.remove(imageView);
        trimHwuiCachesSafe();
    }

    public ImageHandler(Context context) {
        this.mContext = context;
        ComponentCallbacks2C06230ui A02 = ComponentCallbacks2C01670Ho.A02(context);
        this.mGlideManager = A02;
        C06250uk<Bitmap> asBitmap = A02.asBitmap();
        asBitmap.autoClone();
        this.mGlideFetcher = asBitmap;
    }

    private void loadRoundedCornersToView(String str, int i, int i2, Optional<ImageCornerRadius> optional, ImageView imageView, ArrayList<C0MP> arrayList) {
        if (optional.isPresent()) {
            ImageCornerRadius imageCornerRadius = optional.get();
            arrayList.add(new GranularRoundedCorners(imageCornerRadius.mTopLeft, imageCornerRadius.mTopRight, imageCornerRadius.mBottomRight, imageCornerRadius.mBottomLeft));
        }
        this.mGlideTargets.add(imageView);
        C06250uk<Bitmap> c06250uk = this.mGlideFetcher;
        c06250uk.load(str);
        ((C06250uk) c06250uk.override(i, i2).skipMemoryCache(true).transform(new C0N5(arrayList))).into(imageView);
    }

    public void loadRoundedCornersCroppedToView(String str, int i, int i2, Optional<ImageCornerRadius> optional, ImageView imageView) {
        ArrayList<C0MP> A0m = AnonymousClass001.A0m();
        A0m.add(new CenterCrop());
        loadRoundedCornersToView(str, i, i2, optional, imageView, A0m);
    }

    public void loadRoundedCornersToView(String str, int i, int i2, Optional<ImageCornerRadius> optional, ImageView imageView) {
        ArrayList<C0MP> A0m = AnonymousClass001.A0m();
        A0m.add(new FitCenter());
        loadRoundedCornersToView(str, i, i2, optional, imageView, A0m);
    }
}
