package com.oculus.video;

import android.util.DisplayMetrics;
import android.util.Log;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.assistant.service.api.panel.AssistantDialogContract;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.DensityUtils;
import com.oculus.vrshell.panels.FrameCommandChannel;
import java.util.Locale;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: EnvironmentModule.kt */
@Metadata
/* loaded from: classes2.dex */
public final class EnvironmentModule {

    @NotNull
    public static final Companion Companion = new Companion(null);
    public static final int PANEL_STEREO_LEFT_RIGHT = 1;
    public static final int PANEL_STEREO_MONO = 0;
    public static final int PANEL_STEREO_TOP_BOTTOM = 2;

    @NotNull
    private final String TAG;

    @NotNull
    private final FrameCommandChannel channel;

    @NotNull
    private final AndroidPanelLayer mainLayer;

    @NotNull
    private Spec spec;

    @NotNull
    private final String targetName;
    private SceneType type;

    /* compiled from: EnvironmentModule.kt */
    @Metadata
    public enum Axes {
        ALL,
        YAW_PITCH,
        YAW,
        RESET
    }

    /* compiled from: EnvironmentModule.kt */
    @Metadata
    public enum CooperativeState {
        IMMERSIVE,
        EXCLUSIVE,
        COOPERATIVE
    }

    /* compiled from: EnvironmentModule.kt */
    @Metadata
    public enum SceneType {
        CLEARED,
        BLACK,
        OBJECT,
        ATTACHMENT
    }

    /* compiled from: EnvironmentModule.kt */
    @Metadata
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;
        public static final /* synthetic */ int[] $EnumSwitchMapping$1;

