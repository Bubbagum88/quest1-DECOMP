package com.oculus.common.systemtooltip;

import android.content.Context;
import android.os.Handler;
import androidx.annotation.Nullable;
import com.oculus.common.ocui.R;
import com.oculus.vrshell.panels.systemtooltip.TooltipDefinition;
import com.oculus.vrshell.panels.systemtooltip.TooltipUVCoordinates;

/* loaded from: classes.dex */
public class Tooltip {
    private boolean mIsShowingTooltip = false;
    private final TooltipController mTooltipController;
    private final long mTooltipCookie;
    private final TooltipDefinition mTooltipDefinition;

    @Nullable
    private final Handler mTooltipDelayHandler;
    private final int mTooltipDelayInMilliseconds;
    private final TooltipUVCoordinates mTooltipUVCoordinates;

    public Tooltip(Context context, TooltipController tooltipController, TooltipDefinition tooltipDefinition, TooltipUVCoordinates tooltipUVCoordinates, TooltipDelay tooltipDelay) {
        this.mTooltipController = tooltipController;
        this.mTooltipDefinition = tooltipDefinition;
        this.mTooltipUVCoordinates = tooltipUVCoordinates;
        this.mTooltipCookie = tooltipController.getNextAvailableTooltipCookie();
        if (AnonymousClass1.$SwitchMap$com$oculus$common$systemtooltip$TooltipDelay[tooltipDelay.ordinal()] == 1) {
            this.mTooltipDelayInMilliseconds = context.getResources().getInteger(R.integer.ocanimation_medium1);
            this.mTooltipDelayHandler = new Handler(context.getMainLooper());
        } else {
            this.mTooltipDelayInMilliseconds = 0;
            this.mTooltipDelayHandler = null;
        }
    }

    /* renamed from: com.oculus.common.systemtooltip.Tooltip$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$common$systemtooltip$TooltipDelay = new int[TooltipDelay.values().length];

        static {
            try {
                $SwitchMap$com$oculus$common$systemtooltip$TooltipDelay[TooltipDelay.DELAYED.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$common$systemtooltip$TooltipDelay[TooltipDelay.NONE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    public void showTooltip() {
        Handler handler = this.mTooltipDelayHandler;
        if (handler != null) {
            handler.postDelayed(new Runnable() { // from class: com.oculus.common.systemtooltip.-$$Lambda$Tooltip$fNtLgLG6HvXg3ExBIRxwi2xlst0
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$showTooltip$0$Tooltip();
                }
            }, this.mTooltipDelayInMilliseconds);
        } else {
            lambda$showTooltip$0$Tooltip();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: showTooltipInternal, reason: merged with bridge method [inline-methods] */
    public void lambda$showTooltip$0$Tooltip() {
        this.mTooltipController.showTooltip(this.mTooltipDefinition, this.mTooltipUVCoordinates, this.mTooltipCookie);
        this.mIsShowingTooltip = true;
    }

    public void hideTooltip() {
        if (this.mIsShowingTooltip) {
            this.mTooltipController.hideTooltip(this.mTooltipCookie);
            this.mIsShowingTooltip = false;
        }
        Handler handler = this.mTooltipDelayHandler;
        if (handler != null) {
            handler.removeCallbacksAndMessages(null);
        }
    }

    public boolean isShowing() {
        return this.mIsShowingTooltip;
    }
}
