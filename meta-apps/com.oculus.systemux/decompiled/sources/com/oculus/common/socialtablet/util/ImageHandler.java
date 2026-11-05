package com.oculus.common.socialtablet.util;

import android.content.Context;
import android.graphics.Bitmap;
import android.util.Pair;
import android.widget.ImageView;
import androidx.annotation.VisibleForTesting;
import com.bumptech.glide.Glide;
import com.bumptech.glide.RequestBuilder;
import com.bumptech.glide.RequestManager;
import com.bumptech.glide.load.MultiTransformation;
import com.bumptech.glide.load.resource.bitmap.BitmapTransformation;
import com.bumptech.glide.load.resource.bitmap.CenterCrop;
import com.bumptech.glide.load.resource.bitmap.FitCenter;
import com.bumptech.glide.load.resource.bitmap.GranularRoundedCorners;
import com.bumptech.glide.request.target.CustomTarget;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;
import com.oculus.os.MemoryUtils;
import com.oculus.os.Version;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Optional;
import java.util.Set;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ImageHandler {
    private final Context mContext;
    private final RequestBuilder<Bitmap> mGlideFetcher;
    private final RequestManager mGlideManager;
    private final Set<ImageView> mGlideTargets = new HashSet();
    private final Set<CustomTarget<Bitmap>> mGlideCustomTargets = new HashSet();

    public ImageHandler(Context context) {
        this.mContext = context;
        this.mGlideManager = Glide.with(this.mContext);
        this.mGlideFetcher = (RequestBuilder) this.mGlideManager.asBitmap().autoClone();
    }

    public void destroy() {
        Iterator<ImageView> it = this.mGlideTargets.iterator();
        while (it.hasNext()) {
            this.mGlideManager.clear(it.next());
        }
        this.mGlideTargets.clear();
        Iterator<CustomTarget<Bitmap>> it2 = this.mGlideCustomTargets.iterator();
        while (it2.hasNext()) {
            this.mGlideManager.clear(it2.next());
        }
        this.mGlideCustomTargets.clear();
        trimHwuiCachesSafe();
    }

    public void unloadView(ImageView imageView) {
        this.mGlideManager.clear(imageView);
        this.mGlideTargets.remove(imageView);
        trimHwuiCachesSafe();
    }

    public void unloadTarget(CustomTarget customTarget) {
        this.mGlideManager.clear(customTarget);
        this.mGlideCustomTargets.remove(customTarget);
        trimHwuiCachesSafe();
    }

    public void loadToView(String str, int i, int i2, ImageView imageView) {
        this.mGlideTargets.add(imageView);
        this.mGlideFetcher.load(str).override(i, i2).fitCenter().skipMemoryCache(true).into(imageView);
    }

    public void loadRoundedCornersToView(String str, int i, int i2, Optional<ImageCornerRadius> optional, ImageView imageView) {
        ArrayList<BitmapTransformation> arrayList = new ArrayList<>();
        arrayList.add(new FitCenter());
        loadRoundedCornersToView(str, i, i2, optional, imageView, arrayList);
    }

    public void loadRoundedCornersCroppedToView(String str, int i, int i2, Optional<ImageCornerRadius> optional, ImageView imageView) {
        ArrayList<BitmapTransformation> arrayList = new ArrayList<>();
        arrayList.add(new CenterCrop());
        loadRoundedCornersToView(str, i, i2, optional, imageView, arrayList);
    }

    private void loadRoundedCornersToView(String str, int i, int i2, Optional<ImageCornerRadius> optional, ImageView imageView, ArrayList<BitmapTransformation> arrayList) {
        if (optional.isPresent()) {
            ImageCornerRadius imageCornerRadius = optional.get();
            arrayList.add(new GranularRoundedCorners(imageCornerRadius.getTopLeft(), imageCornerRadius.getTopRight(), imageCornerRadius.getBottomRight(), imageCornerRadius.getBottomLeft()));
        }
        this.mGlideTargets.add(imageView);
        this.mGlideFetcher.load(str).override(i, i2).skipMemoryCache(true).transform(new MultiTransformation(arrayList)).into(imageView);
    }

    public void loadCircleCroppedToView(String str, ImageView imageView) {
        this.mGlideTargets.add(imageView);
        this.mGlideFetcher.load(str).placeholder(R.drawable.oc_icon_profile_circle_filled_48_d2d2d2).circleCrop().into(imageView);
    }

    public void loadCircleCroppedToTarget(String str, CustomTarget<Bitmap> customTarget) {
        this.mGlideCustomTargets.add(customTarget);
        this.mGlideFetcher.load(str).placeholder(R.drawable.oc_icon_profile_circle_filled_48_d2d2d2).error(R.drawable.oc_icon_profile_circle_filled_48_d2d2d2).circleCrop().into((RequestBuilder) customTarget);
    }

    public void loadFacePile(Pair<String, String> pair, ImageView imageView, ImageView imageView2) {
        this.mGlideTargets.add(imageView);
        this.mGlideFetcher.load((String) pair.first).placeholder(R.drawable.oc_icon_profile_circle_filled_24_d2d2d2).circleCrop().into(imageView);
        this.mGlideTargets.add(imageView2);
        this.mGlideFetcher.load((String) pair.second).placeholder(R.drawable.oc_icon_profile_circle_filled_24_d2d2d2).circleCrop().into(imageView2);
    }

    public void trimHwuiCachesSafe() {
        if (isTrimHwuiCachesSupported()) {
            MemoryUtils.trimHwuiCaches(MemoryUtils.HwuiTrimMode.UI_HIDDEN);
        }
    }

    @VisibleForTesting
    public boolean isTrimHwuiCachesSupported() {
        return Version.CURRENT_SDK_VERSION >= 73;
    }
}
