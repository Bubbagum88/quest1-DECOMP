package com.oculus.vrshell.panels.systemtooltip;

import android.util.Log;
import android.view.View;

/* loaded from: classes.dex */
public final class TooltipUVCoordinates {
    private static final String TAG = "TooltipUVCoordinates";
    private final float mU;
    private final float mV;

    public TooltipUVCoordinates(float f, float f2) {
        this.mU = f;
        this.mV = f2;
    }

    public float getU() {
        return this.mU;
    }

    public float getV() {
        return this.mV;
    }

    public static TooltipUVCoordinates getTooltipUVCoordinates(View view, TooltipPosition tooltipPosition) {
        View rootView = view.getRootView();
        int width = rootView.getWidth();
        int height = rootView.getHeight();
        if (width > 0 && height > 0) {
            view.getLocationInWindow(new int[2]);
            return getTooltipUVCoordinates(r2[0], r2[1], view.getWidth(), view.getHeight(), width, height, tooltipPosition);
        }
        Log.w(TAG, "Unable to compute tooltip target UV coordinates: root view has not been initialized.");
        return null;
    }

    /* renamed from: com.oculus.vrshell.panels.systemtooltip.TooltipUVCoordinates$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$vrshell$panels$systemtooltip$TooltipPosition = new int[TooltipPosition.values().length];

        static {
            try {
                $SwitchMap$com$oculus$vrshell$panels$systemtooltip$TooltipPosition[TooltipPosition.Top.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$vrshell$panels$systemtooltip$TooltipPosition[TooltipPosition.Bottom.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$vrshell$panels$systemtooltip$TooltipPosition[TooltipPosition.Left.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$vrshell$panels$systemtooltip$TooltipPosition[TooltipPosition.Right.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    public static TooltipUVCoordinates getTooltipUVCoordinates(float f, float f2, float f3, float f4, float f5, float f6, TooltipPosition tooltipPosition) {
        int i = AnonymousClass1.$SwitchMap$com$oculus$vrshell$panels$systemtooltip$TooltipPosition[tooltipPosition.ordinal()];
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
        return new TooltipUVCoordinates(f / f5, 1.0f - (f2 / f6));
    }
}
