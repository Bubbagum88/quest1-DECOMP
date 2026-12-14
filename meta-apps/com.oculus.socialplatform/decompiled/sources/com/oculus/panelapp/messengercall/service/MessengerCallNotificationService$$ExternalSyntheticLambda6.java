package com.oculus.panelapp.messengercall.service;

import com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider;
import java.util.function.Function;
import kotlin.C1Gc;

/* loaded from: classes2.dex */
public final /* synthetic */ class MessengerCallNotificationService$$ExternalSyntheticLambda6 implements Function {
    public final /* synthetic */ MessengerCallNotificationService f$0;

    public /* synthetic */ MessengerCallNotificationService$$ExternalSyntheticLambda6(MessengerCallNotificationService messengerCallNotificationService) {
        this.f$0 = messengerCallNotificationService;
    }

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        IGraphQlProvider graphQL;
        graphQL = this.f$0.getGraphQL(C1Gc.A07(obj));
        return graphQL;
    }
}
