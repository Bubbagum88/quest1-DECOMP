package com.oculus.panelapp.anytimeui.bar.apps.utils;

import android.util.Log;
import android.view.View;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ViewToUVCoordinateHelper.kt */
@Metadata
/* loaded from: classes.dex */
public final class ViewToUVCoordinateHelper {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = ViewToUVCoordinateHelper.class.getSimpleName();

    /* compiled from: ViewToUVCoordinateHelper.kt */
    @Metadata
    public enum Position {
        TOP,
        BOTTOM,
        LEFT,
        RIGHT
    }

    @JvmStatic
    @Nullable
    public static final UVCoordinates getUVCoordinates(float f, float f2, float f3, float f4, float f5, float f6, @NotNull Position position) {
        return Companion.getUVCoordinates(f, f2, f3, f4, f5, f6, position);
    }

    @JvmStatic
    @Nullable
    public static final UVCoordinates getUVCoordinates(@NotNull View view, @NotNull Position position) {
        return Companion.getUVCoordinates(view, position);
    }

    /* compiled from: ViewToUVCoordinateHelper.kt */
    @Metadata
    public static final class UVCoordinates {
        private final float u;
        private final float v;

        public UVCoordinates(float f, float f2) {
            this.u = f;
            this.v = f2;
        }

        public final float getU() {
            return this.u;
        }

        public final float getV() {
            return this.v;
        }
    }

    /* compiled from: ViewToUVCoordinateHelper.kt */
    @Metadata
    public static final class Companion {

        /* compiled from: ViewToUVCoordinateHelper.kt */
        @Metadata
        public /* synthetic */ class WhenMappings {
            public static final /* synthetic */ int[] $EnumSwitchMapping$0;

            static {
                int[] iArr = new int[Position.values().length];
                try {
                    iArr[Position.TOP.ordinal()] = 1;
                } catch (NoSuchFieldError unused) {
                }
                try {
                    iArr[Position.BOTTOM.ordinal()] = 2;
                } catch (NoSuchFieldError unused2) {
                }
                try {
                    iArr[Position.LEFT.ordinal()] = 3;
                } catch (NoSuchFieldError unused3) {
                }
                try {
                    iArr[Position.RIGHT.ordinal()] = 4;
                } catch (NoSuchFieldError unused4) {
                }
                $EnumSwitchMapping$0 = iArr;
            }
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @JvmStatic
        @Nullable
        public final UVCoordinates getUVCoordinates(@NotNull View view, @NotNull Position position) {
            Intrinsics.checkNotNullParameter(view, "<this>");
            Intrinsics.checkNotNullParameter(position, "position");
            View rootView = view.getRootView();
            int width = rootView.getWidth();
            int height = rootView.getHeight();
            if (width <= 0 || height <= 0) {
                Log.w(ViewToUVCoordinateHelper.TAG, "Unable to compute target UV coordinates: root view has not been initialized.");
                return null;
            }
            view.getLocationInWindow(new int[2]);
            return getUVCoordinates(r2[0], r2[1], view.getWidth(), view.getHeight(), width, height, position);
        }

        @JvmStatic
        @Nullable
        public final UVCoordinates getUVCoordinates(float f, float f2, float f3, float f4, float f5, float f6, @NotNull Position position) {
            Intrinsics.checkNotNullParameter(position, "position");
            int i = WhenMappings.$EnumSwitchMapping$0[position.ordinal()];
            if (i != 1) {
                if (i != 2) {
                    if (i != 3) {
                        if (i == 4) {
                            f += f3;
                        }
                    }
                    f4 /= 2.0f;
                } else {
                    f += f3 / 2.0f;
                }
                f2 += f4;
            } else {
                f += f3 / 2.0f;
            }
            return new UVCoordinates(f / f5, 1.0f - (f2 / f6));
        }
    }
}
