package com.facebook.assistant.sdk.app.smartcomms.client;

import android.os.Bundle;
import java.util.List;
import java.util.concurrent.CompletableFuture;
import kotlin.AbstractC14562xz;
import kotlin.AbstractC14572y1;
import kotlin.AnonymousClass349;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.C2RQ;
import kotlin.C2TX;
import kotlin.C2X1;
import kotlin.C2g5;
import kotlin.C32B;
import kotlin.C33G;
import kotlin.C34C;
import kotlin.C34i;
import kotlin.InterfaceC14442xk;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.facebook.assistant.sdk.app.smartcomms.client.SmartCommsSDK$requestSmartReplies$1", f = "SmartCommsSDK.kt", i = {}, l = {242}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class SmartCommsSDK$requestSmartReplies$1 extends AbstractC14562xz implements C34i<C32B, InterfaceC14442xk<? super C2TX>, Object> {
    public final /* synthetic */ String $context;
    public final /* synthetic */ CompletableFuture<List<String>> $future;
    public final /* synthetic */ String $messageSessionId;
    public final /* synthetic */ String $text;
    public Object L$0;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (Ljava/util/concurrent/CompletableFuture<Ljava/util/List<Ljava/lang/String;>;>;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;LX/2xk<-Lcom/facebook/assistant/sdk/app/smartcomms/client/SmartCommsSDK$requestSmartReplies$1;>;)V */
    public SmartCommsSDK$requestSmartReplies$1(String str, String str2, String str3, CompletableFuture completableFuture, InterfaceC14442xk interfaceC14442xk) {
        super(2, interfaceC14442xk);
        this.$future = completableFuture;
        this.$text = str;
        this.$context = str2;
        this.$messageSessionId = str3;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        return new SmartCommsSDK$requestSmartReplies$1(this.$text, this.$context, this.$messageSessionId, this.$future, interfaceC14442xk);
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
            String str = this.$text;
            String str2 = this.$context;
            final String str3 = this.$messageSessionId;
            this.L$0 = completableFuture;
            this.label = 1;
            RetryableConnection retryableConnection = C33G.A06;
            if (retryableConnection == null) {
                obj2 = C2RQ.A00;
            } else {
                AnonymousClass349 anonymousClass349 = C33G.A02;
                if (anonymousClass349 != null) {
                    anonymousClass349.A02(new C34C(str3) { // from class: X.3Zt

                        @NotNull
                        public final String A00;

                        {
                            C2PO.A0K(str3, 1);
                            this.A00 = str3;
                        }

                        @Override // kotlin.C34C
                        @NotNull
                        public final Bundle A44() {
                            Bundle A00 = AnonymousClass002.A00();
                            A00.putString("event_type", C3Zv.SmartReplyQueried.getValue());
                            A00.putString("smart_compose_message_session_id", this.A00);
                            return A00;
                        }
                    });
                }
                C33G.A01.close();
                C33G.A01 = C2PO.A02();
                obj2 = retryableConnection.A01(C2RQ.A00, this, new SmartCommsSDK$requestSmartReplies$3(str, str2, str3, null, true), 5, 3000L);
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
        return ((SmartCommsSDK$requestSmartReplies$1) AbstractC14572y1.A00(interfaceC14442xk, c32b, this)).invokeSuspend(C2TX.A00);
    }
}
