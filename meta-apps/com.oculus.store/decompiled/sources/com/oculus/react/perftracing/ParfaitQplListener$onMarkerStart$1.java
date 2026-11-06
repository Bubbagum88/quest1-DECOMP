package com.oculus.react.perftracing;

import X.AbstractC10410d4;
import X.AbstractC15950nj;
import X.AbstractC17400qi;
import X.AbstractC17410qj;
import X.AbstractC17440qo;
import X.AbstractC29491bX;
import X.AnonymousClass000;
import X.C2O2;
import X.C2RN;
import X.EnumC11810fP;
import X.EnumC17420qm;
import X.InterfaceC11790fN;
import X.InterfaceC17170qF;
import android.os.Trace;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.oculus.react.perftracing.ParfaitQplListener$onMarkerStart$1", f = "ParfaitQplListener.kt", l = {34}, m = "invokeSuspend", v = 2)
/* loaded from: classes.dex */
public final class ParfaitQplListener$onMarkerStart$1 extends AbstractC29491bX implements C2O2<InterfaceC11790fN, InterfaceC17170qF<? super C2RN>, Object> {
    public final /* synthetic */ int $instanceKey;
    public final /* synthetic */ int $markerId;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (IILX/0qF<-Lcom/oculus/react/perftracing/ParfaitQplListener$onMarkerStart$1;>;)V */
    public ParfaitQplListener$onMarkerStart$1(InterfaceC17170qF interfaceC17170qF, int i, int i2) {
        super(interfaceC17170qF, 2);
        this.$markerId = i;
        this.$instanceKey = i2;
    }

    @Override // X.AbstractC31141eW
    public final Object A02(Object obj) throws Throwable {
        EnumC11810fP enumC11810fP = EnumC11810fP.A02;
        int i = this.label;
        if (i == 0) {
            AbstractC15950nj.A00(obj);
            long jA02 = AbstractC17410qj.A02(EnumC17420qm.A08, AbstractC17440qo.A01());
            this.label = 1;
            if (AbstractC17400qi.A01(this, AbstractC17400qi.A00(jA02)) == enumC11810fP) {
                return enumC11810fP;
            }
        } else {
            if (i != 1) {
                throw AnonymousClass000.A0W();
            }
            AbstractC15950nj.A00(obj);
        }
        String strA02 = AbstractC17440qo.A02();
        int i2 = this.$markerId;
        Trace.beginAsyncSection(AbstractC10410d4.A0G(strA02, String.valueOf(i2)), AbstractC17440qo.A00(i2, this.$instanceKey));
        return C2RN.A00;
    }

    @Override // X.AbstractC31141eW
    public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
        return new ParfaitQplListener$onMarkerStart$1(interfaceC17170qF, this.$markerId, this.$instanceKey);
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(InterfaceC11790fN interfaceC11790fN, InterfaceC17170qF<? super C2RN> interfaceC17170qF) {
        return ((ParfaitQplListener$onMarkerStart$1) A03(interfaceC11790fN, interfaceC17170qF)).A02(C2RN.A00);
    }
}
