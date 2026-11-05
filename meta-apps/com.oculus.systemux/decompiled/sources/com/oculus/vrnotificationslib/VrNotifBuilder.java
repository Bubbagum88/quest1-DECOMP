package com.oculus.vrnotificationslib;

import android.annotation.TargetApi;
import android.app.Notification;
import android.content.Context;
import com.oculus.vrnotifications.builder.AbstractVrNotifBuilder;
import java.util.function.Consumer;

/* loaded from: classes.dex */
public class VrNotifBuilder extends AbstractVrNotifBuilder<VrNotifBuilder> {
    /* JADX INFO: Access modifiers changed from: protected */
    @Override // com.oculus.vrnotifications.builder.AbstractVrNotifBuilder
    public VrNotifBuilder getThis() {
        return this;
    }

    public VrNotifBuilder(Context context) {
        super(context);
    }

    @Override // com.oculus.vrnotifications.builder.AbstractVrNotifBuilder
    @TargetApi(29)
    protected void toBuilderImpl(Notification.Builder builder, Consumer<Notification.Builder> consumer) {
        consumer.accept(builder);
    }
}