        static {
            int[] iArr = new int[SceneType.values().length];
            try {
                iArr[SceneType.BLACK.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            $EnumSwitchMapping$0 = iArr;
            int[] iArr2 = new int[Axes.values().length];
            try {
                iArr2[Axes.ALL.ordinal()] = 1;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr2[Axes.YAW.ordinal()] = 2;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr2[Axes.YAW_PITCH.ordinal()] = 3;
            } catch (NoSuchFieldError unused4) {
            }
            $EnumSwitchMapping$1 = iArr2;
        }
    }

    public EnvironmentModule(@NotNull String targetName, @NotNull AndroidPanelLayer mainLayer, @NotNull FrameCommandChannel channel) {
        Intrinsics.checkNotNullParameter(targetName, "targetName");
        Intrinsics.checkNotNullParameter(mainLayer, "mainLayer");
        Intrinsics.checkNotNullParameter(channel, "channel");
        this.targetName = targetName;
        this.mainLayer = mainLayer;
        this.channel = channel;
        this.TAG = "VideoSDK:" + EnvironmentModule.class.getSimpleName();
        this.spec = new Spec(0, 0, 0, 0, null, null, 60, null);
    }

    /* compiled from: EnvironmentModule.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }

    /* compiled from: EnvironmentModule.kt */
    @Metadata
    public enum StereoMode {
        MONO(0),
        LEFT_RIGHT(1),
        TOP_BOTTOM(2);

        private final int value;

        StereoMode(int i) {
            this.value = i;
        }

        public final int getValue() {
            return this.value;
        }
    }

    /* compiled from: EnvironmentModule.kt */
    @Metadata
    @DataClassGenerate
    public static final class Spec {
        private int height;

        @NotNull
        private final StereoMode mode;
        private int posX;
        private int posY;

        @NotNull
        private final AndroidPanelLayer.Shape shape;
        private int width;

        public static /* synthetic */ Spec copy$default(Spec spec, int i, int i2, int i3, int i4, AndroidPanelLayer.Shape shape, StereoMode stereoMode, int i5, Object obj) {
            if ((i5 & 1) != 0) {
                i = spec.posX;
            }
            if ((i5 & 2) != 0) {
                i2 = spec.posY;
            }
            int i6 = i2;
            if ((i5 & 4) != 0) {
                i3 = spec.width;
            }
            int i7 = i3;
            if ((i5 & 8) != 0) {
                i4 = spec.height;
            }
            int i8 = i4;
            if ((i5 & 16) != 0) {
                shape = spec.shape;
            }
            AndroidPanelLayer.Shape shape2 = shape;
            if ((i5 & 32) != 0) {
                stereoMode = spec.mode;
            }
            return spec.copy(i, i6, i7, i8, shape2, stereoMode);
        }

        public final int component1() {
            return this.posX;
        }

        public final int component2() {
            return this.posY;
        }

        public final int component3() {
            return this.width;
        }

        public final int component4() {
            return this.height;
        }

        @NotNull
        public final AndroidPanelLayer.Shape component5() {
            return this.shape;
        }

        @NotNull
        public final StereoMode component6() {
            return this.mode;
        }

        @NotNull
        public final Spec copy(int i, int i2, int i3, int i4, @NotNull AndroidPanelLayer.Shape shape, @NotNull StereoMode mode) {
            Intrinsics.checkNotNullParameter(shape, "shape");
            Intrinsics.checkNotNullParameter(mode, "mode");
            return new Spec(i, i2, i3, i4, shape, mode);
        }

        public boolean equals(@Nullable Object obj) {
            if (this == obj) {
                return true;
            }
            if (!(obj instanceof Spec)) {
                return false;
            }
            Spec spec = (Spec) obj;
            return this.posX == spec.posX && this.posY == spec.posY && this.width == spec.width && this.height == spec.height && this.shape == spec.shape && this.mode == spec.mode;
        }

        public int hashCode() {
            return (((((((((Integer.valueOf(this.posX).hashCode() * 31) + Integer.valueOf(this.posY).hashCode()) * 31) + Integer.valueOf(this.width).hashCode()) * 31) + Integer.valueOf(this.height).hashCode()) * 31) + this.shape.hashCode()) * 31) + this.mode.hashCode();
        }

        @NotNull
        public String toString() {
            return "Spec(posX=" + this.posX + ", posY=" + this.posY + ", width=" + this.width + ", height=" + this.height + ", shape=" + this.shape + ", mode=" + this.mode + ')';
        }

        public Spec(int i, int i2, int i3, int i4, @NotNull AndroidPanelLayer.Shape shape, @NotNull StereoMode mode) {
            Intrinsics.checkNotNullParameter(shape, "shape");
            Intrinsics.checkNotNullParameter(mode, "mode");
            this.posX = i;
            this.posY = i2;
            this.width = i3;
            this.height = i4;
            this.shape = shape;
            this.mode = mode;
        }

        public final int getPosX() {
            return this.posX;
        }

        public final void setPosX(int i) {
            this.posX = i;
        }

        public final int getPosY() {
            return this.posY;
        }

        public final void setPosY(int i) {
            this.posY = i;
        }

        public final int getWidth() {
            return this.width;
        }

        public final void setWidth(int i) {
            this.width = i;
        }

        public final int getHeight() {
            return this.height;
        }

        public final void setHeight(int i) {
            this.height = i;
        }

        public /* synthetic */ Spec(int i, int i2, int i3, int i4, AndroidPanelLayer.Shape shape, StereoMode stereoMode, int i5, DefaultConstructorMarker defaultConstructorMarker) {
            this(i, i2, (i5 & 4) != 0 ? 0 : i3, (i5 & 8) != 0 ? 0 : i4, (i5 & 16) != 0 ? AndroidPanelLayer.Shape.LandscapeCylinder : shape, (i5 & 32) != 0 ? StereoMode.MONO : stereoMode);
        }

        @NotNull
        public final AndroidPanelLayer.Shape getShape() {
            return this.shape;
        }

        @NotNull
        public final StereoMode getMode() {
            return this.mode;
        }
    }

    /* compiled from: EnvironmentModule.kt */
    @Metadata
    @DataClassGenerate
    public static final class Coordinate {
        private final float x;
        private final float y;
        private final float z;

        public Coordinate() {
            this(0.0f, 0.0f, 0.0f, 7, null);
        }

        public static /* synthetic */ Coordinate copy$default(Coordinate coordinate, float f, float f2, float f3, int i, Object obj) {
            if ((i & 1) != 0) {
                f = coordinate.x;
            }
            if ((i & 2) != 0) {
                f2 = coordinate.y;
            }
            if ((i & 4) != 0) {
                f3 = coordinate.z;
            }
            return coordinate.copy(f, f2, f3);
        }

        public final float component1() {
            return this.x;
        }

        public final float component2() {
            return this.y;
        }

        public final float component3() {
            return this.z;
        }

        @NotNull
        public final Coordinate copy(float f, float f2, float f3) {
            return new Coordinate(f, f2, f3);
        }

        public boolean equals(@Nullable Object obj) {
            if (this == obj) {
                return true;
            }
            if (!(obj instanceof Coordinate)) {
                return false;
            }
            Coordinate coordinate = (Coordinate) obj;
            return Float.compare(this.x, coordinate.x) == 0 && Float.compare(this.y, coordinate.y) == 0 && Float.compare(this.z, coordinate.z) == 0;
        }

        public int hashCode() {
            return (((Float.valueOf(this.x).hashCode() * 31) + Float.valueOf(this.y).hashCode()) * 31) + Float.valueOf(this.z).hashCode();
        }

        @NotNull
        public String toString() {
            return "Coordinate(x=" + this.x + ", y=" + this.y + ", z=" + this.z + ')';
        }

        public Coordinate(float f, float f2, float f3) {
            this.x = f;
            this.y = f2;
            this.z = f3;
        }

        public /* synthetic */ Coordinate(float f, float f2, float f3, int i, DefaultConstructorMarker defaultConstructorMarker) {
            this((i & 1) != 0 ? 0.0f : f, (i & 2) != 0 ? 0.0f : f2, (i & 4) != 0 ? 0.0f : f3);
        }

        public final float getX() {
            return this.x;
        }

        public final float getY() {
            return this.y;
        }

        public final float getZ() {
            return this.z;
        }
    }

    /* compiled from: EnvironmentModule.kt */
    @Metadata
    @DataClassGenerate
    public static final class Bound {

        @NotNull
        private final Coordinate max;

        @NotNull
        private final Coordinate min;

        /* JADX WARN: Multi-variable type inference failed */
        public Bound() {
            this(null, 0 == true ? 1 : 0, 3, 0 == true ? 1 : 0);
        }

        public static /* synthetic */ Bound copy$default(Bound bound, Coordinate coordinate, Coordinate coordinate2, int i, Object obj) {
            if ((i & 1) != 0) {
                coordinate = bound.min;
            }
            if ((i & 2) != 0) {
                coordinate2 = bound.max;
            }
            return bound.copy(coordinate, coordinate2);
        }

        @NotNull
        public final Coordinate component1() {
            return this.min;
        }

        @NotNull
        public final Coordinate component2() {
            return this.max;
        }

        @NotNull
        public final Bound copy(@NotNull Coordinate min, @NotNull Coordinate max) {
            Intrinsics.checkNotNullParameter(min, "min");
            Intrinsics.checkNotNullParameter(max, "max");
            return new Bound(min, max);
        }

        public boolean equals(@Nullable Object obj) {
            if (this == obj) {
                return true;
            }
            if (!(obj instanceof Bound)) {
                return false;
            }
            Bound bound = (Bound) obj;
            return Intrinsics.areEqual(this.min, bound.min) && Intrinsics.areEqual(this.max, bound.max);
        }

        public int hashCode() {
            return (this.min.hashCode() * 31) + this.max.hashCode();
        }

        @NotNull
        public String toString() {
            return "Bound(min=" + this.min + ", max=" + this.max + ')';
        }

        public Bound(@NotNull Coordinate min, @NotNull Coordinate max) {
            Intrinsics.checkNotNullParameter(min, "min");
            Intrinsics.checkNotNullParameter(max, "max");
            this.min = min;
            this.max = max;
        }

        public /* synthetic */ Bound(Coordinate coordinate, Coordinate coordinate2, int i, DefaultConstructorMarker defaultConstructorMarker) {
            this((i & 1) != 0 ? new Coordinate(0.0f, 0.0f, 0.0f, 7, null) : coordinate, (i & 2) != 0 ? new Coordinate(0.0f, 0.0f, 0.0f, 7, null) : coordinate2);
        }

        @NotNull
        public final Coordinate getMax() {
            return this.max;
        }

        @NotNull
        public final Coordinate getMin() {
            return this.min;
        }
    }

    public static /* synthetic */ void screenAttachment$default(EnvironmentModule environmentModule, String str, int i, Object obj) {
        if ((i & 1) != 0) {
            str = "";
        }
        environmentModule.screenAttachment(str);
    }

    public final void screenAttachment(@NotNull String attachment) {
        Intrinsics.checkNotNullParameter(attachment, "attachment");
        this.channel.sendCommand("video setScreen " + attachment);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static /* synthetic */ void screenBound$default(EnvironmentModule environmentModule, Bound bound, int i, Object obj) {
        if ((i & 1) != 0) {
            bound = new Bound(null, 0 == true ? 1 : 0, 3, 0 == true ? 1 : 0);
        }
        environmentModule.screenBound(bound);
    }

    public final void screenBound(@NotNull Bound bound) {
        Intrinsics.checkNotNullParameter(bound, "bound");
        this.channel.sendCommand("video setScreenBounds " + bound.getMin().getX() + ' ' + bound.getMin().getY() + ' ' + bound.getMin().getZ() + ' ' + bound.getMax().getX() + ' ' + bound.getMax().getY() + ' ' + bound.getMax().getZ());
    }

    @NotNull
    public final Spec spec() {
        return this.spec;
    }

    public static /* synthetic */ void sceneType$default(EnvironmentModule environmentModule, SceneType sceneType, CooperativeState cooperativeState, int i, Object obj) {
        if ((i & 2) != 0) {
            cooperativeState = null;
        }
        environmentModule.sceneType(sceneType, cooperativeState);
    }

    public final void sceneType(@NotNull SceneType type, @Nullable CooperativeState cooperativeState) {
        Intrinsics.checkNotNullParameter(type, "type");
        this.type = type;
        if (WhenMappings.$EnumSwitchMapping$0[type.ordinal()] == 1) {
            this.channel.sendCommand("env black");
        } else {
            this.channel.sendCommand("env resetBackground");
        }
        if (cooperativeState != null) {
            FrameCommandChannel frameCommandChannel = this.channel;
            StringBuilder sb = new StringBuilder();
            sb.append("cooperativeState ");
            String lowerCase = cooperativeState.name().toLowerCase(Locale.ROOT);
            Intrinsics.checkNotNullExpressionValue(lowerCase, "this as java.lang.String).toLowerCase(Locale.ROOT)");
            sb.append(lowerCase);
            frameCommandChannel.sendCommand(sb.toString());
        }
    }

    public final void resize(int i, int i2, int i3, int i4) {
        screenSurface$default(this, Spec.copy$default(this.spec, i, i2, i3, i4, null, null, 48, null), false, true, 2, null);
    }

    public static /* synthetic */ void screenSurface$default(EnvironmentModule environmentModule, Spec spec, boolean z, boolean z2, int i, Object obj) {
        if ((i & 2) != 0) {
            z = true;
        }
        if ((i & 4) != 0) {
            z2 = false;
        }
        environmentModule.screenSurface(spec, z, z2);
    }

    public final void screenSurface(@NotNull Spec spec, boolean z, boolean z2) {
        int width;
        int height;
        float f;
        Intrinsics.checkNotNullParameter(spec, "spec");
        if (z2 || !Intrinsics.areEqual(this.spec, spec)) {
            this.spec = spec;
            if (!z) {
                DisplayMetrics displayMetrics = this.mainLayer.getContentView().getContext().getResources().getDisplayMetrics();
                Intrinsics.checkNotNullExpressionValue(displayMetrics, "mainLayer.contentView.co…ces().getDisplayMetrics()");
                f = displayMetrics.scaledDensity;
                width = DensityUtils.dipToPixelsInt(spec.getWidth(), displayMetrics);
                height = DensityUtils.dipToPixelsInt(spec.getHeight(), displayMetrics);
            } else {
                width = spec.getWidth();
                height = spec.getHeight();
                f = 1.0f;
            }
            boolean z3 = spec.getWidth() > 0 && spec.getHeight() > 0;
            if (z3) {
                this.channel.sendCommand("layerOrigin " + this.targetName + " default");
                this.channel.sendCommand("layerResize " + this.targetName + ' ' + width + ' ' + height + ' ' + spec.getShape().value + ' ' + spec.getMode().getValue());
                float widthInPixels = (((float) (this.mainLayer.getWidthInPixels() - width)) / 2.0f) - (((float) spec.getPosX()) * f);
                float heightInPixels = (((float) (this.mainLayer.getHeightInPixels() - height)) / 2.0f) - (((float) spec.getPosY()) * f);
                FrameCommandChannel frameCommandChannel = this.channel;
                StringBuilder sb = new StringBuilder();
                sb.append("layerTranslateInPanelSpace ");
                sb.append(this.targetName);
                sb.append(' ');
                sb.append(widthInPixels);
                sb.append(' ');
                sb.append(heightInPixels);
                frameCommandChannel.sendCommand(sb.toString());
            }
            layerVisibility(this.targetName, z3);
        }
    }

    public final void theaterScreenAction(boolean z, @NotNull CooperativeState state) {
        Intrinsics.checkNotNullParameter(state, "state");
        String str = state == CooperativeState.IMMERSIVE ? "immersive" : "rectilinear";
        Log.d(this.TAG, "[theaterScreenAction] send");
        FrameCommandChannel frameCommandChannel = this.channel;
        StringBuilder sb = new StringBuilder();
        sb.append("theaterScreen ");
        sb.append(z ? "start" : "stop");
        sb.append(' ');
        sb.append(str);
        sb.append(' ');
        sb.append(this.targetName);
        frameCommandChannel.sendCommand(sb.toString());
    }

    public final void layerVisibility(@NotNull String targetName, boolean z) {
        Intrinsics.checkNotNullParameter(targetName, "targetName");
        this.channel.sendCommand("layerVisibility " + targetName + ' ' + (z ? 1 : 0));
    }

    public final void sceneDim(float f, float f2) {
        this.channel.sendCommand("env setSceneVisibility dim " + f + ' ' + f2);
    }

    public final void sceneVisibility(boolean z) {
        FrameCommandChannel frameCommandChannel = this.channel;
        StringBuilder sb = new StringBuilder();
        sb.append("env setSceneVisibility ");
        sb.append(z ? AssistantDialogContract.Dialog.LifeCycle.ACTION_DIALOG_VISIBLE : "hidden");
        frameCommandChannel.sendCommand(sb.toString());
    }

    public final void cursorVisibility(boolean z) {
        FrameCommandChannel frameCommandChannel = this.channel;
        StringBuilder sb = new StringBuilder();
        sb.append("cursor ");
        sb.append(z ? 1.0f : 0.0f);
        frameCommandChannel.sendCommand(sb.toString());
        this.channel.sendCommand(z ? "showController" : "hideController");
    }

    public final void centerControls(@NotNull Axes axes) {
        Intrinsics.checkNotNullParameter(axes, "axes");
        int i = WhenMappings.$EnumSwitchMapping$1[axes.ordinal()];
        if (i == 1) {
            this.channel.sendCommand("showCentered all");
            return;
        }
        if (i == 2) {
            this.channel.sendCommand("showCentered");
        } else if (i == 3) {
            this.channel.sendCommand("showCentered pitch");
        } else {
            this.channel.sendCommand("resetCenter");
        }
    }

    public final void animateFade(float f, float f2) {
        this.channel.sendCommand("env modulate " + f + ' ' + f2);
    }
}
