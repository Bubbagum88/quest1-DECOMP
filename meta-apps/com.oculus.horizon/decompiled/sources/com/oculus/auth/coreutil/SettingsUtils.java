package com.oculus.auth.coreutil;

import android.annotation.TargetApi;
import android.content.Context;
import android.provider.Settings;
import com.facebook.ultralight.Inject;
import com.oculus.aidl.OVRServiceInterface;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C1Ho;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\b\u0007\u0018\u00002\u00020\u0001B\u000f\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0005\u001a\u00020\u00068F¢\u0006\u0006\u001a\u0004\b\u0007\u0010\bR\u0014\u0010\t\u001a\u00020\n8BX\u0082\u0004¢\u0006\u0006\u001a\u0004\b\u000b\u0010\fR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\r"}, d2 = {"Lcom/oculus/auth/coreutil/SettingsUtils;", "", "kinjector", "Lcom/facebook/kinject/KInjector;", "(Lcom/facebook/kinject/KInjector;)V", "bootCount", "", "getBootCount", "()I", "context", "Landroid/content/Context;", "getContext", "()Landroid/content/Context;", "fbandroid.java.com.oculus.auth.coreutil.coreutil"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@TargetApi(24)
/* loaded from: classes2.dex */
public final class SettingsUtils {

    @NotNull
    public final C1Ho kinjector;

    @Inject
    public SettingsUtils(@NotNull C1Ho c1Ho) {
        C03900dT.A01(1, c1Ho);
        this.kinjector = c1Ho;
    }

    private final Context getContext() {
        return (Context) C08520qb.A0i(this.kinjector.A00, AnonymousClass123.A3Z);
    }

    public final int getBootCount() {
        try {
            return Settings.Global.getInt(getContext().getContentResolver(), "boot_count");
        } catch (Settings.SettingNotFoundException unused) {
            throw AnonymousClass000.A0J("Error reading BOOT_COUNT");
        }
    }
}
