package com.facebook.assistant.sdk.app.smartcomms.client;

import java.util.List;
import kotlin.AbstractC14562xz;
import kotlin.AbstractC14572y1;
import kotlin.C2TX;
import kotlin.C33S;
import kotlin.C33W;
import kotlin.C34i;
import kotlin.InterfaceC14442xk;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u0014\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010 \n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\u0010\u0000\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00030\u00020\u00012\u0006\u0010\u0004\u001a\u00020\u0005H\u008a@"}, d2 = {"<anonymous>", "Lcom/facebook/assistant/sdk/app/smartcomms/client/RetryableResult;", "", "", "connectionAttempt", "Lcom/facebook/assistant/sdk/app/smartcomms/client/Connection;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.facebook.assistant.sdk.app.smartcomms.client.SmartCommsSDK$requestSmartReplies$3", f = "SmartCommsSDK.kt", i = {0}, l = {284}, m = "invokeSuspend", n = {"qplLog"}, s = {"L$0"})
/* loaded from: classes2.dex */
public final class SmartCommsSDK$requestSmartReplies$3 extends AbstractC14562xz implements C34i<C33S, InterfaceC14442xk<? super C33W<List<? extends String>>>, Object> {
    public final /* synthetic */ String $context;
    public final /* synthetic */ boolean $isModelThresholdOptionOn;
    public final /* synthetic */ String $messageSessionId;
    public final /* synthetic */ String $text;
    public /* synthetic */ Object L$0;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;ZLjava/lang/String;Ljava/lang/String;LX/2xk<-Lcom/facebook/assistant/sdk/app/smartcomms/client/SmartCommsSDK$requestSmartReplies$3;>;)V */
    public SmartCommsSDK$requestSmartReplies$3(String str, String str2, String str3, InterfaceC14442xk interfaceC14442xk, boolean z) {
        super(2, interfaceC14442xk);
        this.$text = str;
        this.$isModelThresholdOptionOn = z;
        this.$context = str2;
        this.$messageSessionId = str3;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        SmartCommsSDK$requestSmartReplies$3 smartCommsSDK$requestSmartReplies$3 = new SmartCommsSDK$requestSmartReplies$3(this.$text, this.$context, this.$messageSessionId, interfaceC14442xk, this.$isModelThresholdOptionOn);
        smartCommsSDK$requestSmartReplies$3.L$0 = obj;
        return smartCommsSDK$requestSmartReplies$3;
    }

    /* JADX WARN: Code restructure failed: missing block: B:18:0x010c, code lost:
    
        if (r6 == null) goto L37;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x0128, code lost:
    
        if (r11 == null) goto L52;
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x012a, code lost:
    
        r11 = "";
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x012b, code lost:
    
        if (r8 == null) goto L55;
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x0192, code lost:
    
        kotlin.C0P1.A01("SmartCommsSDK", r8);
        r7 = kotlin.C33G.A02;
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x0197, code lost:
    
        if (r7 == null) goto L77;
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x0199, code lost:
    
        r5 = r23.$messageSessionId;
        r4 = new kotlin.C3Zs(r8, r5);
     */
    /* JADX WARN: Code restructure failed: missing block: B:38:0x01a0, code lost:
    
        r7.A02(r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x01a8, code lost:
    
        return new kotlin.C33W(r6, false);
     */
    /* JADX WARN: Code restructure failed: missing block: B:44:0x0136, code lost:
    
        if (r10.equals("ERROR") == false) goto L61;
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x0138, code lost:
    
        kotlin.C0P1.A01("SmartCommsSDK", kotlin.C03K.A05("Status Message: ", r11));
        r7 = kotlin.C33G.A02;
     */
    /* JADX WARN: Code restructure failed: missing block: B:46:0x0141, code lost:
    
        if (r7 == null) goto L77;
     */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x0143, code lost:
    
        r5 = r23.$messageSessionId;
        r4 = new kotlin.C3Zs(r11, r5);
     */
    /* JADX WARN: Code restructure failed: missing block: B:49:0x014f, code lost:
    
        if (kotlin.C1Gf.A0i(r6) == false) goto L70;
     */
    /* JADX WARN: Code restructure failed: missing block: B:50:0x0151, code lost:
    
        r5 = kotlin.C33G.A02;
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x0153, code lost:
    
        if (r5 == null) goto L69;
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x0155, code lost:
    
        r8 = kotlin.C33G.A01.batchId;
        r13 = r6.size();
        r12 = kotlin.C33G.A04;
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x015f, code lost:
    
        if (r12 != null) goto L68;
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x0161, code lost:
    
        r12 = new double[0];
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x0163, code lost:
    
        r9 = r23.$messageSessionId;
        r5.A02(new kotlin.C3Zk(r8, r9, r10, r11, r12, r13));
     */
    /* JADX WARN: Code restructure failed: missing block: B:56:0x016d, code lost:
    
        r6.size();
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x0171, code lost:
    
        r8 = kotlin.C33G.A02;
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x0173, code lost:
    
        if (r8 == null) goto L69;
     */
    /* JADX WARN: Code restructure failed: missing block: B:59:0x0175, code lost:
    
        r7 = kotlin.C33G.A01.batchId;
        r19 = r6.size();
        r5 = r23.$messageSessionId;
        r21 = r10;
        r22 = r11;
        r8.A02(new kotlin.C3Zp(r7, r19, r5, r21, r22));
     */
    /* JADX WARN: Code restructure failed: missing block: B:61:0x0124, code lost:
    
        if (r7 != null) goto L50;
     */
    @Override // kotlin.AbstractC14572y1
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(@org.jetbrains.annotations.NotNull java.lang.Object r24) {
        /*
            Method dump skipped, instructions count: 497
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.assistant.sdk.app.smartcomms.client.SmartCommsSDK$requestSmartReplies$3.invokeSuspend(java.lang.Object):java.lang.Object");
    }

    @Override // kotlin.C34i
    public final /* bridge */ /* synthetic */ Object invoke(C33S c33s, InterfaceC14442xk<? super C33W<List<? extends String>>> interfaceC14442xk) {
        return ((SmartCommsSDK$requestSmartReplies$3) AbstractC14572y1.A00(interfaceC14442xk, c33s, this)).invokeSuspend(C2TX.A00);
    }
}
