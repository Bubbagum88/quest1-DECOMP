package com.oculus.vrshell.panels.systemtooltip;

import X.AnonymousClass001;
import android.util.Log;
import android.view.View;

/* loaded from: classes.dex */
public final class TooltipUVCoordinates {
    public static final String TAG = "TooltipUVCoordinates";
    public final float mU;
    public final float mV;

    /* renamed from: com.oculus.vrshell.panels.systemtooltip.TooltipUVCoordinates$1, reason: invalid class name */
    public /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$vrshell$panels$systemtooltip$TooltipPosition;

        static {
            int[] iArr = new int[TooltipPosition.values().length];
            $SwitchMap$com$oculus$vrshell$panels$systemtooltip$TooltipPosition = iArr;
            try {
                AnonymousClass001.A0a(TooltipPosition.Top, iArr);
            } catch (NoSuchFieldError unused) {
            }
            try {
                AnonymousClass001.A0b(TooltipPosition.Bottom, iArr);
            } catch (NoSuchFieldError unused2) {
            }
            try {
                AnonymousClass001.A0c(TooltipPosition.Left, iArr);
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[TooltipPosition.Right.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    public float getU() {
        return this.mU;
    }

    public float getV() {
        return this.mV;
    }

    public TooltipUVCoordinates(float f, float f2) {
        this.mU = f;
        this.mV = f2;
    }

    public static TooltipUVCoordinates getTooltipUVCoordinates(View view, TooltipPosition tooltipPosition) {
        View rootView = view.getRootView();
        int width = rootView.getWidth();
        int height = rootView.getHeight();
        if (width <= 0 || height <= 0) {
            Log.w(TAG, "Unable to compute tooltip target UV coordinates: root view has not been initialized.");
            return null;
        }
        view.getLocationInWindow(new int[2]);
        return getTooltipUVCoordinates(r1[0], r1[1], view.getWidth(), view.getHeight(), width, height, tooltipPosition);
    }

    public static TooltipUVCoordinates getTooltipUVCoordinates(float f, float f2, float f3, float f4, float f5, float f6, TooltipPosition tooltipPosition) {
        switch (tooltipPosition) {
            case Top:
                f += f3 / 2.0f;
                break;
            case Bottom:
                f += f3 / 2.0f;
                f2 += f4;
                break;
            case Right:
                f += f3;
            case Left:
                f4 /= 2.0f;
                f2 += f4;
                break;
        }
        return new TooltipUVCoordinates(f / f5, 1.0f - (f2 / f6));
    }
}
