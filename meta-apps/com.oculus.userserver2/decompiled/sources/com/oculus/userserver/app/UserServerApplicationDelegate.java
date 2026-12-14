package com.oculus.userserver.app;

import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.init.AppInitLock;
import com.oculus.common.init.impl.AppInitializer;
import javax.annotation.Nullable;
import kotlin.AnonymousClass97;
import kotlin.Oc;
import kotlin.Oe;

/* loaded from: classes2.dex */
public final class UserServerApplicationDelegate implements Oc {
    public Oe _UL_mInjectionContext;

    @Nullable
    public AppInitLock mAppInitLock;

    @Nullable
    public AppInitializer mAppInitializer;
    public final Context mContext;

    @Nullable
    public AnonymousClass97 mInjector;

    @Nullable
    public final TestCallbacks mTestCallbacks = null;

    @VisibleForTesting
    public interface TestCallbacks {
    }

    public UserServerApplicationDelegate(Context context) {
        this.mContext = context;
    }

    @Override // kotlin.Oc
    public final Context getContext() {
        return this.mContext;
    }
}
