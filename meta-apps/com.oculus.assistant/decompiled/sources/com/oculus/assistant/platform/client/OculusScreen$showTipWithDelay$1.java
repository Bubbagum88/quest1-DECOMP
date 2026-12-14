package com.oculus.assistant.platform.client;

import X.AnonymousClass000;
import X.AnonymousClass027;
import X.C04670cA;
import X.C06120fv;
import X.C08Z;
import X.C0AW;
import X.C0EC;
import X.C0Gs;
import X.C0JW;
import X.C0c6;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.oculus.assistant.platform.client.OculusScreen$showTipWithDelay$1", f = "OculusScreen.kt", i = {}, l = {96}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class OculusScreen$showTipWithDelay$1 extends AnonymousClass027 implements C08Z {
    public final /* synthetic */ long $delayMs;
    public final /* synthetic */ String $tip;
    public int label;
    public final /* synthetic */ C04670cA this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public OculusScreen$showTipWithDelay$1(C04670cA c04670cA, String str, C0Gs c0Gs, long j) {
        super(2, c0Gs);
        this.$delayMs = j;
        this.this$0 = c04670cA;
        this.$tip = str;
    }

    @Override // X.C09C
    public final C0Gs create(Object obj, C0Gs c0Gs) {
        return new OculusScreen$showTipWithDelay$1(this.this$0, this.$tip, c0Gs, this.$delayMs);
    }

    @Override // X.C08Z
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
        return ((OculusScreen$showTipWithDelay$1) create(obj, (C0Gs) obj2)).invokeSuspend(C0EC.A00);
    }

    @Override // X.C09C
    public final Object invokeSuspend(Object obj) {
        C0JW c0jw = C0JW.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C0AW.A00(obj);
            long j = this.$delayMs;
            this.label = 1;
            if (C06120fv.A00(this, j) == c0jw) {
                return c0jw;
            }
        } else {
            if (i != 1) {
                throw AnonymousClass000.A0A("call to 'resume' before 'invoke' with coroutine");
            }
            C0AW.A00(obj);
        }
        C0c6 c0c6 = this.this$0.A01;
        if (c0c6 != null) {
            c0c6.A03(this.$tip);
        }
        this.this$0.A03 = null;
        return C0EC.A00;
    }
}
