package com.oculus.notifications.view;

import android.content.Context;
import android.graphics.drawable.BitmapDrawable;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.LayerDrawable;
import android.os.CountDownTimer;
import android.os.Handler;
import android.os.Looper;
import android.util.AttributeSet;
import com.oculus.common.ocui.R;
import com.oculus.notifications.NotificationsDisplayDuration;
import com.oculus.ocui.OCProgressButton;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: NotificationCountdownActionButton.kt */
@Metadata
/* loaded from: classes.dex */
public final class NotificationCountdownActionButton extends OCProgressButton {
    private final int countDownInterval;

    @Nullable
    private CountDownTimer timer;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public NotificationCountdownActionButton(@NotNull Context context, @Nullable AttributeSet attributeSet, @NotNull NotificationsDisplayDuration duration) {
        super(context, attributeSet);
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(duration, "duration");
        this.countDownInterval = duration.length * 1000;
        new Handler(Looper.getMainLooper()).post(new Runnable() { // from class: com.oculus.notifications.view.NotificationCountdownActionButton.1
            /* JADX WARN: Type inference failed for: r3v0, types: [com.oculus.notifications.view.NotificationCountdownActionButton$1$1] */
            @Override // java.lang.Runnable
            public final void run() {
                NotificationCountdownActionButton notificationCountdownActionButton = NotificationCountdownActionButton.this;
                long j = notificationCountdownActionButton.countDownInterval;
                final NotificationCountdownActionButton notificationCountdownActionButton2 = NotificationCountdownActionButton.this;
                notificationCountdownActionButton.timer = new CountDownTimer(j) { // from class: com.oculus.notifications.view.NotificationCountdownActionButton.1.1
                    @Override // android.os.CountDownTimer
                    public void onTick(long j2) {
                        NotificationCountdownActionButton notificationCountdownActionButton3 = notificationCountdownActionButton2;
                        notificationCountdownActionButton3.setProgress(((notificationCountdownActionButton3.countDownInterval - ((int) j2)) * 100) / notificationCountdownActionButton2.countDownInterval);
                    }

                    @Override // android.os.CountDownTimer
                    public void onFinish() {
                        notificationCountdownActionButton2.performClick();
                    }
                }.start();
            }
        });
    }

    public final void setBackgroundWithIcon(@NotNull BitmapDrawable iconDrawable, @NotNull Drawable backgroundDrawable) {
        Intrinsics.checkNotNullParameter(iconDrawable, "iconDrawable");
        Intrinsics.checkNotNullParameter(backgroundDrawable, "backgroundDrawable");
        iconDrawable.setGravity(17);
        setBackground(new LayerDrawable(new Drawable[]{backgroundDrawable, getContext().getDrawable(R.drawable.oc_progress_button_primary_circle), iconDrawable}));
    }

    public final void cancelCountDown() {
        CountDownTimer countDownTimer = this.timer;
        if (countDownTimer != null) {
            countDownTimer.cancel();
        }
    }
}
