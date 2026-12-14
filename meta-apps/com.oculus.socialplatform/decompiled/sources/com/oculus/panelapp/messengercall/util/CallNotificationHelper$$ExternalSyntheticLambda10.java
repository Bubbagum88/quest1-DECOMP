package com.oculus.panelapp.messengercall.util;

import android.service.notification.StatusBarNotification;
import java.util.function.ToIntFunction;

/* loaded from: classes2.dex */
public final /* synthetic */ class CallNotificationHelper$$ExternalSyntheticLambda10 implements ToIntFunction {
    public static final /* synthetic */ CallNotificationHelper$$ExternalSyntheticLambda10 INSTANCE = new CallNotificationHelper$$ExternalSyntheticLambda10();

    @Override // java.util.function.ToIntFunction
    public final int applyAsInt(Object obj) {
        return ((StatusBarNotification) obj).getId();
    }
}
