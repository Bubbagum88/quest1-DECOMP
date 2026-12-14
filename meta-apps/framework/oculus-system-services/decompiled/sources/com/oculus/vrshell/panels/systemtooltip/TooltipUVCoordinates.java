package com.oculus.vrshell.panels.systemtooltip;

/* loaded from: classes.dex */
public final class TooltipUVCoordinates {
    public final float U;
    public final float V;

    public TooltipUVCoordinates(float U, float V) {
        this.U = U;
        this.V = V;
    }

    public static TooltipUVCoordinates getTooltipUVCoordinates(int hostViewXCoordinate, int hostViewYCoordinate, int hostViewWidth, int hostViewHeight, int rootViewWidth, int rootViewHeight, TooltipPosition tooltipPosition) {
        float tooltipTargetXCoordinate = hostViewXCoordinate;
        float tooltipTargetYCoordinate = hostViewYCoordinate;
        int i = AnonymousClass1.$SwitchMap$com$oculus$vrshell$panels$systemtooltip$TooltipPosition[tooltipPosition.ordinal()];
        if (i == 1) {
            tooltipTargetXCoordinate += hostViewWidth / 2.0f;
        } else if (i == 2) {
            tooltipTargetXCoordinate += hostViewWidth / 2.0f;
            tooltipTargetYCoordinate += hostViewHeight;
        } else if (i == 3) {
            tooltipTargetYCoordinate += hostViewHeight / 2.0f;
        } else if (i == 4) {
            tooltipTargetXCoordinate += hostViewWidth;
            tooltipTargetYCoordinate += hostViewHeight / 2.0f;
        }
        float tooltipTargetUCoordinate = tooltipTargetXCoordinate / rootViewWidth;
        float tooltipTargetVCoordinate = 1.0f - (tooltipTargetYCoordinate / rootViewHeight);
        return new TooltipUVCoordinates(tooltipTargetUCoordinate, tooltipTargetVCoordinate);
    }

    /* renamed from: com.oculus.vrshell.panels.systemtooltip.TooltipUVCoordinates$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$vrshell$panels$systemtooltip$TooltipPosition = new int[TooltipPosition.values().length];

        static {
            try {
                $SwitchMap$com$oculus$vrshell$panels$systemtooltip$TooltipPosition[TooltipPosition.Top.ordinal()] = 1;
            } catch (NoSuchFieldError e) {
            }
            try {
                $SwitchMap$com$oculus$vrshell$panels$systemtooltip$TooltipPosition[TooltipPosition.Bottom.ordinal()] = 2;
            } catch (NoSuchFieldError e2) {
            }
            try {
                $SwitchMap$com$oculus$vrshell$panels$systemtooltip$TooltipPosition[TooltipPosition.Left.ordinal()] = 3;
            } catch (NoSuchFieldError e3) {
            }
            try {
                $SwitchMap$com$oculus$vrshell$panels$systemtooltip$TooltipPosition[TooltipPosition.Right.ordinal()] = 4;
            } catch (NoSuchFieldError e4) {
            }
        }
    }
}
