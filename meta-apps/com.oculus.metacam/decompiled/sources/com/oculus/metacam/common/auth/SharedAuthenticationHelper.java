package com.oculus.metacam.common.auth;

import android.content.Context;
import androidx.annotation.MainThread;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import com.oculus.metacam.common.logging.WithALog;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineDispatcher;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.CoroutineScopeKt;
import kotlinx.coroutines.Deferred;
import kotlinx.coroutines.Dispatchers;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public final class SharedAuthenticationHelper implements WithALog {

    @NotNull
    public static final Companion Companion = new Companion();
    public final Context context;

    @NotNull
    public final CoroutineDispatcher defaultDispatcher;

    @NotNull
    public final CoroutineScope defaultScope;

    @Nullable
    public String facebookAccessToken;

    @Nullable
    public String facebookUserId;

    @Nullable
    public String oculusAccessToken;

    @Nullable
    public String oculusUserId;

    @NotNull
    public final VrAuthenticationHelper vrAuthenticationHelper;

    @Metadata
    public static final class Companion {
    }

    static {
        SoLoader.loadLibrary("sharedauthenticationhelper");
    }

    public SharedAuthenticationHelper(@NotNull Context context) {
        Intrinsics.$WrCheckParameter_V1_4(context, 1);
        CoroutineDispatcher coroutineDispatcher = Dispatchers.Default;
        this.defaultDispatcher = coroutineDispatcher;
        this.defaultScope = CoroutineScopeKt.CoroutineScope(coroutineDispatcher);
        Context applicationContext = context.getApplicationContext();
        this.context = applicationContext;
        Intrinsics.$WrCheckExpression_V1_4_INSTANCE_FIELD(applicationContext);
        this.vrAuthenticationHelper = new VrAuthenticationHelper(applicationContext);
    }

    @NotNull
    public final Deferred<String> getFacebookAccessTokenAsync() {
        return BuildersKt__Builders_commonKt.async$default(this.defaultScope, null, null, new SharedAuthenticationHelper$getFacebookAccessTokenAsync$1(this, null), 3, null);
    }

    @DoNotStrip
    @MainThread
    private final void getFacebookAccountDataWithCallback(NativeAccountDataCallback nativeAccountDataCallback) {
        logV("getFacebookAccountDataWithCallback()", new Object[0]);
        BuildersKt__Builders_commonKt.launch$default(this.defaultScope, null, null, new SharedAuthenticationHelper$getFacebookAccountDataWithCallback$1(this, nativeAccountDataCallback, null), 3, null);
    }

    @NotNull
    public final Deferred<String> getFacebookUserIdAsync() {
        return BuildersKt__Builders_commonKt.async$default(this.defaultScope, null, null, new SharedAuthenticationHelper$getFacebookUserIdAsync$1(this, null), 3, null);
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    @NotNull
    public final Deferred<String> getOculusAccessToken() {
        return BuildersKt__Builders_commonKt.async$default(this.defaultScope, null, null, new SharedAuthenticationHelper$getOculusAccessToken$1(this, null), 3, null);
    }

    @DoNotStrip
    @MainThread
    private final void getOculusAccountDataWithCallback(NativeAccountDataCallback nativeAccountDataCallback) {
        logV("getOculusAccountDataWithCallback()", new Object[0]);
        BuildersKt__Builders_commonKt.launch$default(this.defaultScope, null, null, new SharedAuthenticationHelper$getOculusAccountDataWithCallback$1(this, nativeAccountDataCallback, null), 3, null);
    }

    @NotNull
    public final Deferred<String> getOculusUserIdAsync() {
        return BuildersKt__Builders_commonKt.async$default(this.defaultScope, null, null, new SharedAuthenticationHelper$getOculusUserIdAsync$1(this, null), 3, null);
    }

    public void logE(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logE(this, str, objArr);
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }
}
