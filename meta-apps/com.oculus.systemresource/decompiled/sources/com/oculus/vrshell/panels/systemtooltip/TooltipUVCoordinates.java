package com.oculus.vrshell.panels.systemtooltip;

/* loaded from: classes.dex */
public final class TooltipUVCoordinates {
    private final float mU;
    private final float mV;

    private TooltipUVCoordinates(float f, float f2) {
        this.mU = f;
        this.mV = f2;
    }

    public final float getU() {
        return this.mU;
    }

    public final float getV() {
        return this.mV;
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
