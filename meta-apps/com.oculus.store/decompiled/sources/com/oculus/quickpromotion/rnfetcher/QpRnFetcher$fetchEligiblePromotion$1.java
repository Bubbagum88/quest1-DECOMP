package com.oculus.quickpromotion.rnfetcher;

import X.AbstractC29491bX;
import X.AbstractC31141eW;
import X.C2O2;
import X.C2RN;
import X.InterfaceC11790fN;
import X.InterfaceC17170qF;
import X.InterfaceC18590tR;
import X.InterfaceC18600tS;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.oculus.quickpromotion.rnfetcher.QpRnFetcher$fetchEligiblePromotion$1", f = "QpRnFetcher.kt", l = {38}, m = "invokeSuspend", v = 2)
/* loaded from: classes.dex */
public final class QpRnFetcher$fetchEligiblePromotion$1 extends AbstractC29491bX implements C2O2<InterfaceC11790fN, InterfaceC17170qF<? super C2RN>, Object> {
    public final /* synthetic */ boolean $devMode;
    public final /* synthetic */ InterfaceC11790fN $fetchScope;
    public final /* synthetic */ InterfaceC18600tS $handler;
    public final /* synthetic */ InterfaceC18590tR $serverTriggerContext;
    public final /* synthetic */ int $surfaceId;
    public final /* synthetic */ String $trigger;
    public int I$0;
    public /* synthetic */ Object L$0;
    public Object L$1;
    public int label;
    public final /* synthetic */ QpRnFetcher this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (LX/0tS;Lcom/oculus/quickpromotion/rnfetcher/QpRnFetcher;LX/0fN;ILjava/lang/String;ZLX/0tR;LX/0qF<-Lcom/oculus/quickpromotion/rnfetcher/QpRnFetcher$fetchEligiblePromotion$1;>;)V */
    public QpRnFetcher$fetchEligiblePromotion$1(InterfaceC18590tR interfaceC18590tR, InterfaceC18600tS interfaceC18600tS, QpRnFetcher qpRnFetcher, String str, InterfaceC17170qF interfaceC17170qF, InterfaceC11790fN interfaceC11790fN, int i, boolean z) {
        super(interfaceC17170qF, 2);
        this.$handler = interfaceC18600tS;
        this.this$0 = qpRnFetcher;
        this.$fetchScope = interfaceC11790fN;
        this.$surfaceId = i;
        this.$trigger = str;
        this.$devMode = z;
        this.$serverTriggerContext = interfaceC18590tR;
    }

    @Override // X.AbstractC31141eW
    public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
        InterfaceC18600tS interfaceC18600tS = this.$handler;
        QpRnFetcher qpRnFetcher = this.this$0;
        InterfaceC11790fN interfaceC11790fN = this.$fetchScope;
        int i = this.$surfaceId;
        QpRnFetcher$fetchEligiblePromotion$1 qpRnFetcher$fetchEligiblePromotion$1 = new QpRnFetcher$fetchEligiblePromotion$1(this.$serverTriggerContext, interfaceC18600tS, qpRnFetcher, this.$trigger, interfaceC17170qF, interfaceC11790fN, i, this.$devMode);
        qpRnFetcher$fetchEligiblePromotion$1.L$0 = obj;
        return qpRnFetcher$fetchEligiblePromotion$1;
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(InterfaceC11790fN interfaceC11790fN, InterfaceC17170qF<? super C2RN> interfaceC17170qF) {
        return AbstractC31141eW.A01(interfaceC17170qF, interfaceC11790fN, this);
    }
}
