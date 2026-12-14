package com.oculus.video;

import X.AnonymousClass001;
import X.C000200j;
import X.C06910gm;
import X.C08760nX;
import X.C09800pW;
import X.C0U5;
import X.C0U6;
import X.C15e;
import android.view.ViewGroup;
import android.widget.ImageView;
import com.oculus.video.EnvironmentModule;
import com.oculus.video.MediaConstants;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.FrameCommandChannel;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;

/* loaded from: classes2.dex */
public final class ImageModule {
    public static final Companion Companion = new Companion();
    public static final String IMAGE_SURFACE_NAME = "images";
    public final String TAG;
    public final FrameCommandChannel channel;
    public final EnvironmentModule env;
    public final AndroidPanelLayer imageLayer;
    public final C09800pW imageView;
    public final AndroidPanelLayer mainLayer;
    public Projections projection;
    public final String targetLayer;
    public boolean useTheaterImmersiveMode;

    /* JADX WARN: Enum visitor error
    jadx.core.utils.exceptions.JadxRuntimeException: Init of enum field 'P_2D' uses external variables
    	at jadx.core.dex.visitors.EnumVisitor.createEnumFieldByConstructor(EnumVisitor.java:451)
    	at jadx.core.dex.visitors.EnumVisitor.processEnumFieldByField(EnumVisitor.java:372)
    	at jadx.core.dex.visitors.EnumVisitor.processEnumFieldByWrappedInsn(EnumVisitor.java:337)
    	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromFilledArray(EnumVisitor.java:322)
    	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromInsn(EnumVisitor.java:262)
    	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromInvoke(EnumVisitor.java:293)
    	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromInsn(EnumVisitor.java:266)
    	at jadx.core.dex.visitors.EnumVisitor.convertToEnum(EnumVisitor.java:151)
    	at jadx.core.dex.visitors.EnumVisitor.visit(EnumVisitor.java:100)
     */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    public final class Projections {
        public static final /* synthetic */ Projections[] $VALUES;
        public static final Companion Companion;
        public static final Projections P_180_2D;
        public static final Projections P_180_3D;
        public static final Projections P_2D;
        public static final Projections P_360_2D;
        public static final Projections P_360_3D;
        public static final List supportedProjections;
        public final EnvironmentModule.StereoMode mode;
        public final MediaConstants.Projection projection;
        public final AndroidPanelLayer.Shape shape;

        public static final /* synthetic */ Projections[] $values() {
            return new Projections[]{P_2D, P_360_2D, P_360_3D, P_180_2D, P_180_3D};
        }

        public static Projections valueOf(String str) {
            return (Projections) Enum.valueOf(Projections.class, str);
        }

        public static Projections[] values() {
            return (Projections[]) $VALUES.clone();
        }

        public final class Companion {
            public final Projections valueFrom(MediaConstants.Projection projection) {
                C0U5.A04(projection, 0);
                for (Projections projections : Projections.values()) {
                    if (projections.getProjection() == projection) {
                        return projections;
                    }
                }
                return null;
            }

            public final List getSupportedProjections() {
                return Projections.supportedProjections;
            }

            public /* synthetic */ Companion(C0U6 c0u6) {
            }

            public Companion() {
            }

            public final Projections valueFrom(EnvironmentModule.StereoMode stereoMode, AndroidPanelLayer.Shape shape) {
                C06910gm.A1D(stereoMode, shape);
                for (Projections projections : Projections.values()) {
                    if (projections.getMode() == stereoMode && projections.getShape() == shape) {
                        return projections;
                    }
                }
                return null;
            }
        }

        static {
            MediaConstants.Projection projection = MediaConstants.Projection.P_2D;
            EnvironmentModule.StereoMode stereoMode = EnvironmentModule.StereoMode.MONO;
            P_2D = new Projections("P_2D", 0, projection, stereoMode, AndroidPanelLayer.Shape.Flat);
            MediaConstants.Projection projection2 = MediaConstants.Projection.P_360_2D;
            AndroidPanelLayer.Shape shape = AndroidPanelLayer.Shape.Equirect360;
            P_360_2D = new Projections("P_360_2D", 1, projection2, stereoMode, shape);
            MediaConstants.Projection projection3 = MediaConstants.Projection.P_360_3D;
            EnvironmentModule.StereoMode stereoMode2 = EnvironmentModule.StereoMode.LEFT_RIGHT;
            P_360_3D = new Projections("P_360_3D", 2, projection3, stereoMode2, shape);
            MediaConstants.Projection projection4 = MediaConstants.Projection.P_180_2D;
            AndroidPanelLayer.Shape shape2 = AndroidPanelLayer.Shape.Equirect180;
            P_180_2D = new Projections("P_180_2D", 3, projection4, stereoMode, shape2);
            P_180_3D = new Projections("P_180_3D", 4, MediaConstants.Projection.P_180_3D, stereoMode2, shape2);
            $VALUES = $values();
            Companion = new Companion();
            Projections[] values = values();
            ArrayList A0Q = AnonymousClass001.A0Q(values.length);
            for (Projections projections : values) {
                A0Q.add(projections.projection);
            }
            supportedProjections = A0Q;
        }

        public Projections(String str, int i, MediaConstants.Projection projection, EnvironmentModule.StereoMode stereoMode, AndroidPanelLayer.Shape shape) {
            this.projection = projection;
            this.mode = stereoMode;
            this.shape = shape;
        }

        public final EnvironmentModule.StereoMode getMode() {
            return this.mode;
        }

        public final MediaConstants.Projection getProjection() {
            return this.projection;
        }

        public final AndroidPanelLayer.Shape getShape() {
            return this.shape;
        }
    }

