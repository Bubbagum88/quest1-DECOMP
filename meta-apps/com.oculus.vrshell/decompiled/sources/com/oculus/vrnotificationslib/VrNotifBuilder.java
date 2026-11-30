package com.oculus.vrnotificationslib;

import android.annotation.TargetApi;
import android.app.Notification;
import android.content.Context;
import com.oculus.vrnotifications.builder.AbstractVrNotifBuilder;
import java.util.function.Consumer;

/* loaded from: classes.dex */
public final class VrNotifBuilder extends AbstractVrNotifBuilder<VrNotifBuilder> {
    @Override // com.oculus.vrnotifications.builder.AbstractVrNotifBuilder
    public final /* bridge */ /* synthetic */ AbstractVrNotifBuilder getThis() {
        return this;
    }

    public VrNotifBuilder(Context context) {
        super(context);
    }

    @Override // com.oculus.vrnotifications.builder.AbstractVrNotifBuilder
    @TargetApi(29)
    public final void toBuilderImpl(Notification.Builder builder, Consumer<Notification.Builder> consumer) {
        consumer.accept(builder);
    }
}
