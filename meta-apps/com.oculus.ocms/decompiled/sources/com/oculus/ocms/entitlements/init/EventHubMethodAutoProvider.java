package com.oculus.ocms.entitlements.init;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.ocms.eventhub.EventHub;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C0xV;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class EventHubMethodAutoProvider extends C0FC<EventHub> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            return EventHub.INSTANCE.A00(C0xV.A00(this));
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
