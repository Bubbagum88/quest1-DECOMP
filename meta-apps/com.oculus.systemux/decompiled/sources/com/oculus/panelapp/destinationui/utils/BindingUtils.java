package com.oculus.panelapp.destinationui.utils;

import android.net.Uri;
import android.util.Log;
import android.view.View;
import android.view.ViewTreeObserver;
import androidx.databinding.BindingAdapter;
import com.facebook.drawee.backends.pipeline.Fresco;
import com.facebook.drawee.view.SimpleDraweeView;
import com.facebook.imagepipeline.common.ResizeOptions;
import com.facebook.imagepipeline.request.ImageRequestBuilder;
import com.oculus.common.logutilities.LoggingUtil;
import java.lang.ref.WeakReference;
import java.util.HashMap;
import java.util.Map;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: BindingUtils.kt */
@Metadata
/* loaded from: classes2.dex */
public final class BindingUtils {

    @NotNull
    public static final BindingUtils INSTANCE = new BindingUtils();
    private static final String TAG = LoggingUtil.tag(BindingUtils.class);

    @NotNull
    private static final Map<SimpleDraweeView, WeakReference<ViewTreeObserver.OnGlobalLayoutListener>> listenerMap = new HashMap();

    private BindingUtils() {
    }

    @BindingAdapter
    @JvmStatic
    public static final void loadImage(@NotNull final SimpleDraweeView view, @Nullable final String str) throws NumberFormatException {
        ViewTreeObserver.OnGlobalLayoutListener onGlobalLayoutListener;
        Intrinsics.checkNotNullParameter(view, "view");
        if (str == null) {
            return;
        }
        WeakReference<ViewTreeObserver.OnGlobalLayoutListener> weakReferenceRemove = listenerMap.remove(view);
        if (weakReferenceRemove != null && (onGlobalLayoutListener = weakReferenceRemove.get()) != null) {
            view.getViewTreeObserver().removeOnGlobalLayoutListener(onGlobalLayoutListener);
        }
        int width = view.getLayoutParams().width;
        int height = view.getLayoutParams().height;
        if (width <= 0 || height <= 0) {
            width = view.getWidth();
            height = view.getHeight();
            if (width <= 0 || height <= 0) {
                ViewTreeObserver.OnGlobalLayoutListener onGlobalLayoutListener2 = new ViewTreeObserver.OnGlobalLayoutListener() { // from class: com.oculus.panelapp.destinationui.utils.BindingUtils$loadImage$listener$1
                    @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
                    public void onGlobalLayout() throws NumberFormatException {
                        BindingUtils.listenerMap.remove(view);
                        view.getViewTreeObserver().removeOnGlobalLayoutListener(this);
                        int width2 = view.getWidth();
                        int height2 = view.getHeight();
                        if (width2 <= 0 || height2 <= 0) {
                            Log.e(BindingUtils.TAG, "Width/height is zero after layout, can't load image with Fresco " + width2 + ", " + height2);
                            return;
                        }
                        BindingUtils.loadImage(view, str, width2, height2);
                    }
                };
                listenerMap.put(view, new WeakReference<>(onGlobalLayoutListener2));
                view.getViewTreeObserver().addOnGlobalLayoutListener(onGlobalLayoutListener2);
                return;
            }
        }
        BindingUtils bindingUtils = INSTANCE;
        loadImage(view, str, width, height);
    }

    @JvmStatic
    public static final void loadImage(@NotNull SimpleDraweeView view, @Nullable String str, int i, int i2) throws NumberFormatException {
        Intrinsics.checkNotNullParameter(view, "view");
        view.setController(Fresco.newDraweeControllerBuilder().setOldController(view.getController()).setImageRequest(ImageRequestBuilder.newBuilderWithSource(Uri.parse(str)).setResizeOptions(new ResizeOptions(i, i2, 0.0f, 0.0f, 12, null)).build()).build());
    }

    @BindingAdapter
    @JvmStatic
    public static final void setSelected(@NotNull View view, boolean z) {
        Intrinsics.checkNotNullParameter(view, "view");
        view.setSelected(z);
    }
}
