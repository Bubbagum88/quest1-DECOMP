package com.oculus.socialplatform.config;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.config.gatekeeper.CentralizedConfigParamProvider;
import com.oculus.socialplatform.config.SocialPlatformModule;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class CentralizedConfigParamProviderMethodAutoProvider extends C24t<CentralizedConfigParamProvider> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public CentralizedConfigParamProvider m996get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return new SocialPlatformModule.AnonymousClass1();
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
