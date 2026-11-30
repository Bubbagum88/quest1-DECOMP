package com.oculus.vrshell.util;

import android.content.pm.PackageManager;
import android.content.res.Configuration;
import android.content.res.Resources;
import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.Path;
import android.graphics.drawable.Drawable;
import android.util.DisplayMetrics;
import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.vrshell.panels.DensityUtils;
import java.lang.reflect.InvocationTargetException;
import java.util.Locale;
import java.util.function.Consumer;

/* loaded from: classes.dex */
public final class LoadingViewUtil {
    private static final String TAG = LoggingUtil.tag(LoadingViewUtil.class);

    static /* synthetic */ void lambda$requestLoadingViewIcon$0(int i, PackageManager packageManager, String str, String str2, float f, int i2, Consumer consumer) throws IllegalAccessException, Resources.NotFoundException, PackageManager.NameNotFoundException, IllegalArgumentException, InvocationTargetException {
        Resources resourcesForApplication;
        if (i != 0) {
            try {
                resourcesForApplication = packageManager.getResourcesForApplication(str);
            } catch (PackageManager.NameNotFoundException e) {
                Log.w(TAG, String.format(Locale.ROOT, "Resources not found for component %s/%s.", str, str2), e);
                resourcesForApplication = null;
            }
            if (resourcesForApplication != null) {
                int iRound = Math.round(160.0f * f);
                DisplayMetrics displayMetrics = resourcesForApplication.getDisplayMetrics();
                Configuration configuration = resourcesForApplication.getConfiguration();
                displayMetrics.densityDpi = iRound;
                configuration.densityDpi = iRound;
                resourcesForApplication.updateConfiguration(configuration, displayMetrics);
                Drawable drawable = resourcesForApplication.getDrawable(i);
                if (drawable != null) {
                    try {
                        Bitmap.class.getDeclaredMethod("setDefaultDensity", Integer.TYPE).invoke(null, Integer.valueOf(iRound));
                    } catch (IllegalAccessException | NoSuchMethodException | InvocationTargetException e2) {
                        Log.e(TAG, "Failed to override default Bitmap density.", e2);
                    }
                    int iDipToPixelsInt = DensityUtils.dipToPixelsInt(48.0f, displayMetrics);
                    Bitmap bitmapCreateBitmap = Bitmap.createBitmap(iDipToPixelsInt, iDipToPixelsInt, Bitmap.Config.ARGB_8888);
                    Canvas canvas = new Canvas(bitmapCreateBitmap);
                    int iDipToPixelsInt2 = DensityUtils.dipToPixelsInt(i2, displayMetrics);
                    Path path = new Path();
                    float f2 = iDipToPixelsInt;
                    float f3 = iDipToPixelsInt2;
                    path.addRoundRect(0.0f, 0.0f, f2, f2, f3, f3, Path.Direction.CW);
                    canvas.clipPath(path);
                    drawable.setBounds(0, 0, canvas.getWidth(), canvas.getHeight());
                    drawable.draw(canvas);
                    int[] iArr = new int[iDipToPixelsInt * iDipToPixelsInt];
                    bitmapCreateBitmap.getPixels(iArr, 0, iDipToPixelsInt, 0, 0, iDipToPixelsInt, iDipToPixelsInt);
                    consumer.accept(new LoadingViewIcon(iDipToPixelsInt, iDipToPixelsInt, iArr));
                    return;
                }
                Log.w(TAG, String.format(Locale.ROOT, "Unable to get icon drawable for component %s/%s.", str, str2));
            }
        }
    }
}
