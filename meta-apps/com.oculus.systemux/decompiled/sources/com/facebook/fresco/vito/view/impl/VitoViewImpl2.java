package com.facebook.fresco.vito.view.impl;

import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.os.Build;
import android.view.View;
import android.widget.ImageView;
import androidx.core.view.ViewCompat;
import com.facebook.common.internal.Supplier;
import com.facebook.common.internal.Suppliers;
import com.facebook.drawee.drawable.VisibilityCallback;
import com.facebook.fresco.vito.core.FrescoDrawableInterface;
import com.facebook.fresco.vito.core.VitoImagePipeline;
import com.facebook.fresco.vito.core.VitoImageRequest;
import com.facebook.fresco.vito.listener.ImageListener;
import com.facebook.fresco.vito.options.ImageOptions;
import com.facebook.fresco.vito.provider.FrescoVitoProvider;
import com.facebook.fresco.vito.source.ImageSource;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: VitoViewImpl2.kt */
@Metadata
/* loaded from: classes.dex */
public final class VitoViewImpl2 {

    @NotNull
    public static final VitoViewImpl2 INSTANCE = new VitoViewImpl2();

    @NotNull
    private static final View.OnAttachStateChangeListener onAttachStateChangeListenerCallback;

    @JvmField
    @NotNull
    public static Supplier<Boolean> useSimpleFetchLogic;

    @JvmField
    @NotNull
    public static Supplier<Boolean> useVisibilityCallbacks;

    private VitoViewImpl2() {
    }

    static {
        Supplier<Boolean> BOOLEAN_TRUE = Suppliers.BOOLEAN_TRUE;
        Intrinsics.checkNotNullExpressionValue(BOOLEAN_TRUE, "BOOLEAN_TRUE");
        useVisibilityCallbacks = BOOLEAN_TRUE;
        Supplier<Boolean> BOOLEAN_FALSE = Suppliers.BOOLEAN_FALSE;
        Intrinsics.checkNotNullExpressionValue(BOOLEAN_FALSE, "BOOLEAN_FALSE");
        useSimpleFetchLogic = BOOLEAN_FALSE;
        onAttachStateChangeListenerCallback = new View.OnAttachStateChangeListener() { // from class: com.facebook.fresco.vito.view.impl.VitoViewImpl2$onAttachStateChangeListenerCallback$1
            @Override // android.view.View.OnAttachStateChangeListener
            public void onViewAttachedToWindow(@NotNull View view) {
                Intrinsics.checkNotNullParameter(view, "view");
                FrescoDrawableInterface drawable = VitoViewImpl2.INSTANCE.getDrawable(view);
                if (drawable != null) {
                    drawable.getImagePerfListener().onImageMount(drawable);
                    VitoViewImpl2.INSTANCE.maybeFetchImage(drawable);
                }
            }

            @Override // android.view.View.OnAttachStateChangeListener
            public void onViewDetachedFromWindow(@NotNull View view) {
                Intrinsics.checkNotNullParameter(view, "view");
                FrescoDrawableInterface drawable = VitoViewImpl2.INSTANCE.getDrawable(view);
                if (drawable != null) {
                    drawable.getImagePerfListener().onImageUnmount(drawable);
                    FrescoVitoProvider.getController().release(drawable);
                }
            }
        };
    }

    @JvmStatic
    public static final void show(@NotNull ImageSource imageSource, @NotNull ImageOptions imageOptions, @Nullable Object obj, @Nullable ImageListener imageListener, @NotNull View target) {
        Intrinsics.checkNotNullParameter(imageSource, "imageSource");
        Intrinsics.checkNotNullParameter(imageOptions, "imageOptions");
        Intrinsics.checkNotNullParameter(target, "target");
        VitoViewImpl2 vitoViewImpl2 = INSTANCE;
        VitoImagePipeline imagePipeline = FrescoVitoProvider.getImagePipeline();
        Resources resources = target.getResources();
        Intrinsics.checkNotNullExpressionValue(resources, "target.resources");
        show(imagePipeline.createImageRequest(resources, imageSource, imageOptions), obj, imageListener, target);
    }

