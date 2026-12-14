package com.facebook.msys.mci;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.C1Ql;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PrivacyContextSubscriberRouting {
    @DoNotStrip
    public static native int getTransportSubscriberSchemaNative(PrivacyContext privacyContext);

    static {
        C1Ql.A00();
    }
}
