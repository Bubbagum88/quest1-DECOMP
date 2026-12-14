package com.facebook.assistant.sdk.app.smartcomms.client;

import android.os.Bundle;
import android.util.Pair;
import com.facebook.assistant.sdk.app.smartcomms.logging.SmartComposeEvent;
import java.util.List;
import java.util.Map;
import java.util.concurrent.CompletableFuture;
import kotlin.AbstractC14562xz;
import kotlin.AbstractC14572y1;
import kotlin.AnonymousClass349;
import kotlin.C10232au;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C2PO;
import kotlin.C2RQ;
import kotlin.C2TX;
import kotlin.C2X1;
import kotlin.C2g5;
import kotlin.C32B;
import kotlin.C33G;
import kotlin.C34B;
import kotlin.C34i;
import kotlin.C3e6;
import kotlin.C3e7;
import kotlin.InterfaceC14442xk;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.facebook.assistant.sdk.app.smartcomms.client.SmartCommsSDK$requestSmartCompose$1", f = "SmartCommsSDK.kt", i = {}, l = {137}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class SmartCommsSDK$requestSmartCompose$1 extends AbstractC14562xz implements C34i<C32B, InterfaceC14442xk<? super C2TX>, Object> {
    public final /* synthetic */ CompletableFuture<Pair<List<String>, Map<String, Double>>> $future;
    public final /* synthetic */ C10232au $input;
    public Object L$0;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (Ljava/util/concurrent/CompletableFuture<Landroid/util/Pair<Ljava/util/List<Ljava/lang/String;>;Ljava/util/Map<Ljava/lang/String;Ljava/lang/Double;>;>;>;LX/2au;LX/2xk<-Lcom/facebook/assistant/sdk/app/smartcomms/client/SmartCommsSDK$requestSmartCompose$1;>;)V */
    public SmartCommsSDK$requestSmartCompose$1(C10232au c10232au, CompletableFuture completableFuture, InterfaceC14442xk interfaceC14442xk) {
        super(2, interfaceC14442xk);
        this.$future = completableFuture;
        this.$input = c10232au;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        return new SmartCommsSDK$requestSmartCompose$1(this.$input, this.$future, interfaceC14442xk);
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        CompletableFuture completableFuture;
        Object obj2 = obj;
        C2X1 c2x1 = C2X1.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C2g5.A00(obj2);
            completableFuture = this.$future;
            C10232au c10232au = this.$input;
            String str = c10232au.A00;
            String str2 = c10232au.A02;
            final String str3 = c10232au.A01;
            this.L$0 = completableFuture;
            this.label = 1;
            RetryableConnection retryableConnection = C33G.A06;
            if (retryableConnection == null) {
                obj2 = C1Gf.A09(C2RQ.A00, C1Ge.A0p(0));
            } else {
                AnonymousClass349 anonymousClass349 = C33G.A02;
                if (anonymousClass349 != null) {
                    anonymousClass349.A01(new C34B(str3) { // from class: X.3Zu

                        @NotNull
                        public final String A00;

                        {
                            C2PO.A0K(str3, 1);
                            this.A00 = str3;
                        }

                        @Override // kotlin.C34B
                        @NotNull
                        public final Bundle A44() {
                            Bundle A00 = AnonymousClass002.A00();
                            A00.putString("event_type", C3Zv.SmartComposeQueried.getValue());
                            A00.putString("smart_compose_message_session_id", this.A00);
                            return A00;
                        }
                    });
                }
                C33G.A00.close();
                C3e6 A00 = C3e7.A00(50801744);
                C2PO.A0K(A00, 0);
                C33G.A00 = new SmartComposeEvent(A00);
                obj2 = retryableConnection.A01(C1Gf.A09(C2RQ.A00, C1Ge.A0p(0)), this, new SmartCommsSDK$requestSmartCompose$3(str, str2, str3, null), 5, 3000L);
            }
            if (obj2 == c2x1) {
                return c2x1;
            }
        } else {
            if (i != 1) {
                throw C1Gc.A0k();
            }
            completableFuture = (CompletableFuture) this.L$0;
            C2g5.A00(obj2);
        }
        completableFuture.complete(obj2);
        return C2TX.A00;
    }

    @Override // kotlin.C34i
    public final /* bridge */ /* synthetic */ Object invoke(C32B c32b, InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return ((SmartCommsSDK$requestSmartCompose$1) AbstractC14572y1.A00(interfaceC14442xk, c32b, this)).invokeSuspend(C2TX.A00);
    }
}
