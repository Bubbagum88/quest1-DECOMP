package com.oculus.panelapp.notifications;

import androidx.lifecycle.LifecycleOwner;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface INotificationsView extends LifecycleOwner {
    NotificationsViewModel getViewModel();

    void onFirstNotifRendered();

    void scrollToTop();
}
