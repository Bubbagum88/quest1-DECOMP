package com.oculus.common.systemtooltip;

import android.content.Context;
import android.os.Handler;
import android.util.Log;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.Nullable;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.ocui.R;
import com.oculus.vrshell.panels.systemtooltip.TooltipDefinition;
import com.oculus.vrshell.panels.systemtooltip.TooltipUVCoordinates;

/* loaded from: classes.dex */
public class TooltipOnHoverListener implements View.OnHoverListener {
    private static final String TAG = LoggingUtil.tag(TooltipOnHoverListener.class);
    private boolean mIsShowingTooltip = false;
    private final TooltipController mTooltipController;
    private final long mTooltipCookie;

    @Nullable
    private final Handler mTooltipDelayHandler;
    private final int mTooltipDelayInMilliseconds;

    @Nullable
    public TooltipDefinition getTooltipDefinition() {
        return null;
    }

    public TooltipOnHoverListener(Context context, TooltipController tooltipController, TooltipDelay tooltipDelay) {
        this.mTooltipController = tooltipController;
        this.mTooltipCookie = tooltipController.getNextAvailableTooltipCookie();
        if (AnonymousClass1.$SwitchMap$com$oculus$common$systemtooltip$TooltipDelay[tooltipDelay.ordinal()] == 1) {
            this.mTooltipDelayInMilliseconds = context.getResources().getInteger(R.integer.ocanimation_medium1);
            this.mTooltipDelayHandler = new Handler(context.getMainLooper());
        } else {
            this.mTooltipDelayInMilliseconds = 0;
            this.mTooltipDelayHandler = null;
        }
    }

    /* renamed from: com.oculus.common.systemtooltip.TooltipOnHoverListener$1, reason: invalid class name */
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

    @Override // android.view.View.OnHoverListener
    public boolean onHover(final View view, MotionEvent motionEvent) {
        int action = motionEvent.getAction();
        if (action != 9) {
            if (action != 10) {
                return false;
            }
            hideTooltip();
            return false;
        }
        final TooltipDefinition tooltipDefinition = getTooltipDefinition();
        if (tooltipDefinition == null) {
            return false;
        }
        Handler handler = this.mTooltipDelayHandler;
        if (handler != null) {
            handler.postDelayed(new Runnable() { // from class: com.oculus.common.systemtooltip.-$$Lambda$TooltipOnHoverListener$KqH0bglfgIF7fVGirZY84sSIofI
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onHover$0$TooltipOnHoverListener(view, tooltipDefinition);
                }
            }, this.mTooltipDelayInMilliseconds);
            return false;
        }
        lambda$onHover$0$TooltipOnHoverListener(view, tooltipDefinition);
        return false;
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: showTooltip, reason: merged with bridge method [inline-methods] */
    public void lambda$onHover$0$TooltipOnHoverListener(View view, TooltipDefinition tooltipDefinition) {
        TooltipUVCoordinates tooltipUVCoordinates = TooltipUVCoordinates.getTooltipUVCoordinates(view, tooltipDefinition.getTooltipPosition());
        if (tooltipUVCoordinates != null) {
            this.mTooltipController.showTooltip(tooltipDefinition, tooltipUVCoordinates, this.mTooltipCookie);
            this.mIsShowingTooltip = true;
        } else {
            Log.w(TAG, "Unable to show tooltip: UV coordinates could not be calculated.");
        }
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
}
