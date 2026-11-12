package com.facebook.quicklog.updatechecker;

import X.AbstractC15950nj;
import X.AbstractC17400qi;
import X.AbstractC20570x8;
import X.AbstractC29491bX;
import X.AbstractC30911e2;
import X.AbstractC32091gH;
import X.AbstractC32351gh;
import X.AnonymousClass000;
import X.AnonymousClass134;
import X.C20560x7;
import X.C2O2;
import X.C2RN;
import X.EnumC11810fP;
import X.ExecutorC32081gG;
import X.InterfaceC11790fN;
import X.InterfaceC17170qF;
import android.util.Log;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.facebook.quicklog.updatechecker.ArtifactUpdateChecker$autoUpdateRepository$2", f = "ArtifactUpdateChecker.kt", l = {156, 157}, m = "invokeSuspend", v = 2)
/* loaded from: classes.dex */
public final class ArtifactUpdateChecker$autoUpdateRepository$2 extends AbstractC29491bX implements C2O2<InterfaceC11790fN, InterfaceC17170qF<? super Integer>, Object> {
    public final /* synthetic */ long $timeoutMs;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (JLX/0qF<-Lcom/facebook/quicklog/updatechecker/ArtifactUpdateChecker$autoUpdateRepository$2;>;)V */
    public ArtifactUpdateChecker$autoUpdateRepository$2(InterfaceC17170qF interfaceC17170qF, long j) {
        super(interfaceC17170qF, 2);
        this.$timeoutMs = j;
    }

    @Override // X.AbstractC31141eW
    public final Object A02(Object obj) throws Throwable {
        int iE;
        Object obj2 = EnumC11810fP.A02;
        int i = this.label;
        try {
        } catch (Exception e) {
            iE = Log.e("ArtifactUpdateChecker", "autoUpdateRepository()", e);
        }
        if (i == 0) {
            AbstractC15950nj.A00(obj);
            long j = this.$timeoutMs;
            this.label = 1;
            if (AbstractC17400qi.A01(this, j) == obj2) {
                return obj2;
            }
        } else {
            if (i != 1) {
                if (i != 2) {
                    throw AnonymousClass000.A0W();
                }
                AbstractC15950nj.A00(obj);
                iE = Log.i("ArtifactUpdateChecker", "autoUpdateRepository()");
                return new Integer(iE);
            }
            AbstractC15950nj.A00(obj);
        }
        C20560x7 c20560x7 = AbstractC20570x8.A00;
        this.label = 2;
        AbstractC32091gH abstractC32091gH = AbstractC32351gh.A00;
        Object objA00 = AbstractC30911e2.A00(this, ExecutorC32081gG.A01, new AnonymousClass134(null, 0));
        if (objA00 != obj2) {
            objA00 = C2RN.A00;
        }
        if (objA00 == obj2) {
            return obj2;
        }
        iE = Log.i("ArtifactUpdateChecker", "autoUpdateRepository()");
        return new Integer(iE);
    }

    @Override // X.AbstractC31141eW
    public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
        return new ArtifactUpdateChecker$autoUpdateRepository$2(interfaceC17170qF, this.$timeoutMs);
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(InterfaceC11790fN interfaceC11790fN, InterfaceC17170qF<? super Integer> interfaceC17170qF) {
        return new ArtifactUpdateChecker$autoUpdateRepository$2(interfaceC17170qF, this.$timeoutMs).A02(C2RN.A00);
    }
}
