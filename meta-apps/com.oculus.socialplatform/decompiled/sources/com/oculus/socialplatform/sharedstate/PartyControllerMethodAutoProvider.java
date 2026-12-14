package com.oculus.socialplatform.sharedstate;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.partycontroller.PartyController;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class PartyControllerMethodAutoProvider extends C24t<PartyController> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public PartyController m1046get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return SharedStateModule.providePartyController();
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
