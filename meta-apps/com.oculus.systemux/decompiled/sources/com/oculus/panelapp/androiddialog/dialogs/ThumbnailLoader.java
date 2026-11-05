package com.oculus.panelapp.androiddialog.dialogs;

import android.content.Context;
import android.graphics.Bitmap;
import android.widget.ImageView;
import androidx.annotation.VisibleForTesting;
import com.bumptech.glide.Glide;
import com.bumptech.glide.RequestBuilder;
import com.bumptech.glide.RequestManager;
import com.facebook.infer.annotation.Nullsafe;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ThumbnailLoader {
    private final Context mContext;
    private final RequestBuilder<Bitmap> mGlideFetcher;
    private final RequestManager mGlideManager;
    private final Set<ImageView> mGlideTargets;

    public ThumbnailLoader(Context context) {
        this(context, Glide.with(context));
    }

    @VisibleForTesting
    ThumbnailLoader(Context context, RequestManager requestManager) {
        this.mGlideTargets = new HashSet();
        this.mContext = context;
        this.mGlideManager = requestManager;
        this.mGlideFetcher = this.mGlideManager.asBitmap();
    }

    public void destroy() {
        Iterator<ImageView> it = this.mGlideTargets.iterator();
        while (it.hasNext()) {
            this.mGlideManager.clear(it.next());
        }
    }

    public void unload(ImageView imageView) {
        this.mGlideManager.clear(imageView);
        this.mGlideTargets.remove(imageView);
    }

    public void load(String str, ImageView imageView, float f) {
        this.mGlideTargets.add(imageView);
        this.mGlideFetcher.load(str).thumbnail(f).into(imageView);
    }

    public void load(String str, ImageView imageView) {
        this.mGlideTargets.add(imageView);
        this.mGlideFetcher.load(str).into(imageView);
    }

    public void load(int i, ImageView imageView) {
        this.mGlideTargets.add(imageView);
        this.mGlideFetcher.load(Integer.valueOf(i)).into(imageView);
    }
}