    public final void forceProjection(Projections projections) {
        C08760nX c08760nX;
        C15e c15e;
        C0U5.A04(projections, 0);
        this.projection = projections;
        EnvironmentModule.Spec spec = this.env.spec;
        EnvironmentModule.Spec copy = spec.copy(spec.posX, spec.posY, spec.width, spec.height, projections.getShape(), projections.getMode());
        if (projections.getShape().ordinal() != 1) {
            if (this.useTheaterImmersiveMode) {
                this.env.theaterScreenAction(true, EnvironmentModule.CooperativeState.IMMERSIVE);
            }
            this.env.sceneType(EnvironmentModule.SceneType.BLACK, EnvironmentModule.CooperativeState.EXCLUSIVE);
            this.env.screenSurface(copy, true, false);
            c08760nX = (C08760nX) this.imageView.A01.A01;
            c15e = C15e.A08;
        } else {
            this.env.sceneType(EnvironmentModule.SceneType.CLEARED, EnvironmentModule.CooperativeState.COOPERATIVE);
            this.env.screenSurface(copy, true, false);
            if (this.useTheaterImmersiveMode) {
                this.env.theaterScreenAction(false, EnvironmentModule.CooperativeState.IMMERSIVE);
            }
            c08760nX = (C08760nX) this.imageView.A01.A01;
            c15e = C15e.A04;
        }
        c08760nX.A0E(c15e);
    }

    public final void resize(MediaApp mediaApp, int i, int i2, int i3, int i4) {
        C0U5.A04(mediaApp, 0);
        mediaApp.setLayerSize(this.imageLayer, i3, i4);
        this.env.resize(i, i2, i3, i4);
    }

    public final void showSimple(String str) {
        C0U5.A04(str, 0);
        this.env.layerVisibility(this.targetLayer, true);
        this.imageView.setImageURI(str, (Object) null);
        forceProjection(Projections.P_2D);
        forceMono(true);
    }

    public final /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[AndroidPanelLayer.Shape.values().length];
            try {
                AnonymousClass001.A0a(AndroidPanelLayer.Shape.Flat, iArr);
            } catch (NoSuchFieldError unused) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    public /* synthetic */ ImageModule(String str, C09800pW c09800pW, AndroidPanelLayer androidPanelLayer, AndroidPanelLayer androidPanelLayer2, FrameCommandChannel frameCommandChannel, boolean z, int i, C0U6 c0u6) {
        this((i & 1) != 0 ? IMAGE_SURFACE_NAME : str, c09800pW, androidPanelLayer, androidPanelLayer2, frameCommandChannel, (i & 32) != 0 ? true : z);
    }

    public final void changeTheaterMode(boolean z) {
        this.useTheaterImmersiveMode = z;
        if (z && isImmersive()) {
            this.env.theaterScreenAction(false, EnvironmentModule.CooperativeState.IMMERSIVE);
        }
    }

    public final void controlsVisibility(boolean z) {
        this.env.cursorVisibility(z);
    }

    public final void destroy() {
        forceProjection(Projections.P_2D);
        this.env.layerVisibility(this.targetLayer, false);
        this.env.cursorVisibility(true);
    }

    public final void forceMono(boolean z) {
        C09800pW c09800pW;
        AndroidPanelLayer androidPanelLayer;
        int i;
        EnvironmentModule.Spec spec = this.env.spec;
        EnvironmentModule.Spec copy = spec.copy(spec.posX, spec.posY, spec.width, spec.height, spec.shape, z ? EnvironmentModule.StereoMode.MONO : this.projection.getMode());
        if (isImmersive() && this.projection.getMode() != EnvironmentModule.StereoMode.MONO && z) {
            c09800pW = this.imageView;
            androidPanelLayer = this.imageLayer;
            i = androidPanelLayer.mWidthInPixels << 1;
        } else {
            c09800pW = this.imageView;
            androidPanelLayer = this.imageLayer;
            i = androidPanelLayer.mWidthInPixels;
        }
        setSize(c09800pW, i, androidPanelLayer.mHeightInPixels);
        this.env.screenSurface(copy, true, false);
    }

    public final boolean isImmersive() {
        List asList = Arrays.asList(AndroidPanelLayer.Shape.Equirect360, AndroidPanelLayer.Shape.Equirect180);
        C0U5.A01(asList);
        return asList.contains(this.projection.getShape());
    }

    private final void setSize(ImageView imageView, int i, int i2) {
        ViewGroup.LayoutParams layoutParams = imageView.getLayoutParams();
        layoutParams.width = i;
        layoutParams.height = i2;
        imageView.setLayoutParams(layoutParams);
    }

    public final EnvironmentModule getEnv() {
        return this.env;
    }

    public final AndroidPanelLayer getImageLayer() {
        return this.imageLayer;
    }

    public final class Companion {
        public /* synthetic */ Companion(C0U6 c0u6) {
        }

        public Companion() {
        }
    }

    public ImageModule(String str, C09800pW c09800pW, AndroidPanelLayer androidPanelLayer, AndroidPanelLayer androidPanelLayer2, FrameCommandChannel frameCommandChannel, boolean z) {
        C06910gm.A1F(str, c09800pW, androidPanelLayer, androidPanelLayer2);
        C0U5.A04(frameCommandChannel, 5);
        this.targetLayer = str;
        this.imageView = c09800pW;
        this.imageLayer = androidPanelLayer;
        this.mainLayer = androidPanelLayer2;
        this.channel = frameCommandChannel;
        this.useTheaterImmersiveMode = z;
        this.TAG = C000200j.A0E("VideoSDK:", "ImageModule");
        this.projection = Projections.P_2D;
        this.env = new EnvironmentModule(str, androidPanelLayer2, frameCommandChannel);
    }
}
