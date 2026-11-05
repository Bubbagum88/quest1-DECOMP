package com.oculus.panelapp.quicksettings.util;

import android.content.res.Resources;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.status.StatusViewModel;
import com.oculus.panelapp.quicksettings.R;
import com.oculus.vrshell.panels.systemtooltip.TooltipDefinition;
import com.oculus.vrshell.panels.systemtooltip.TooltipPosition;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.Intrinsics;
import kotlin.math.MathKt;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: HeadsetBatteryTooltipHelper.kt */
@Metadata
/* loaded from: classes2.dex */
public final class HeadsetBatteryTooltipHelper {

    @NotNull
    public static final HeadsetBatteryTooltipHelper INSTANCE = new HeadsetBatteryTooltipHelper();

    private HeadsetBatteryTooltipHelper() {
    }

    @JvmStatic
    @NotNull
    public static final TooltipDefinition getHeadsetBatteryTooltip(@NotNull Resources resources, @NotNull String layerName, @NotNull String tooltipId, @Nullable TooltipPosition tooltipPosition, @NotNull StatusViewModel statusViewModel) throws Resources.NotFoundException {
        String string;
        Intrinsics.checkNotNullParameter(resources, "resources");
        Intrinsics.checkNotNullParameter(layerName, "layerName");
        Intrinsics.checkNotNullParameter(tooltipId, "tooltipId");
        Intrinsics.checkNotNullParameter(statusViewModel, "statusViewModel");
        float batteryLevel = statusViewModel.getBatteryLevel() / statusViewModel.getBatteryScale();
        if (statusViewModel.isExtendedBatteryConnected()) {
            int i = R.string.headset_battery_plus_tooltip;
            HeadsetBatteryTooltipHelper headsetBatteryTooltipHelper = INSTANCE;
            HeadsetBatteryTooltipHelper headsetBatteryTooltipHelper2 = INSTANCE;
            string = resources.getString(i, Integer.valueOf(convertChargeRatioToPercent(batteryLevel)), Integer.valueOf(convertChargeRatioToPercent(statusViewModel.getExtendedBatteryLevel() / statusViewModel.getExtendedBatteryScale())));
            Intrinsics.checkNotNullExpressionValue(string, "{\n          val extended…BatteryCharge))\n        }");
        } else {
            int i2 = R.string.headset_battery_tooltip;
            HeadsetBatteryTooltipHelper headsetBatteryTooltipHelper3 = INSTANCE;
            string = resources.getString(i2, Integer.valueOf(convertChargeRatioToPercent(batteryLevel)));
            Intrinsics.checkNotNullExpressionValue(string, "{\n          resources.ge…headsetCharge))\n        }");
        }
        String str = string;
        if (statusViewModel.isDeviceBatteryCharging()) {
            return new TooltipDefinition(layerName, str, resources.getString(R.string.headset_battery_charging_tooltip_subtext), tooltipPosition, tooltipId);
        }
        return new TooltipDefinition(layerName, str, tooltipPosition, tooltipId);
    }

    @JvmStatic
    @VisibleForTesting
    public static final int convertChargeRatioToPercent(float f) {
        return Math.max(Math.min(MathKt.roundToInt(f * 100), 100), 0);
    }
}
