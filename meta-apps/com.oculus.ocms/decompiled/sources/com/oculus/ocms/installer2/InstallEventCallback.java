package com.oculus.ocms.installer2;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.pm.PackageInstaller;
import android.os.Handler;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C0LP;
import kotlin.C0Z0;
import kotlin.InterfaceC03180aC;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000:\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u000b\n\u0002\b\u0005\n\u0002\u0010\u0002\n\u0002\b\b\n\u0002\u0010\u0007\n\u0002\b\u0004\b\u0007\u0018\u0000 \u001d2\u00020\u0001:\u0001\u001dB\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\u0018\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\u00052\u0006\u0010\u0013\u001a\u00020\u000bH\u0016J\u0010\u0010\u0014\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\u0005H\u0016J\u0010\u0010\u0015\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\u0005H\u0016J\u0018\u0010\u0016\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\u00052\u0006\u0010\u0017\u001a\u00020\u000bH\u0016J\u0018\u0010\u0018\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\u00052\u0006\u0010\u0019\u001a\u00020\u001aH\u0016J\u0014\u0010\u001b\u001a\u00020\u00112\f\u0010\u001c\u001a\b\u0012\u0004\u0012\u00020\u000b0\nR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R \u0010\t\u001a\b\u0012\u0004\u0012\u00020\u000b0\nX\u0086.¢\u0006\u000e\n\u0000\u001a\u0004\b\f\u0010\r\"\u0004\b\u000e\u0010\u000fR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u001e"}, d2 = {"Lcom/oculus/ocms/installer2/InstallEventCallback;", "Landroid/content/pm/PackageInstaller$SessionCallback;", "context", "Landroid/content/Context;", "installSessionId", "", "handler", "Landroid/os/Handler;", "(Landroid/content/Context;ILandroid/os/Handler;)V", "installContinuation", "Lkotlin/coroutines/Continuation;", "", "getInstallContinuation", "()Lkotlin/coroutines/Continuation;", "setInstallContinuation", "(Lkotlin/coroutines/Continuation;)V", "onActiveChanged", "", "sessionId", "active", "onBadgingChanged", "onCreated", "onFinished", "success", "onProgressChanged", "progress", "", "registerContinuation", "con", "Companion", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = 48)
@SuppressLint({"NewApi"})
/* loaded from: classes2.dex */
public final class InstallEventCallback extends PackageInstaller.SessionCallback {

    @NotNull
    public static final String TAG = "InstallEventCallback";

    @NotNull
    public final Context context;

    @NotNull
    public final Handler handler;
    public InterfaceC03180aC<? super Boolean> installContinuation;
    public final int installSessionId;

    public InstallEventCallback(@NotNull Context context, Handler handler, @NotNull int i) {
        C0Z0.A06(context, 1);
        this.context = context;
        this.installSessionId = i;
        this.handler = handler;
    }

    @Override // android.content.pm.PackageInstaller.SessionCallback
    public final void onActiveChanged(int sessionId, boolean active) {
        if (this.installSessionId == sessionId) {
            StringBuilder sbA0Y = AnonymousClass000.A0Y("onActiveChanged() called with: sessionId = ");
            sbA0Y.append(sessionId);
            sbA0Y.append(", active = ");
            sbA0Y.append(active);
            C0LP.A0G(TAG, sbA0Y.toString());
        }
    }

    @Override // android.content.pm.PackageInstaller.SessionCallback
    public final void onBadgingChanged(int sessionId) {
        if (this.installSessionId == sessionId) {
            C0LP.A0G(TAG, AnonymousClass008.A05("onBadgingChanged() called with: sessionId = ", sessionId));
        }
    }

    @Override // android.content.pm.PackageInstaller.SessionCallback
    public final void onCreated(int sessionId) {
        if (this.installSessionId == sessionId) {
            C0LP.A0G(TAG, AnonymousClass008.A05("onCreated() called with: sessionId = ", sessionId));
        }
    }

    @Override // android.content.pm.PackageInstaller.SessionCallback
    public final void onFinished(int sessionId, boolean success) {
        if (this.installSessionId == sessionId) {
            StringBuilder sbA0Y = AnonymousClass000.A0Y("onFinished() called with: sessionId = ");
            sbA0Y.append(sessionId);
            sbA0Y.append(", success = ");
            sbA0Y.append(success);
            C0LP.A0G(TAG, sbA0Y.toString());
            PackageInstaller packageInstaller = this.context.getPackageManager().getPackageInstaller();
            C0Z0.A03(packageInstaller);
            packageInstaller.unregisterSessionCallback(this);
            this.handler.getLooper().quitSafely();
            InterfaceC03180aC<? super Boolean> interfaceC03180aC = this.installContinuation;
            if (interfaceC03180aC != null) {
                interfaceC03180aC.A5u(Boolean.valueOf(success));
            }
        }
    }

    @Override // android.content.pm.PackageInstaller.SessionCallback
    public final void onProgressChanged(int sessionId, float progress) {
        if (this.installSessionId == sessionId) {
            StringBuilder sbA0Y = AnonymousClass000.A0Y("onProgressChanged() called with: sessionId = ");
            sbA0Y.append(sessionId);
            sbA0Y.append(", progress = ");
            sbA0Y.append(progress);
            C0LP.A0G(TAG, sbA0Y.toString());
        }
    }
}
