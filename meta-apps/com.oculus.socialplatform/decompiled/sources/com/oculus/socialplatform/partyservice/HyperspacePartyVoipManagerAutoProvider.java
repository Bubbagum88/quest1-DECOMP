package com.oculus.socialplatform.partyservice;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class HyperspacePartyVoipManagerAutoProvider extends C24t<HyperspacePartyVoipManager> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public HyperspacePartyVoipManager m1005get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return new HyperspacePartyVoipManager(this);
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