    @JvmStatic
    public static final void show(@NotNull final VitoImageRequest imageRequest, @Nullable final Object obj, @Nullable final ImageListener imageListener, @NotNull View target) {
        Intrinsics.checkNotNullParameter(imageRequest, "imageRequest");
        Intrinsics.checkNotNullParameter(target, "target");
        final FrescoDrawableInterface frescoDrawableInterfaceEnsureDrawableSet = INSTANCE.ensureDrawableSet(target);
        VitoImageRequest imageRequest2 = frescoDrawableInterfaceEnsureDrawableSet.getImageRequest();
        if (imageRequest2 != null && !Intrinsics.areEqual(imageRequest2, imageRequest)) {
            FrescoVitoProvider.getController().releaseImmediately(frescoDrawableInterfaceEnsureDrawableSet);
        }
        frescoDrawableInterfaceEnsureDrawableSet.setRefetchRunnable(new Runnable() { // from class: com.facebook.fresco.vito.view.impl.VitoViewImpl2.show.1
            @Override // java.lang.Runnable
            public final void run() {
                FrescoVitoProvider.getController().fetch(frescoDrawableInterfaceEnsureDrawableSet, imageRequest, obj, null, imageListener, null, null);
            }
        });
        Boolean bool = useSimpleFetchLogic.get();
        Intrinsics.checkNotNullExpressionValue(bool, "useSimpleFetchLogic.get()");
        if (bool.booleanValue() || Build.VERSION.SDK_INT < 19 || target.isAttachedToWindow()) {
            frescoDrawableInterfaceEnsureDrawableSet.getImagePerfListener().onImageMount(frescoDrawableInterfaceEnsureDrawableSet);
            INSTANCE.maybeFetchImage(frescoDrawableInterfaceEnsureDrawableSet);
        }
        target.removeOnAttachStateChangeListener(onAttachStateChangeListenerCallback);
        target.addOnAttachStateChangeListener(onAttachStateChangeListenerCallback);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void maybeFetchImage(FrescoDrawableInterface frescoDrawableInterface) {
        Runnable refetchRunnable = frescoDrawableInterface.getRefetchRunnable();
        if (refetchRunnable != null) {
            refetchRunnable.run();
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    private final FrescoDrawableInterface ensureDrawableSet(View view) {
        if (view instanceof ImageView) {
            ImageView imageView = (ImageView) view;
            Object drawable = imageView.getDrawable();
            if (drawable instanceof FrescoDrawableInterface) {
                return (FrescoDrawableInterface) drawable;
            }
            FrescoDrawableInterface frescoDrawableInterfaceCreateDrawable = createDrawable();
            imageView.setScaleType(ImageView.ScaleType.FIT_XY);
            Intrinsics.checkNotNull(frescoDrawableInterfaceCreateDrawable, "null cannot be cast to non-null type android.graphics.drawable.Drawable");
            imageView.setImageDrawable((Drawable) frescoDrawableInterfaceCreateDrawable);
            return frescoDrawableInterfaceCreateDrawable;
        }
        Object background = view.getBackground();
        if (background instanceof FrescoDrawableInterface) {
            return (FrescoDrawableInterface) background;
        }
        FrescoDrawableInterface frescoDrawableInterfaceCreateDrawable2 = createDrawable();
        Intrinsics.checkNotNull(frescoDrawableInterfaceCreateDrawable2, "null cannot be cast to non-null type android.graphics.drawable.Drawable");
        ViewCompat.setBackground(view, (Drawable) frescoDrawableInterfaceCreateDrawable2);
        return frescoDrawableInterfaceCreateDrawable2;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final FrescoDrawableInterface getDrawable(View view) {
        Object drawable = view instanceof ImageView ? ((ImageView) view).getDrawable() : view.getBackground();
        if (drawable instanceof FrescoDrawableInterface) {
            return (FrescoDrawableInterface) drawable;
        }
        return null;
    }

    private final FrescoDrawableInterface createDrawable() {
        final FrescoDrawableInterface frescoDrawableInterface = (FrescoDrawableInterface) FrescoVitoProvider.getController().createDrawable();
        Boolean bool = useVisibilityCallbacks.get();
        Intrinsics.checkNotNullExpressionValue(bool, "useVisibilityCallbacks.get()");
        if (bool.booleanValue()) {
            frescoDrawableInterface.setVisibilityCallback(new VisibilityCallback() { // from class: com.facebook.fresco.vito.view.impl.VitoViewImpl2.createDrawable.1
                @Override // com.facebook.drawee.drawable.VisibilityCallback
                public void onDraw() {
                }

                @Override // com.facebook.drawee.drawable.VisibilityCallback
                public void onVisibilityChange(boolean z) {
                    if (z) {
                        VitoViewImpl2.INSTANCE.maybeFetchImage(frescoDrawableInterface);
                    } else {
                        FrescoVitoProvider.getController().release(frescoDrawableInterface);
                    }
                }
            });
        }
        return frescoDrawableInterface;
    }
}
