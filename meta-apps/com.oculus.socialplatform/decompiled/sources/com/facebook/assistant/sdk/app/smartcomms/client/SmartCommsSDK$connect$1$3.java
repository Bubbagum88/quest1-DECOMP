package com.facebook.assistant.sdk.app.smartcomms.client;

import com.facebook.assistant.sdk.app.smartcomms.logging.ServiceStartEvent;
import kotlin.AbstractC14562xz;
import kotlin.C1Gc;
import kotlin.C2Sy;
import kotlin.C2TX;
import kotlin.C2g5;
import kotlin.C34h;
import kotlin.InterfaceC14442xk;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u0006\n\u0000\n\u0002\u0010\u0002\u0010\u0000\u001a\u00020\u0001H\u008a@"}, d2 = {"<anonymous>", ""}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.facebook.assistant.sdk.app.smartcomms.client.SmartCommsSDK$connect$1$3", f = "SmartCommsSDK.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class SmartCommsSDK$connect$1$3 extends AbstractC14562xz implements C34h<InterfaceC14442xk<? super C2TX>, Object> {
    public final /* synthetic */ ServiceStartEvent $event;
    public final /* synthetic */ C2Sy<C2TX> $modelsDownloadedCallback;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (Lcom/facebook/assistant/sdk/app/smartcomms/logging/ServiceStartEvent;LX/2Sy<LX/2TX;>;LX/2xk<-Lcom/facebook/assistant/sdk/app/smartcomms/client/SmartCommsSDK$connect$1$3;>;)V */
    public SmartCommsSDK$connect$1$3(ServiceStartEvent serviceStartEvent, InterfaceC14442xk interfaceC14442xk, C2Sy c2Sy) {
        super(1, interfaceC14442xk);
        this.$event = serviceStartEvent;
        this.$modelsDownloadedCallback = c2Sy;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        return new SmartCommsSDK$connect$1$3(this.$event, interfaceC14442xk, this.$modelsDownloadedCallback);
    }

    @Override // kotlin.C34h
    public final /* bridge */ /* synthetic */ Object invoke(InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return ((SmartCommsSDK$connect$1$3) create(interfaceC14442xk)).invokeSuspend(C2TX.A00);
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        if (this.label != 0) {
            throw C1Gc.A0k();
        }
        C2g5.A00(obj);
        this.$event.connected();
        this.$event.close();
        this.$modelsDownloadedCallback.invoke();
        return C2TX.A00;
    }
}
