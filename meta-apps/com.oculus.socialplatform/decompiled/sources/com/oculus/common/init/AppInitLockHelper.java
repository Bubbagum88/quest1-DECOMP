package com.oculus.common.init;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.C1z4;
import kotlin.C24q;
import kotlin.C24v;
import kotlin.C24y;
import kotlin.InterfaceC02610cT;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AppInitLockHelper implements InterfaceC02610cT {
    public C24q _UL_mInjectionContext;
    public final Context mContext;

    private AppInitLock getAppInitLock() {
        C24y.A00 = this.mContext.getApplicationContext();
        return (AppInitLock) C24v.A00(C1z4.A0l);
    }

    public static void waitForInitialization(Context context) {
        new AppInitLockHelper(context).getAppInitLock().waitForInitialization();
    }

    public AppInitLockHelper(Context context) {
        this.mContext = context;
    }
}
