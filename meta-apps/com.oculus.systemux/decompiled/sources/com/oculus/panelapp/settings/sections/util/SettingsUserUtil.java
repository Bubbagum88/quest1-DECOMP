package com.oculus.panelapp.settings.sections.util;

import android.content.Context;
import android.content.Intent;
import android.os.Handler;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.authapi.AuthError;
import com.oculus.authapi.AuthResultCallback;
import com.oculus.authapi.OVRAuth;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.userserver.api.OculusUserManager;
import com.oculus.vrshell.util.CallerInfoHelper;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.FunctionReferenceImpl;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: SettingsUserUtil.kt */
@Metadata
/* loaded from: classes2.dex */
public final class SettingsUserUtil {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(SettingsUserUtil.class);
    private boolean closed;

    @NotNull
    private final Context context;

    @NotNull
    private final Object lock;

    @NotNull
    private final OculusUserManager oculusUserManager;

    /* compiled from: SettingsUserUtil.kt */
    @FunctionalInterface
    @Metadata
    public interface Consumer {
        void accept(@NotNull OculusUserManager oculusUserManager) throws RemoteException;
    }

    /* compiled from: SettingsUserUtil.kt */
    @FunctionalInterface
    @Metadata
    public interface Function<R> {
        R apply(@NotNull OculusUserManager oculusUserManager) throws RemoteException;
    }

    @JvmStatic
    public static final void ensureDeviceOwnership(@NotNull Context context, @NotNull String str, @NotNull AuthResultCallback<Void, AuthError> authResultCallback) {
        Companion.ensureDeviceOwnership(context, str, authResultCallback);
    }

    @JvmStatic
    public static final boolean getHasMoreThanOneUser(@NotNull Context context) {
        return Companion.getHasMoreThanOneUser(context);
    }

    public SettingsUserUtil(@NotNull Context context) {
        Intrinsics.checkNotNullParameter(context, "context");
        this.context = context;
        this.lock = new Object();
        this.oculusUserManager = new OculusUserManager(this.context.getApplicationContext());
    }

    @NotNull
    public final Context getContext() {
        return this.context;
    }

    /* renamed from: use, reason: collision with other method in class */
    public final void m29use(@NotNull Function1<? super OculusUserManager, Unit> block) throws RemoteException {
        Intrinsics.checkNotNullParameter(block, "block");
        synchronized (this.lock) {
            if (this.closed) {
                throw new RuntimeException("Attempting to use OculusUserManager after closing.");
            }
            block.invoke(this.oculusUserManager);
        }
    }

    /* compiled from: SettingsUserUtil.kt */
    @Metadata
    /* renamed from: com.oculus.panelapp.settings.sections.util.SettingsUserUtil$use$2, reason: invalid class name */
    /* synthetic */ class AnonymousClass2 extends FunctionReferenceImpl implements Function1<OculusUserManager, Unit> {
        AnonymousClass2(Object obj) {
            super(1, obj, Consumer.class, "accept", "accept(Lcom/oculus/userserver/api/OculusUserManager;)V", 0);
        }

        @Override // kotlin.jvm.functions.Function1
        public /* bridge */ /* synthetic */ Unit invoke(OculusUserManager oculusUserManager) throws RemoteException {
            invoke2(oculusUserManager);
            return Unit.INSTANCE;
        }

        /* renamed from: invoke, reason: avoid collision after fix types in other method */
        public final void invoke2(@NotNull OculusUserManager p0) throws RemoteException {
            Intrinsics.checkNotNullParameter(p0, "p0");
            ((Consumer) this.receiver).accept(p0);
        }
    }

    public final void use(@NotNull Consumer block) throws RemoteException {
        Intrinsics.checkNotNullParameter(block, "block");
        m29use((Function1<? super OculusUserManager, Unit>) new AnonymousClass2(block));
    }

    public final <R> R use(@NotNull Function1<? super OculusUserManager, ? extends R> block) throws RemoteException {
        R rInvoke;
        Intrinsics.checkNotNullParameter(block, "block");
        synchronized (this.lock) {
            if (this.closed) {
                throw new RuntimeException("Attempting to use OculusUserManager after closing.");
            }
            rInvoke = block.invoke(this.oculusUserManager);
        }
        return rInvoke;
    }

    /* JADX INFO: Add missing generic type declarations: [R] */
    /* compiled from: SettingsUserUtil.kt */
    @Metadata
    /* renamed from: com.oculus.panelapp.settings.sections.util.SettingsUserUtil$use$4, reason: invalid class name */
    /* synthetic */ class AnonymousClass4<R> extends FunctionReferenceImpl implements Function1<OculusUserManager, R> {
        AnonymousClass4(Object obj) {
            super(1, obj, Function.class, SettingsLogger.EnvironmentEvent.SubEvent.APPLY, "apply(Lcom/oculus/userserver/api/OculusUserManager;)Ljava/lang/Object;", 0);
        }

        @Override // kotlin.jvm.functions.Function1
        public final R invoke(@NotNull OculusUserManager p0) {
            Intrinsics.checkNotNullParameter(p0, "p0");
            return (R) ((Function) this.receiver).apply(p0);
        }
    }

    public final <R> R use(@NotNull Function<R> block) throws RemoteException {
        Intrinsics.checkNotNullParameter(block, "block");
        return (R) use((Function1) new AnonymousClass4(block));
    }

    public final void close() {
        synchronized (this.lock) {
            this.oculusUserManager.close();
            this.closed = true;
            Unit unit = Unit.INSTANCE;
        }
    }

    /* compiled from: SettingsUserUtil.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @JvmStatic
        public final boolean getHasMoreThanOneUser(@NotNull Context context) {
            Intrinsics.checkNotNullParameter(context, "context");
            try {
                OculusUserManager oculusUserManager = new OculusUserManager(context.getApplicationContext());
                try {
                    return oculusUserManager.getUsers().size() > 1;
                } finally {
                    oculusUserManager.close();
                }
            } catch (RemoteException e) {
                Log.e(SettingsUserUtil.TAG, "RemoteException when calling getUsers(): ", e);
                return false;
            }
        }

        @JvmStatic
        public final void ensureDeviceOwnership(@NotNull final Context context, @NotNull final String callerDomain, @NotNull AuthResultCallback<Void, AuthError> callback) {
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(callerDomain, "callerDomain");
            Intrinsics.checkNotNullParameter(callback, "callback");
            new OVRAuth(context, new OVRAuth.CallerInfoProvider() { // from class: com.oculus.panelapp.settings.sections.util.SettingsUserUtil$Companion$ensureDeviceOwnership$ovrAuth$1
                @Override // com.oculus.authapi.OVRAuth.CallerInfoProvider
                public final Intent attachCallerInfo(Intent intent) {
                    return CallerInfoHelper.attachCallerInfo(intent, context, callerDomain);
                }
            }, new Handler(context.getMainLooper())).ensureDeviceOwnership(callback);
        }
    }
}
