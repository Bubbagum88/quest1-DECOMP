package com.oculus.video;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C06910gm;
import X.C06920gn;
import X.C0U5;
import X.C0U6;
import android.util.DisplayMetrics;
import com.facebook.react.uimanager.BaseViewManager;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.DensityUtils;
import com.oculus.vrshell.panels.FrameCommandChannel;
import java.util.Locale;

/* loaded from: classes2.dex */
public final class EnvironmentModule {
    public static final Companion Companion = new Companion();
    public static final int PANEL_STEREO_LEFT_RIGHT = 1;
    public static final int PANEL_STEREO_MONO = 0;
    public static final int PANEL_STEREO_TOP_BOTTOM = 2;
    public final String TAG;
    public final FrameCommandChannel channel;
    public final AndroidPanelLayer mainLayer;
    public Spec spec;
    public final String targetName;
    public SceneType type;

    public enum Axes {
        ALL,
        YAW_PITCH,
        YAW,
        RESET
    }

    public final class Bound {
        public final Coordinate max;
        public final Coordinate min;

        /* JADX WARN: Multi-variable type inference failed */
        public Bound() {
            this(null, 0 == true ? 1 : 0, 3, 0 == true ? 1 : 0);
        }

        public final Coordinate component1() {
            return this.min;
        }

        public final Coordinate component2() {
            return this.max;
        }

        public boolean equals(Object obj) {
            if (this != obj) {
                if (obj instanceof Bound) {
                    Bound bound = (Bound) obj;
                    if (!C0U5.A09(this.min, bound.min) || !C0U5.A09(this.max, bound.max)) {
                    }
                }
                return false;
            }
            return true;
        }

        public /* synthetic */ Bound(Coordinate coordinate, Coordinate coordinate2, int i, C0U6 c0u6) {
            this((i & 1) != 0 ? new Coordinate(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) : coordinate, (i & 2) != 0 ? new Coordinate(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) : coordinate2);
        }

        public static /* synthetic */ Bound copy$default(Bound bound, Coordinate coordinate, Coordinate coordinate2, int i, Object obj) {
            if ((i & 1) != 0) {
                coordinate = bound.min;
            }
            if ((i & 2) != 0) {
                coordinate2 = bound.max;
            }
            C06910gm.A1D(coordinate, coordinate2);
            return new Bound(coordinate, coordinate2);
        }

        public int hashCode() {
            return C06920gn.A08(this.max, this.min.hashCode() * 31);
        }

        public String toString() {
            StringBuilder A0h = AnonymousClass000.A0h("Bound(min=");
            A0h.append(this.min);
            A0h.append(", max=");
            A0h.append(this.max);
            return C06910gm.A0o(A0h, ')');
        }

        public final Bound copy(Coordinate coordinate, Coordinate coordinate2) {
            C06910gm.A1D(coordinate, coordinate2);
            return new Bound(coordinate, coordinate2);
        }

        public final Coordinate getMax() {
            return this.max;
        }

        public final Coordinate getMin() {
            return this.min;
        }

        public Bound(Coordinate coordinate, Coordinate coordinate2) {
            C06910gm.A1E(coordinate, coordinate2);
            this.min = coordinate;
            this.max = coordinate2;
        }
    }

    public enum CooperativeState {
        IMMERSIVE,
        EXCLUSIVE,
        COOPERATIVE
    }

    public final class Coordinate {
        public final float x;
        public final float y;
        public final float z;

        public final float component1() {
            return this.x;
        }

        public final float component2() {
            return this.y;
        }

        public final float component3() {
            return this.z;
        }

        public final Coordinate copy(float f, float f2, float f3) {
            return new Coordinate(f, f2, f3);
        }

        public boolean equals(Object obj) {
            if (this != obj) {
                if (obj instanceof Coordinate) {
                    Coordinate coordinate = (Coordinate) obj;
                    if (Float.compare(this.x, coordinate.x) != 0 || Float.compare(this.y, coordinate.y) != 0 || Float.compare(this.z, coordinate.z) != 0) {
                    }
                }
                return false;
            }
            return true;
        }

        public int hashCode() {
            return (((Float.floatToIntBits(this.x) * 31) + Float.floatToIntBits(this.y)) * 31) + Float.floatToIntBits(this.z);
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
            return new Coordinate(f, f2, f3);
        }

        public String toString() {
            StringBuilder A0h = AnonymousClass000.A0h("Coordinate(x=");
            A0h.append(this.x);
            A0h.append(", y=");
            A0h.append(this.y);
            A0h.append(", z=");
            A0h.append(this.z);
            return C06910gm.A0o(A0h, ')');
        }

