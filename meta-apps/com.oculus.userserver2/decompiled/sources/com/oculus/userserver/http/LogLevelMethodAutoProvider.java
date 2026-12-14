package com.oculus.userserver.http;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.common.build.BuildConstants;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.C0122Wf;
import kotlin.PF;
import retrofit.RestAdapter;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class LogLevelMethodAutoProvider extends AnonymousClass98<RestAdapter.LogLevel> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A01 = C0122Wf.A01(this);
        try {
            PF.A02(this);
            return BuildConstants.DEBUG ? RestAdapter.LogLevel.BASIC : RestAdapter.LogLevel.NONE;
        } finally {
            PF.A01();
            AnonymousClass97.A01(A01);
        }
    }
}
