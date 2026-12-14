package com.oculus.userserver.usercleaner;

import android.content.Context;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import java.util.concurrent.TimeUnit;
import kotlin.AnonymousClass79;
import kotlin.C0228fR;
import kotlin.GK;
import kotlin.GL;
import kotlin.Oe;

@Dependencies({})
/* loaded from: classes2.dex */
public class UserCleanerScheduler {
    public static final String TAG = "UserCleanerScheduler";
    public final long REMOVAL_INTERVAL_MS = TimeUnit.DAYS.toMillis(1);
    public Oe _UL_mInjectionContext;
    public final GK<Context> mContext;

    @Inject
    public UserCleanerScheduler(GL gl) {
        this.mContext = new AnonymousClass79(this._UL_mInjectionContext, C0228fR.A0N);
        this._UL_mInjectionContext = Oe.A00(gl);
    }
}
