package com.oculus.vrnotificationslib;

import android.annotation.TargetApi;
import android.app.Notification;
import android.content.Context;
import com.oculus.vrnotifications.builder.AbstractVrNotifBuilder;
import java.util.function.Consumer;

/* loaded from: classes2.dex */
public class VrNotifBuilder extends AbstractVrNotifBuilder<VrNotifBuilder> {
    @Override // com.oculus.vrnotifications.builder.AbstractVrNotifBuilder
    /* renamed from: getThis, reason: avoid collision after fix types in other method */
    public VrNotifBuilder getThis2() {
        return this;
    }

    @Override // com.oculus.vrnotifications.builder.AbstractVrNotifBuilder
    public /* bridge */ /* synthetic */ VrNotifBuilder getThis() {
        return this;
    }

    public VrNotifBuilder(Context context) {
        super(context);
    }

    @Override // com.oculus.vrnotifications.builder.AbstractVrNotifBuilder
    @TargetApi(29)
    public void toBuilderImpl(Notification.Builder builder, Consumer<Notification.Builder> consumer) {
        consumer.accept(builder);
    }
}
