package com.oculus.vrnotificationslib;

import android.app.Notification;
import android.content.Context;
import com.oculus.vrnotifications.builder.AbstractVrNotifBuilder;
import java.util.function.Consumer;

/* loaded from: classes.dex */
public class VrNotifBuilder extends AbstractVrNotifBuilder {
    @Override // com.oculus.vrnotifications.builder.AbstractVrNotifBuilder
    public VrNotifBuilder getThis() {
        return this;
    }

    @Override // com.oculus.vrnotifications.builder.AbstractVrNotifBuilder
    public /* bridge */ /* synthetic */ AbstractVrNotifBuilder getThis() {
        return this;
    }

    public VrNotifBuilder(Context context) {
        super(context);
    }

    @Override // com.oculus.vrnotifications.builder.AbstractVrNotifBuilder
    public void toBuilderImpl(Notification.Builder builder, Consumer consumer) {
        consumer.accept(builder);
    }
}