        public Coordinate(float f, float f2, float f3) {
            this.x = f;
            this.y = f2;
            this.z = f3;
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

        public /* synthetic */ Coordinate(float f, float f2, float f3, int i, C0U6 c0u6) {
            this((i & 1) != 0 ? BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER : f, (i & 2) != 0 ? BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER : f2, (i & 4) != 0 ? BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER : f3);
        }

        public Coordinate() {
            this(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
        }
    }

    public enum SceneType {
        CLEARED,
        BLACK,
        OBJECT,
        ATTACHMENT
    }

    public final class Spec {
        public int height;
        public final StereoMode mode;
        public int posX;
        public int posY;
        public final AndroidPanelLayer.Shape shape;
        public int width;

        public static /* synthetic */ Spec copy$default(Spec spec, int i, int i2, int i3, int i4, AndroidPanelLayer.Shape shape, StereoMode stereoMode, int i5, Object obj) {
            if ((i5 & 1) != 0) {
                i = spec.posX;
            }
            if ((i5 & 2) != 0) {
                i2 = spec.posY;
            }
            if ((i5 & 4) != 0) {
                i3 = spec.width;
            }
            if ((i5 & 8) != 0) {
                i4 = spec.height;
            }
            if ((i5 & 16) != 0) {
                shape = spec.shape;
            }
            if ((i5 & 32) != 0) {
                stereoMode = spec.mode;
            }
            return spec.copy(i, i2, i3, i4, shape, stereoMode);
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

        public final AndroidPanelLayer.Shape component5() {
            return this.shape;
        }

        public final StereoMode component6() {
            return this.mode;
        }

        public final Spec copy(int i, int i2, int i3, int i4, AndroidPanelLayer.Shape shape, StereoMode stereoMode) {
            C0U5.A04(shape, 4);
            C0U5.A04(stereoMode, 5);
            return new Spec(i, i2, i3, i4, shape, stereoMode);
        }

        public boolean equals(Object obj) {
            if (this != obj) {
                if (obj instanceof Spec) {
                    Spec spec = (Spec) obj;
                    if (this.posX != spec.posX || this.posY != spec.posY || this.width != spec.width || this.height != spec.height || this.shape != spec.shape || this.mode != spec.mode) {
                    }
                }
                return false;
            }
            return true;
        }

        public /* synthetic */ Spec(int i, int i2, int i3, int i4, AndroidPanelLayer.Shape shape, StereoMode stereoMode, int i5, C0U6 c0u6) {
            this(i, i2, (i5 & 4) != 0 ? 0 : i3, (i5 & 8) != 0 ? 0 : i4, (i5 & 16) != 0 ? AndroidPanelLayer.Shape.LandscapeCylinder : shape, (i5 & 32) != 0 ? StereoMode.MONO : stereoMode);
        }

        public int hashCode() {
            return C06920gn.A08(this.mode, C06910gm.A0A(this.shape, ((((((this.posX * 31) + this.posY) * 31) + this.width) * 31) + this.height) * 31));
        }

        public final void setHeight(int i) {
            this.height = i;
        }

        public final void setPosX(int i) {
            this.posX = i;
        }

        public final void setPosY(int i) {
            this.posY = i;
        }

        public final void setWidth(int i) {
            this.width = i;
        }

        public String toString() {
            StringBuilder A0h = AnonymousClass000.A0h("Spec(posX=");
            A0h.append(this.posX);
            A0h.append(", posY=");
            A0h.append(this.posY);
            A0h.append(", width=");
            A0h.append(this.width);
            A0h.append(", height=");
            A0h.append(this.height);
            A0h.append(", shape=");
            A0h.append(this.shape);
            A0h.append(", mode=");
            A0h.append(this.mode);
            return C06910gm.A0o(A0h, ')');
        }

        public final int getHeight() {
            return this.height;
        }

        public final StereoMode getMode() {
            return this.mode;
        }

        public final int getPosX() {
            return this.posX;
        }

        public final int getPosY() {
            return this.posY;
        }

        public final AndroidPanelLayer.Shape getShape() {
            return this.shape;
        }

        public final int getWidth() {
            return this.width;
        }

        public Spec(int i, int i2, int i3, int i4, AndroidPanelLayer.Shape shape, StereoMode stereoMode) {
            C0U5.A04(shape, 5);
            C0U5.A04(stereoMode, 6);
            this.posX = i;
            this.posY = i2;
            this.width = i3;
            this.height = i4;
            this.shape = shape;
            this.mode = stereoMode;
        }
    }

    public final void centerControls(Axes axes) {
        FrameCommandChannel frameCommandChannel;
        String str;
        C0U5.A04(axes, 0);
        int[] iArr = WhenMappings.$EnumSwitchMapping$1;
        int ordinal = axes.ordinal();
        int i = iArr[ordinal];
        switch (ordinal) {
            case 0:
                frameCommandChannel = this.channel;
                str = "showCentered all";
                break;
            case 1:
            default:
                frameCommandChannel = this.channel;
                if (i == 3) {
                    str = "showCentered pitch";
                    break;
                } else {
                    str = "resetCenter";
                    break;
                }
            case 2:
                frameCommandChannel = this.channel;
                str = "showCentered";
                break;
        }
        frameCommandChannel.sendCommand(str);
    }

    public final void layerVisibility(String str, boolean z) {
        C0U5.A04(str, 0);
        FrameCommandChannel frameCommandChannel = this.channel;
        StringBuilder A0h = AnonymousClass000.A0h("layerVisibility ");
        A0h.append(str);
        A0h.append(' ');
        frameCommandChannel.sendCommand(C06910gm.A0p(A0h, z ? 1 : 0));
    }

    public final void sceneType(SceneType sceneType, CooperativeState cooperativeState) {
        C0U5.A04(sceneType, 0);
        this.type = sceneType;
        this.channel.sendCommand(sceneType.ordinal() != 1 ? "env resetBackground" : "env black");
        if (cooperativeState != null) {
            FrameCommandChannel frameCommandChannel = this.channel;
            String lowerCase = cooperativeState.name().toLowerCase(Locale.ROOT);
            C0U5.A01(lowerCase);
            frameCommandChannel.sendCommand(C000200j.A0E("cooperativeState ", lowerCase));
        }
    }

    public final void screenAttachment(String str) {
        C0U5.A04(str, 0);
        this.channel.sendCommand(C000200j.A0E("video setScreen ", str));
    }

    public final void screenBound(Bound bound) {
        C0U5.A04(bound, 0);
        FrameCommandChannel frameCommandChannel = this.channel;
        StringBuilder A0h = AnonymousClass000.A0h("video setScreenBounds ");
        A0h.append(bound.min.x);
        A0h.append(' ');
        A0h.append(bound.min.y);
        A0h.append(' ');
        A0h.append(bound.min.z);
        A0h.append(' ');
        A0h.append(bound.max.x);
        A0h.append(' ');
        A0h.append(bound.max.y);
        A0h.append(' ');
        C06910gm.A19(frameCommandChannel, A0h, bound.max.z);
    }

    public final void screenSurface(Spec spec, boolean z, boolean z2) {
        int i;
        int i2;
        float f;
        boolean z3;
        C0U5.A04(spec, 0);
        if (z2 || !C0U5.A09(this.spec, spec)) {
            this.spec = spec;
            if (z) {
                i = spec.width;
                i2 = spec.height;
                f = 1.0f;
            } else {
                DisplayMetrics A06 = AnonymousClass001.A06(this.mainLayer.mContentView.getContext());
                C0U5.A01(A06);
                f = A06.scaledDensity;
                i = DensityUtils.dipToPixelsInt(spec.width, A06);
                i2 = DensityUtils.dipToPixelsInt(spec.height, A06);
            }
            if (spec.width <= 0 || spec.height <= 0) {
                z3 = false;
            } else {
                z3 = true;
                this.channel.sendCommand(C000200j.A0H("layerOrigin ", this.targetName, " default"));
                FrameCommandChannel frameCommandChannel = this.channel;
                StringBuilder A0h = AnonymousClass000.A0h("layerResize ");
                A0h.append(this.targetName);
                A0h.append(' ');
                A0h.append(i);
                A0h.append(' ');
                A0h.append(i2);
                A0h.append(' ');
                A0h.append(spec.shape.value);
                A0h.append(' ');
                frameCommandChannel.sendCommand(C06910gm.A0p(A0h, spec.mode.getValue()));
                AndroidPanelLayer androidPanelLayer = this.mainLayer;
                float f2 = ((androidPanelLayer.mWidthInPixels - i) / 2.0f) - (spec.posX * f);
                FrameCommandChannel frameCommandChannel2 = this.channel;
                StringBuilder A0h2 = AnonymousClass000.A0h("layerTranslateInPanelSpace ");
                A0h2.append(this.targetName);
                A0h2.append(' ');
                A0h2.append(f2);
                A0h2.append(' ');
                C06910gm.A19(frameCommandChannel2, A0h2, ((androidPanelLayer.mHeightInPixels - i2) / 2.0f) - (spec.posY * f));
            }
            layerVisibility(this.targetName, z3);
        }
    }

    public final void theaterScreenAction(boolean z, CooperativeState cooperativeState) {
        C0U5.A04(cooperativeState, 1);
        String str = cooperativeState == CooperativeState.IMMERSIVE ? "immersive" : "rectilinear";
        FrameCommandChannel frameCommandChannel = this.channel;
        StringBuilder A0h = AnonymousClass000.A0h("theaterScreen ");
        A0h.append(z ? "start" : "stop");
        A0h.append(' ');
        A0h.append(str);
        A0h.append(' ');
        frameCommandChannel.sendCommand(AnonymousClass000.A0P(this.targetName, A0h));
    }

    public enum StereoMode {
        MONO(0),
        LEFT_RIGHT(1),
        TOP_BOTTOM(2);

        public final int value;

        StereoMode(int i) {
            this.value = i;
        }

        public final int getValue() {
            return this.value;
        }
    }

    public final /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;
        public static final /* synthetic */ int[] $EnumSwitchMapping$1;

        static {
            int[] iArr = new int[SceneType.values().length];
            try {
                C06910gm.A1C(SceneType.BLACK, iArr, 1);
            } catch (NoSuchFieldError unused) {
            }
            $EnumSwitchMapping$0 = iArr;
            int[] iArr2 = new int[Axes.values().length];
            try {
                C06910gm.A1C(Axes.ALL, iArr2, 1);
            } catch (NoSuchFieldError unused2) {
            }
            try {
                AnonymousClass001.A0b(Axes.YAW, iArr2);
            } catch (NoSuchFieldError unused3) {
            }
            try {
                AnonymousClass001.A0c(Axes.YAW_PITCH, iArr2);
            } catch (NoSuchFieldError unused4) {
            }
            $EnumSwitchMapping$1 = iArr2;
        }
    }

    public static /* synthetic */ void sceneType$default(EnvironmentModule environmentModule, SceneType sceneType, CooperativeState cooperativeState, int i, Object obj) {
        if ((i & 2) != 0) {
            cooperativeState = null;
        }
        environmentModule.sceneType(sceneType, cooperativeState);
    }

    public static /* synthetic */ void screenAttachment$default(EnvironmentModule environmentModule, String str, int i, Object obj) {
        if ((i & 1) != 0) {
            str = "";
        }
        environmentModule.screenAttachment(str);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static /* synthetic */ void screenBound$default(EnvironmentModule environmentModule, Bound bound, int i, Object obj) {
        if ((i & 1) != 0) {
            bound = new Bound(null, 0 == true ? 1 : 0, 3, 0 == true ? 1 : 0);
        }
        environmentModule.screenBound(bound);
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

    public final void animateFade(float f, float f2) {
        FrameCommandChannel frameCommandChannel = this.channel;
        StringBuilder A0h = AnonymousClass000.A0h("env modulate ");
        A0h.append(f);
        A0h.append(' ');
        C06910gm.A19(frameCommandChannel, A0h, f2);
    }

    public final void cursorVisibility(boolean z) {
        FrameCommandChannel frameCommandChannel = this.channel;
        StringBuilder A0h = AnonymousClass000.A0h("cursor ");
        float f = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        if (z) {
            f = 1.0f;
        }
        C06910gm.A19(frameCommandChannel, A0h, f);
        this.channel.sendCommand(z ? "showController" : "hideController");
    }

    public final void resize(int i, int i2, int i3, int i4) {
        Spec spec = this.spec;
        screenSurface(spec.copy(i, i2, i3, i4, spec.shape, spec.mode), true, true);
    }

    public final void sceneDim(float f, float f2) {
        FrameCommandChannel frameCommandChannel = this.channel;
        StringBuilder A0h = AnonymousClass000.A0h("env setSceneVisibility dim ");
        A0h.append(f);
        A0h.append(' ');
        C06910gm.A19(frameCommandChannel, A0h, f2);
    }

    public final void sceneVisibility(boolean z) {
        this.channel.sendCommand(C000200j.A0E("env setSceneVisibility ", z ? "visible" : "hidden"));
    }

    public EnvironmentModule(String str, AndroidPanelLayer androidPanelLayer, FrameCommandChannel frameCommandChannel) {
        C06910gm.A1E(str, androidPanelLayer);
        C0U5.A04(frameCommandChannel, 3);
        this.targetName = str;
        this.mainLayer = androidPanelLayer;
        this.channel = frameCommandChannel;
        this.TAG = C000200j.A0E("VideoSDK:", "EnvironmentModule");
        this.spec = new Spec(0, 0, 0, 0, AndroidPanelLayer.Shape.LandscapeCylinder, StereoMode.MONO);
    }

    public final Spec spec() {
        return this.spec;
    }

    public final class Companion {
        public /* synthetic */ Companion(C0U6 c0u6) {
        }

        public Companion() {
        }
    }
}
