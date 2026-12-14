package com.facebook.assistant.sdk.app.smartcomms.client;

import android.util.Pair;
import java.util.List;
import java.util.Map;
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

@Metadata(d1 = {"\u0000 \n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010 \n\u0002\u0010\u000e\n\u0002\u0010$\n\u0002\u0010\u0006\n\u0000\n\u0002\u0018\u0002\u0010\u0000\u001a&\u0012\"\u0012 \u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\u0010\u0012\u000e\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\u00060\u00050\u00020\u00012\u0006\u0010\u0007\u001a\u00020\bH\u008a@"}, d2 = {"<anonymous>", "Lcom/facebook/assistant/sdk/app/smartcomms/client/RetryableResult;", "Landroid/util/Pair;", "", "", "", "", "connectionAttempt", "Lcom/facebook/assistant/sdk/app/smartcomms/client/Connection;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.facebook.assistant.sdk.app.smartcomms.client.SmartCommsSDK$requestSmartCompose$3", f = "SmartCommsSDK.kt", i = {0}, l = {172}, m = "invokeSuspend", n = {"qplLog"}, s = {"L$0"})
/* loaded from: classes2.dex */
public final class SmartCommsSDK$requestSmartCompose$3 extends AbstractC14562xz implements C34i<C33S, InterfaceC14442xk<? super C33W<Pair<List<? extends String>, Map<String, ? extends Double>>>>, Object> {
    public final /* synthetic */ String $context;
    public final /* synthetic */ String $messageSessionId;
    public final /* synthetic */ String $text;
    public /* synthetic */ Object L$0;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SmartCommsSDK$requestSmartCompose$3(String str, String str2, String str3, InterfaceC14442xk<? super SmartCommsSDK$requestSmartCompose$3> interfaceC14442xk) {
        super(2, interfaceC14442xk);
        this.$context = str;
        this.$text = str2;
        this.$messageSessionId = str3;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        SmartCommsSDK$requestSmartCompose$3 smartCommsSDK$requestSmartCompose$3 = new SmartCommsSDK$requestSmartCompose$3(this.$context, this.$text, this.$messageSessionId, interfaceC14442xk);
        smartCommsSDK$requestSmartCompose$3.L$0 = obj;
        return smartCommsSDK$requestSmartCompose$3;
    }

    /* JADX WARN: Code restructure failed: missing block: B:27:0x0106, code lost:
    
        if (r10 == null) goto L39;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x010c, code lost:
    
        r11 = r8.A03;
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x010e, code lost:
    
        if (r11 != null) goto L44;
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x0110, code lost:
    
        r11 = "";
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x0112, code lost:
    
        if (r5 == null) goto L48;
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x0114, code lost:
    
        kotlin.C0P1.A01("SmartCommsSDK", r5);
        r9 = kotlin.C33G.A02;
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x0119, code lost:
    
        if (r9 == null) goto L55;
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x011b, code lost:
    
        r8 = r19.$messageSessionId;
        r9.A01(new kotlin.C3Zr(r5, r8));
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x0145, code lost:
    
        r4 = kotlin.C33G.A03;
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x0147, code lost:
    
        if (r4 == null) goto L58;
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x0149, code lost:
    
        r6 = new kotlin.C09082Re(r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:38:0x014e, code lost:
    
        kotlin.C2PO.A0K(r7, 0);
        r10 = r7.iterator();
        r9 = r6.iterator();
        r8 = 10;
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x015d, code lost:
    
        if ((r7 instanceof java.util.Collection) == false) goto L61;
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x015f, code lost:
    
        r8 = r7.size();
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x0166, code lost:
    
        r5 = 10;
     */
    /* JADX WARN: Code restructure failed: missing block: B:42:0x016a, code lost:
    
        if ((r6 instanceof java.util.Collection) == false) goto L64;
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x016c, code lost:
    
        r5 = r6.size();
     */
    /* JADX WARN: Code restructure failed: missing block: B:44:0x0172, code lost:
    
        r8 = kotlin.AnonymousClass001.A0n(java.lang.Math.min(r8, r5));
     */
    /* JADX WARN: Code restructure failed: missing block: B:46:0x017e, code lost:
    
        if (r10.hasNext() == false) goto L109;
     */
    /* JADX WARN: Code restructure failed: missing block: B:48:0x0184, code lost:
    
        if (r9.hasNext() == false) goto L108;
     */
    /* JADX WARN: Code restructure failed: missing block: B:49:0x0186, code lost:
    
        r8.add(new kotlin.Pair(r10.next(), r9.next()));
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x0202, code lost:
    
        return new kotlin.C33W(kotlin.C1Gf.A09(r7, kotlin.C2RZ.A01(r8)), false);
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x012e, code lost:
    
        if (r10.equals("ERROR") == false) goto L70;
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x0130, code lost:
    
        kotlin.C0P1.A01("SmartCommsSDK", kotlin.C03K.A05("Status Message: ", r11));
        r9 = kotlin.C33G.A02;
     */
    /* JADX WARN: Code restructure failed: missing block: B:59:0x0139, code lost:
    
        if (r9 == null) goto L55;
     */
    /* JADX WARN: Code restructure failed: missing block: B:60:0x013b, code lost:
    
        r4 = r19.$messageSessionId;
        r8 = new kotlin.C3Zr(r11, r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:61:0x0142, code lost:
    
        r9.A01(r8);
     */
    /* JADX WARN: Code restructure failed: missing block: B:62:0x0197, code lost:
    
        if (r8 == null) goto L78;
     */
    /* JADX WARN: Code restructure failed: missing block: B:64:0x01a1, code lost:
    
        if (r19.$text.equals(r8.A01) != false) goto L76;
     */
    /* JADX WARN: Code restructure failed: missing block: B:65:0x01a3, code lost:
    
        kotlin.C0P1.A01("SmartCommsSDK", "latest request came before old request returned results, don't return");
        r9 = kotlin.C33G.A02;
     */
    /* JADX WARN: Code restructure failed: missing block: B:66:0x01aa, code lost:
    
        if (r9 == null) goto L55;
     */
    /* JADX WARN: Code restructure failed: missing block: B:67:0x01ac, code lost:
    
        r8 = kotlin.C33y.MULTIPLE_REQUESTS_WITH_OLD_RESULT_RETURNED;
        r5 = r19.$messageSessionId;
        kotlin.C2PO.A0K(r5, 2);
        r4 = r8.getValue();
        r8 = new kotlin.C3Zr(r4, r5);
     */
    /* JADX WARN: Code restructure failed: missing block: B:68:0x01be, code lost:
    
        r7 = r8.A04;
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:0x01c0, code lost:
    
        if (r7 != null) goto L79;
     */
    /* JADX WARN: Code restructure failed: missing block: B:71:0x01c7, code lost:
    
        if (kotlin.C1Gf.A0i(r7) == false) goto L88;
     */
    /* JADX WARN: Code restructure failed: missing block: B:72:0x01c9, code lost:
    
        r4 = kotlin.C33G.A02;
     */
    /* JADX WARN: Code restructure failed: missing block: B:73:0x01cb, code lost:
    
        if (r4 == null) goto L87;
     */
    /* JADX WARN: Code restructure failed: missing block: B:74:0x01cd, code lost:
    
        r9 = r19.$messageSessionId;
        r13 = r7.size();
        r12 = kotlin.C33G.A03;
     */
    /* JADX WARN: Code restructure failed: missing block: B:75:0x01d5, code lost:
    
        if (r12 != null) goto L86;
     */
    /* JADX WARN: Code restructure failed: missing block: B:76:0x01d7, code lost:
    
        r12 = new double[0];
     */
    /* JADX WARN: Code restructure failed: missing block: B:77:0x01d9, code lost:
    
        r4.A01(new kotlin.C3Zl(r9, r10, r11, r12, r13));
     */
    /* JADX WARN: Code restructure failed: missing block: B:78:0x01e1, code lost:
    
        r7.size();
     */
    /* JADX WARN: Code restructure failed: missing block: B:79:0x01e6, code lost:
    
        r8 = kotlin.C33G.A02;
     */
    /* JADX WARN: Code restructure failed: missing block: B:80:0x01e8, code lost:
    
        if (r8 == null) goto L87;
     */
    /* JADX WARN: Code restructure failed: missing block: B:81:0x01ea, code lost:
    
        r5 = r19.$messageSessionId;
        r8.A01(new kotlin.C3Zq(r5, r10, r11));
     */
    /* JADX WARN: Code restructure failed: missing block: B:82:0x01c2, code lost:
    
        r7 = r6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:84:0x010a, code lost:
    
        if (r8 != null) goto L41;
     */
    /* JADX WARN: Not initialized variable reg: 16, insn: 0x0237: INVOKE (r16 I:com.facebook.assistant.sdk.app.smartcomms.logging.SmartComposeEvent) VIRTUAL call: com.facebook.assistant.sdk.app.smartcomms.logging.SmartComposeEvent.setEndActionError():com.facebook.assistant.sdk.app.smartcomms.logging.SmartComposeEvent A[MD:():com.facebook.assistant.sdk.app.smartcomms.logging.SmartComposeEvent (m)] (LINE:567), block:B:104:0x0237 */
    /* JADX WARN: Not initialized variable reg: 16, insn: 0x0241: INVOKE (r16 I:com.facebook.assistant.sdk.app.smartcomms.logging.SmartComposeEvent) VIRTUAL call: com.facebook.assistant.sdk.app.smartcomms.logging.SmartComposeEvent.setEndActionError():com.facebook.assistant.sdk.app.smartcomms.logging.SmartComposeEvent A[MD:():com.facebook.assistant.sdk.app.smartcomms.logging.SmartComposeEvent (m)] (LINE:577), block:B:108:0x023c */
    @Override // kotlin.AbstractC14572y1
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(@org.jetbrains.annotations.NotNull java.lang.Object r20) {
        /*
            Method dump skipped, instructions count: 620
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.assistant.sdk.app.smartcomms.client.SmartCommsSDK$requestSmartCompose$3.invokeSuspend(java.lang.Object):java.lang.Object");
    }

    @Override // kotlin.C34i
    public final /* bridge */ /* synthetic */ Object invoke(C33S c33s, InterfaceC14442xk<? super C33W<Pair<List<? extends String>, Map<String, ? extends Double>>>> interfaceC14442xk) {
        return ((SmartCommsSDK$requestSmartCompose$3) AbstractC14572y1.A00(interfaceC14442xk, c33s, this)).invokeSuspend(C2TX.A00);
    }
}
