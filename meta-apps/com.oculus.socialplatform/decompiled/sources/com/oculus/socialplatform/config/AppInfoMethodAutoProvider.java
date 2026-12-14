package com.oculus.socialplatform.config;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.base.app.AppInfo;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class AppInfoMethodAutoProvider extends C24t<AppInfo> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public AppInfo m995get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return SocialPlatformModule.provideAppInfo();
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
