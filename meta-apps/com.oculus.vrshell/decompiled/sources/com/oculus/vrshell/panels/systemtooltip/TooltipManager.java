package com.oculus.vrshell.panels.systemtooltip;

/* loaded from: classes.dex */
public final class TooltipManager {
    public int mSystemTooltipState$4cc31b79 = TooltipState.NoAction$4cc31b79;
    public String mSystemTooltipConfiguration = "";

    public final void showTooltip(TooltipDefinition tooltipDefinition, TooltipUVCoordinates tooltipUVCoordinates) {
        this.mSystemTooltipState$4cc31b79 = TooltipState.Show$4cc31b79;
        this.mSystemTooltipConfiguration = tooltipDefinition.getTooltipConfigurationJson(tooltipUVCoordinates);
    }

    public final void hideTooltip() {
        this.mSystemTooltipState$4cc31b79 = TooltipState.Hide$4cc31b79;
        this.mSystemTooltipConfiguration = "";
    }

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    public static final class TooltipState {
        public static final int NoAction$4cc31b79 = 1;
        public static final int Show$4cc31b79 = 2;
        public static final int Hide$4cc31b79 = 3;
        private static final /* synthetic */ int[] $VALUES$1500c2f4 = {NoAction$4cc31b79, Show$4cc31b79, Hide$4cc31b79};

        private TooltipState(String str, int i) {
        }

        public static int[] values$5754cab3() {
            return (int[]) $VALUES$1500c2f4.clone();
        }
    }
}
