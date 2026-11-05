package com.oculus.panelapp.androiddialog.dialogs.custom;

import android.content.Context;
import android.content.pm.PackageManager;
import android.content.res.AssetManager;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.util.Log;
import android.widget.ImageView;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.androiddialog.dialogs.ThumbnailLoader;
import java.io.IOException;
import java.io.InputStream;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AssetLoader {
    private static final String APK_SCHEME = "apk";
    private static final String ASSETS_PREFIX = "/assets/";
    private static final String TAG = LoggingUtil.tag(AssetLoader.class);
    private final Context mContext;
    private final ThumbnailLoader mThumbnailLoader;

    AssetLoader(Context context, ThumbnailLoader thumbnailLoader) {
        this.mContext = context;
        this.mThumbnailLoader = thumbnailLoader;
    }

    @Nullable
    AssetManager getAssetManager(Uri uri) {
        try {
            PackageManager packageManager = this.mContext.getPackageManager();
            String host = uri.getHost();
            if (packageManager == null || host == null) {
                return null;
            }
            return packageManager.getResourcesForApplication(host).getAssets();
        } catch (PackageManager.NameNotFoundException e) {
            Log.e(TAG, "Cannot read resource from package", e);
            return null;
        }
    }

    static String getAssetPath(Uri uri) {
        String path = uri.getPath();
        return path == null ? "" : path.startsWith(ASSETS_PREFIX) ? path.substring(8) : path;
    }

    boolean loadImage(String str, ImageView imageView) throws IOException {
        Uri uri = Uri.parse(str);
        if (APK_SCHEME.equals(uri.getScheme())) {
            AssetManager assetManager = getAssetManager(uri);
            if (assetManager == null) {
                return false;
            }
            try {
                InputStream inputStreamOpen = assetManager.open(getAssetPath(uri));
                try {
                    imageView.setImageDrawable(Drawable.createFromStream(inputStreamOpen, null));
                    if (inputStreamOpen != null) {
                        inputStreamOpen.close();
                    }
                    return true;
                } catch (Throwable th) {
                    if (inputStreamOpen != null) {
                        try {
                            inputStreamOpen.close();
                        } catch (Throwable unused) {
                        }
                    }
                    throw th;
                }
            } catch (IOException e) {
                Log.e(TAG, "cannot open image for hero", e);
                return false;
            }
        }
        this.mThumbnailLoader.load(str, imageView);
        return true;
    }

    @Nullable
    Drawable getDrawableFromApkAsset(String str) throws IOException {
        AssetManager assetManager;
        Uri uri = Uri.parse(str);
        if (!APK_SCHEME.equals(uri.getScheme()) || (assetManager = getAssetManager(uri)) == null) {
            return null;
        }
        try {
            InputStream inputStreamOpen = assetManager.open(getAssetPath(uri));
            try {
                Drawable drawableCreateFromStream = Drawable.createFromStream(inputStreamOpen, null);
                if (inputStreamOpen != null) {
                    inputStreamOpen.close();
                }
                return drawableCreateFromStream;
            } catch (Throwable th) {
                if (inputStreamOpen != null) {
                    try {
                        inputStreamOpen.close();
                    } catch (Throwable unused) {
                    }
                }
                throw th;
            }
        } catch (IOException e) {
            Log.e(TAG, "Failed to load asset from URI", e);
            return null;
        }
    }

    void destroy() {
        this.mThumbnailLoader.destroy();
    }
}
