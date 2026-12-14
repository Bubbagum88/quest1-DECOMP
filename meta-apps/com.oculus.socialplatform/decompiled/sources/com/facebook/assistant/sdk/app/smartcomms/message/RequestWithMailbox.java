package com.facebook.assistant.sdk.app.smartcomms.message;

import android.os.Bundle;
import android.os.Message;
import android.os.Messenger;
import kotlin.AnonymousClass331;
import kotlin.AnonymousClass342;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u00002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000*\b\b\u0000\u0010\u0001*\u00020\u00022\u00020\u0003B-\b\u0000\u0012\u0006\u0010\u0004\u001a\u00028\u0000\u0012\f\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00070\u0006\u0012\u0006\u0010\b\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\u000b¢\u0006\u0002\u0010\fJ\u0017\u0010\u000e\u001a\b\u0012\u0004\u0012\u00028\u00000\u000fH\u0086@ø\u0001\u0000¢\u0006\u0002\u0010\u0010R\u0014\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00070\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0004\u001a\u00028\u0000X\u0082\u0004¢\u0006\u0004\n\u0002\u0010\rR\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u0011"}, d2 = {"Lcom/facebook/assistant/sdk/app/smartcomms/message/RequestWithMailbox;", "T", "Lcom/facebook/assistant/sdk/app/smartcomms/message/MessageType;", "", "messageType", "mailbox", "Lkotlinx/coroutines/flow/SharedFlow;", "Landroid/os/Bundle;", "messenger", "Landroid/os/Messenger;", "message", "Landroid/os/Message;", "(Lcom/facebook/assistant/sdk/app/smartcomms/message/MessageType;Lkotlinx/coroutines/flow/SharedFlow;Landroid/os/Messenger;Landroid/os/Message;)V", "Lcom/facebook/assistant/sdk/app/smartcomms/message/MessageType;", "sendAsync", "Lcom/facebook/assistant/sdk/app/smartcomms/message/BundleWithMessageType;", "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "fbandroid.java.com.facebook.assistant.sdk.app.smartcomms.message.message"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class RequestWithMailbox<T extends AnonymousClass342> {

    @NotNull
    public final Message A00;

    @NotNull
    public final Messenger A01;

    @NotNull
    public final T A02;

    @NotNull
    public final AnonymousClass331<Bundle> A03;

    /* JADX WARN: Removed duplicated region for block: B:15:0x002c  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x001b  */
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A00(@org.jetbrains.annotations.NotNull kotlin.InterfaceC14442xk<? super kotlin.C33x<T>> r8) {
        /*
            r7 = this;
            boolean r0 = r8 instanceof kotlin.C163933v
            if (r0 == 0) goto L49
            r6 = r8
            X.33v r6 = (kotlin.C163933v) r6
            int r2 = r6.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L49
            int r2 = r2 - r1
            r6.label = r2
        L12:
            java.lang.Object r1 = r6.result
            X.2X1 r5 = kotlin.C2X1.COROUTINE_SUSPENDED
            int r0 = r6.label
            r4 = 1
            if (r0 == 0) goto L2c
            if (r0 != r4) goto L4f
            java.lang.Object r3 = r6.L$0
            X.342 r3 = (kotlin.AnonymousClass342) r3
            kotlin.C2g5.A00(r1)
        L24:
            android.os.Bundle r1 = (android.os.Bundle) r1
            X.33x r5 = new X.33x
            r5.<init>(r1, r3)
            return r5
        L2c:
            kotlin.C2g5.A00(r1)
            T extends X.342 r3 = r7.A02
            X.331<android.os.Bundle> r2 = r7.A03
            r0 = 0
            com.facebook.assistant.sdk.app.smartcomms.message.RequestWithMailbox$sendAsync$2 r1 = new com.facebook.assistant.sdk.app.smartcomms.message.RequestWithMailbox$sendAsync$2
            r1.<init>(r7, r0)
            X.32p r0 = new X.32p
            r0.<init>(r1, r2)
            r6.L$0 = r3
            r6.label = r4
            java.lang.Object r1 = kotlin.AnonymousClass322.A01(r6, r0)
            if (r1 != r5) goto L24
            return r5
        L49:
            X.33v r6 = new X.33v
            r6.<init>(r7, r8)
            goto L12
        L4f:
            java.lang.IllegalStateException r0 = kotlin.C1Gc.A0k()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.assistant.sdk.app.smartcomms.message.RequestWithMailbox.A00(X.2xk):java.lang.Object");
    }

    /* JADX WARN: Incorrect types in method signature: (TT;LX/331<Landroid/os/Bundle;>;Landroid/os/Messenger;Landroid/os/Message;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public RequestWithMailbox(@NotNull Message message, @NotNull Messenger messenger, @NotNull AnonymousClass342 anonymousClass342, @NotNull AnonymousClass331 anonymousClass331) {
        this.A02 = anonymousClass342;
        this.A03 = anonymousClass331;
        this.A01 = messenger;
        this.A00 = message;
    }
}
