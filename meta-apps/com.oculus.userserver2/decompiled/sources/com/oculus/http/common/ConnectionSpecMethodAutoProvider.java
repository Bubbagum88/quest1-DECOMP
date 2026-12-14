package com.oculus.http.common;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.C0122Wf;
import kotlin.C0162am;
import kotlin.C0170bC;
import kotlin.C0277lI;
import kotlin.EnumC0173bQ;
import kotlin.PF;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class ConnectionSpecMethodAutoProvider extends AnonymousClass98<C0162am> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A01 = C0122Wf.A01(this);
        try {
            PF.A02(this);
            C0170bC c0170bC = new C0170bC(C0162am.A06);
            c0170bC.A03(EnumC0173bQ.TLS_1_2);
            c0170bC.A02(C0277lI.A0b, C0277lI.A0n, C0277lI.A0G);
            return new C0162am(c0170bC);
        } finally {
            PF.A01();
            AnonymousClass97.A01(A01);
        }
    }
}
