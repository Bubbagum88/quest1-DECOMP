package com.oculus.socialplatform.partyservice;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class PartyNativeModuleManagerAutoProvider extends C24t<PartyNativeModuleManager> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public PartyNativeModuleManager m1006get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return new PartyNativeModuleManager(this);
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
