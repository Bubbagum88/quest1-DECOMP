package com.oculus.appmanager.installer.notification;

import android.annotation.TargetApi;
import android.app.Notification;
import android.content.Context;
import com.oculus.vrnotifications.builder.AbstractVrNotifBuilder;
import java.util.function.Consumer;

/* loaded from: classes2.dex */
public class VrNotifBuilder extends AbstractVrNotifBuilder<VrNotifBuilder> {
    @Override // com.oculus.vrnotifications.builder.AbstractVrNotifBuilder
    @TargetApi(29)
    public final void A00(Notification.Builder builder, Consumer<Notification.Builder> consumer) {
        consumer.accept(builder);
    }

    public VrNotifBuilder(Context context) {
        super(context);
    }
}
