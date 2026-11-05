package com.oculus.video;

import android.util.Log;
import android.view.ViewGroup;
import android.widget.ImageView;
import com.facebook.drawee.drawable.ScalingUtils;
import com.facebook.drawee.view.SimpleDraweeView;
import com.oculus.video.EnvironmentModule;
import com.oculus.video.MediaConstants;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.FrameCommandChannel;
import java.util.ArrayList;
import java.util.List;
import kotlin.Metadata;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ImageModule.kt */
@Metadata
/* loaded from: classes2.dex */
public final class ImageModule {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    public static final String IMAGE_SURFACE_NAME = "images";

    @NotNull
    private final String TAG;

    @NotNull
    private final FrameCommandChannel channel;

    @NotNull
    private final EnvironmentModule env;

    @NotNull
    private final AndroidPanelLayer imageLayer;

    @NotNull
    private final SimpleDraweeView imageView;

    @NotNull
    private final AndroidPanelLayer mainLayer;

    @NotNull
    private Projections projection;

    @NotNull
    private final String targetLayer;
    private boolean useTheaterImmersiveMode;

    /* compiled from: ImageModule.kt */
    @Metadata
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[AndroidPanelLayer.Shape.values().length];
            try {
                iArr[AndroidPanelLayer.Shape.Flat.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    public ImageModule(@NotNull String targetLayer, @NotNull SimpleDraweeView imageView, @NotNull AndroidPanelLayer imageLayer, @NotNull AndroidPanelLayer mainLayer, @NotNull FrameCommandChannel channel, boolean z) {
        Intrinsics.checkNotNullParameter(targetLayer, "targetLayer");
        Intrinsics.checkNotNullParameter(imageView, "imageView");
        Intrinsics.checkNotNullParameter(imageLayer, "imageLayer");
        Intrinsics.checkNotNullParameter(mainLayer, "mainLayer");
        Intrinsics.checkNotNullParameter(channel, "channel");
        this.targetLayer = targetLayer;
        this.imageView = imageView;
        this.imageLayer = imageLayer;
        this.mainLayer = mainLayer;
        this.channel = channel;
        this.useTheaterImmersiveMode = z;
        this.TAG = "VideoSDK:" + ImageModule.class.getSimpleName();
        this.projection = Projections.P_2D;
        this.env = new EnvironmentModule(this.targetLayer, this.mainLayer, this.channel);
    }

    public /* synthetic */ ImageModule(String str, SimpleDraweeView simpleDraweeView, AndroidPanelLayer androidPanelLayer, AndroidPanelLayer androidPanelLayer2, FrameCommandChannel frameCommandChannel, boolean z, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this((i & 1) != 0 ? IMAGE_SURFACE_NAME : str, simpleDraweeView, androidPanelLayer, androidPanelLayer2, frameCommandChannel, (i & 32) != 0 ? true : z);
    }

    @NotNull
    public final AndroidPanelLayer getImageLayer() {
        return this.imageLayer;
    }

    /* compiled from: ImageModule.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }

    @NotNull
    public final EnvironmentModule getEnv() {
        return this.env;
    }

    public final void changeTheaterMode(boolean z) {
        this.useTheaterImmersiveMode = z;
        if (z && isImmersive()) {
            this.env.theaterScreenAction(false, EnvironmentModule.CooperativeState.IMMERSIVE);
        }
    }

    public final void resize(@NotNull MediaApp app, int i, int i2, int i3, int i4) {
        Intrinsics.checkNotNullParameter(app, "app");
        app.setLayerSize(this.imageLayer, i3, i4);
        this.env.resize(i, i2, i3, i4);
    }

    public final void showSimple(@NotNull String filepath) {
        Intrinsics.checkNotNullParameter(filepath, "filepath");
        this.env.layerVisibility(this.targetLayer, true);
        this.imageView.setImageURI(filepath);
        forceProjection(Projections.P_2D);
        forceMono(true);
    }

    public final boolean isImmersive() {
        return CollectionsKt.listOf((Object[]) new AndroidPanelLayer.Shape[]{AndroidPanelLayer.Shape.Equirect360, AndroidPanelLayer.Shape.Equirect180}).contains(this.projection.getShape());
    }

    public final void forceProjection(@NotNull Projections selected) {
        Intrinsics.checkNotNullParameter(selected, "selected");
        Log.d(this.TAG, "forceProjection to " + selected);
        this.projection = selected;
        EnvironmentModule.Spec specCopy$default = EnvironmentModule.Spec.copy$default(this.env.spec(), 0, 0, 0, 0, selected.getShape(), selected.getMode(), 15, null);
        if (WhenMappings.$EnumSwitchMapping$0[selected.getShape().ordinal()] == 1) {
            this.env.sceneType(EnvironmentModule.SceneType.CLEARED, EnvironmentModule.CooperativeState.COOPERATIVE);
            EnvironmentModule.screenSurface$default(this.env, specCopy$default, false, false, 6, null);
            if (this.useTheaterImmersiveMode) {
                this.env.theaterScreenAction(false, EnvironmentModule.CooperativeState.IMMERSIVE);
            }
            this.imageView.getHierarchy().setActualImageScaleType(ScalingUtils.ScaleType.FIT_CENTER);
            return;
        }
        if (this.useTheaterImmersiveMode) {
            this.env.theaterScreenAction(true, EnvironmentModule.CooperativeState.IMMERSIVE);
        }
        this.env.sceneType(EnvironmentModule.SceneType.BLACK, EnvironmentModule.CooperativeState.EXCLUSIVE);
        EnvironmentModule.screenSurface$default(this.env, specCopy$default, false, false, 6, null);
        this.imageView.getHierarchy().setActualImageScaleType(ScalingUtils.ScaleType.FIT_XY);
    }

    public final void destroy() {
        forceProjection(Projections.P_2D);
        this.env.layerVisibility(this.targetLayer, false);
        this.env.cursorVisibility(true);
    }

    public final void controlsVisibility(boolean z) {
        this.env.cursorVisibility(z);
    }

    private final void setSize(ImageView imageView, int i, int i2) {
        ViewGroup.LayoutParams layoutParams = imageView.getLayoutParams();
        layoutParams.width = i;
        layoutParams.height = i2;
        imageView.setLayoutParams(layoutParams);
    }

    public final void forceMono(boolean z) {
        EnvironmentModule.Spec specCopy$default = EnvironmentModule.Spec.copy$default(this.env.spec(), 0, 0, 0, 0, null, z ? EnvironmentModule.StereoMode.MONO : this.projection.getMode(), 31, null);
        if (isImmersive() && this.projection.getMode() != EnvironmentModule.StereoMode.MONO && z) {
            setSize(this.imageView, this.imageLayer.getWidthInPixels() * 2, this.imageLayer.getHeightInPixels());
        } else {
            setSize(this.imageView, this.imageLayer.getWidthInPixels(), this.imageLayer.getHeightInPixels());
        }
        EnvironmentModule.screenSurface$default(this.env, specCopy$default, false, false, 6, null);
    }

    /* compiled from: ImageModule.kt */
    @Metadata
    public enum Projections {
        P_2D(MediaConstants.Projection.P_2D, EnvironmentModule.StereoMode.MONO, AndroidPanelLayer.Shape.Flat),
        P_360_2D(MediaConstants.Projection.P_360_2D, EnvironmentModule.StereoMode.MONO, AndroidPanelLayer.Shape.Equirect360),
        P_360_3D(MediaConstants.Projection.P_360_3D, EnvironmentModule.StereoMode.LEFT_RIGHT, AndroidPanelLayer.Shape.Equirect360),
        P_180_2D(MediaConstants.Projection.P_180_2D, EnvironmentModule.StereoMode.MONO, AndroidPanelLayer.Shape.Equirect180),
        P_180_3D(MediaConstants.Projection.P_180_3D, EnvironmentModule.StereoMode.LEFT_RIGHT, AndroidPanelLayer.Shape.Equirect180);


        @NotNull
        public static final Companion Companion = new Companion(null);

        @NotNull
        private static final List<MediaConstants.Projection> supportedProjections;

        @NotNull
        private final EnvironmentModule.StereoMode mode;

        @NotNull
        private final MediaConstants.Projection projection;

        @NotNull
        private final AndroidPanelLayer.Shape shape;

        Projections(MediaConstants.Projection projection, EnvironmentModule.StereoMode stereoMode, AndroidPanelLayer.Shape shape) {
            this.projection = projection;
            this.mode = stereoMode;
            this.shape = shape;
        }

        @NotNull
        public final MediaConstants.Projection getProjection() {
            return this.projection;
        }

        @NotNull
        public final EnvironmentModule.StereoMode getMode() {
            return this.mode;
        }

        @NotNull
        public final AndroidPanelLayer.Shape getShape() {
            return this.shape;
        }

        static {
            Projections[] projectionsArrValues = values();
            ArrayList arrayList = new ArrayList(projectionsArrValues.length);
            for (Projections projections : projectionsArrValues) {
                arrayList.add(projections.projection);
            }
            supportedProjections = arrayList;
        }

        /* compiled from: ImageModule.kt */
        @Metadata
        public static final class Companion {
            public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
                this();
            }

            private Companion() {
            }

            @NotNull
            public final List<MediaConstants.Projection> getSupportedProjections() {
                return Projections.supportedProjections;
            }

            @Nullable
            public final Projections valueFrom(@NotNull MediaConstants.Projection projection) {
                Intrinsics.checkNotNullParameter(projection, "projection");
                for (Projections projections : Projections.values()) {
                    if (projections.getProjection() == projection) {
                        return projections;
                    }
                }
                return null;
            }

            @Nullable
            public final Projections valueFrom(@NotNull EnvironmentModule.StereoMode mode, @NotNull AndroidPanelLayer.Shape shape) {
                Intrinsics.checkNotNullParameter(mode, "mode");
                Intrinsics.checkNotNullParameter(shape, "shape");
                for (Projections projections : Projections.values()) {
                    if (projections.getMode() == mode && projections.getShape() == shape) {
                        return projections;
                    }
                }
                return null;
            }
        }
    }
}
