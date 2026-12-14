package com.facebook.assistant.sdk.app.smartcomms.client;

import com.oculus.security.basecomponent.OculusIntentLogger;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000@\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\b\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0002\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002JO\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2$\u0010\u000b\u001a \u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\b\u0012\u0004\u0012\u00020\r\u0012\u0004\u0012\u00020\u000e\u0012\u0004\u0012\u00020\u000f0\fH\u0086@ø\u0001\u0000¢\u0006\u0002\u0010\u0010J\u0016\u0010\u0011\u001a\u00020\u00122\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0013\u001a\u00020\r\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u0014"}, d2 = {"Lcom/facebook/assistant/sdk/app/smartcomms/client/Connection$Companion;", "", "()V", "createBidirectionalConnection", "Lcom/facebook/assistant/sdk/app/smartcomms/client/Connection;", "context", "Landroid/content/Context;", OculusIntentLogger.KEY_INTENT, "Landroid/content/Intent;", "clientHandler", "Lcom/facebook/assistant/sdk/app/smartcomms/message/HandlerWithMailbox;", "secureBindImpl", "Lkotlin/Function4;", "Landroid/content/ServiceConnection;", "", "", "(Landroid/content/Context;Landroid/content/Intent;Lcom/facebook/assistant/sdk/app/smartcomms/message/HandlerWithMailbox;Lkotlin/jvm/functions/Function4;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "disconnectSafely", "", "serviceConnection", "fbandroid.java.com.facebook.assistant.sdk.app.smartcomms.client.client-v-oculus"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class Connection$Companion {
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0034  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x001b  */
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A00(@org.jetbrains.annotations.NotNull android.content.Context r10, @org.jetbrains.annotations.NotNull android.content.Intent r11, @org.jetbrains.annotations.NotNull kotlin.C33F r12, @org.jetbrains.annotations.NotNull kotlin.InterfaceC14442xk r13) {
        /*
            r9 = this;
            boolean r0 = r13 instanceof kotlin.C33P
            if (r0 == 0) goto L2e
            r4 = r13
            X.33P r4 = (kotlin.C33P) r4
            int r2 = r4.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L2e
            int r2 = r2 - r1
            r4.label = r2
        L12:
            java.lang.Object r1 = r4.result
            X.2X1 r5 = kotlin.C2X1.COROUTINE_SUSPENDED
            int r0 = r4.label
            r3 = 1
            if (r0 == 0) goto L34
            if (r0 != r3) goto Lb7
            java.lang.Object r7 = r4.L$4
            X.2yf r7 = (kotlin.C14872yf) r7
            java.lang.Object r2 = r4.L$3
            X.33U r2 = (kotlin.C33U) r2
            java.lang.Object r12 = r4.L$2
            X.33F r12 = (kotlin.C33F) r12
            java.lang.Object r10 = r4.L$1
            android.content.Context r10 = (android.content.Context) r10
            goto L93
        L2e:
            X.33P r4 = new X.33P
            r4.<init>(r9, r13)
            goto L12
        L34:
            kotlin.C2g5.A00(r1)
            X.30g r6 = new X.30g
            r6.<init>()
            X.33U r2 = new X.33U
            r2.<init>()
            android.os.Messenger r8 = new android.os.Messenger
            r8.<init>(r12)
            android.content.Intent r1 = new android.content.Intent
            r1.<init>(r11)
            java.lang.String r0 = "client_messenger"
            r1.putExtra(r0, r8)
            android.net.Uri$Builder r7 = kotlin.C1Ge.A0C()
            java.lang.String r0 = r10.getPackageName()
            android.net.Uri$Builder r7 = r7.encodedAuthority(r0)
            int r0 = r8.hashCode()
            java.lang.String r0 = java.lang.String.valueOf(r0)
            android.net.Uri$Builder r0 = r7.encodedPath(r0)
            android.net.Uri r0 = r0.build()
            r1.setData(r0)
            java.lang.Integer r0 = new java.lang.Integer
            r0.<init>(r3)
            int r0 = r0.intValue()
            r10.bindService(r1, r2, r0)
            X.2yf r7 = new X.2yf
            r7.<init>()
            r4.L$0 = r9     // Catch: java.lang.Throwable -> La7
            r4.L$1 = r10     // Catch: java.lang.Throwable -> La7
            r4.L$2 = r12     // Catch: java.lang.Throwable -> La7
            r4.L$3 = r2     // Catch: java.lang.Throwable -> La7
            r4.L$4 = r7     // Catch: java.lang.Throwable -> La7
            r4.label = r3     // Catch: java.lang.Throwable -> La7
            java.lang.Object r1 = r6.A0C(r4)     // Catch: java.lang.Throwable -> La7
            if (r1 != r5) goto L96
            return r5
        L93:
            kotlin.C2g5.A00(r1)     // Catch: java.lang.Throwable -> La7
        L96:
            android.os.Messenger r1 = (android.os.Messenger) r1     // Catch: java.lang.Throwable -> La7
            X.33T r0 = new X.33T     // Catch: java.lang.Throwable -> La7
            r0.<init>(r1)     // Catch: java.lang.Throwable -> La7
            r12.A00 = r0     // Catch: java.lang.Throwable -> La7
            X.33S r0 = new X.33S     // Catch: java.lang.Throwable -> La7
            r0.<init>(r10, r2, r1, r12)     // Catch: java.lang.Throwable -> La7
            r7.element = r3     // Catch: java.lang.Throwable -> La7
            return r0
        La7:
            r1 = move-exception
            boolean r0 = r7.element
            if (r0 != 0) goto Lbb
            r0 = 0
            kotlin.C2PO.A0K(r10, r0)
            kotlin.C2PO.A0K(r2, r3)
            r10.unbindService(r2)     // Catch: java.lang.IllegalArgumentException -> Lbb
            throw r1
        Lb7:
            java.lang.IllegalStateException r1 = kotlin.C1Gc.A0k()
        Lbb:
            throw r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.assistant.sdk.app.smartcomms.client.Connection$Companion.A00(android.content.Context, android.content.Intent, X.33F, X.2xk):java.lang.Object");
    }
}
