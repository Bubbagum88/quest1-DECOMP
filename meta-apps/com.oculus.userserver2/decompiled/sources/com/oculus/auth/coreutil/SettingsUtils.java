package com.oculus.auth.coreutil;

import android.annotation.TargetApi;
import android.content.Context;
import android.provider.Settings;
import com.facebook.ultralight.Inject;
import kotlin.AnonymousClass00;
import kotlin.C0228fR;
import kotlin.Metadata;
import kotlin.PF;
import kotlin.QQ;
import kotlin.iU;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\b\u0007\u0018\u00002\u00020\u0001B\u000f\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0005\u001a\u00020\u00068F¢\u0006\u0006\u001a\u0004\b\u0007\u0010\bR\u0014\u0010\t\u001a\u00020\n8BX\u0082\u0004¢\u0006\u0006\u001a\u0004\b\u000b\u0010\fR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\r"}, d2 = {"Lcom/oculus/auth/coreutil/SettingsUtils;", "", "kinjector", "Lcom/facebook/kinject/KInjector;", "(Lcom/facebook/kinject/KInjector;)V", "bootCount", "", "getBootCount", "()I", "context", "Landroid/content/Context;", "getContext", "()Landroid/content/Context;", "fbandroid.java.com.oculus.auth.coreutil.coreutil"}, k = 1, mv = {1, 7, 1}, xi = C0228fR.A0j)
@TargetApi(24)
/* loaded from: classes2.dex */
public final class SettingsUtils {

    @NotNull
    public final iU kinjector;

    @Inject
    public SettingsUtils(@NotNull iU iUVar) {
        QQ.A00(1, iUVar);
        this.kinjector = iUVar;
    }

    private final Context getContext() {
        return (Context) PF.A00(null, this.kinjector.A00, C0228fR.A0N);
    }

    public final int getBootCount() {
        try {
            return Settings.Global.getInt(getContext().getContentResolver(), "boot_count");
        } catch (Settings.SettingNotFoundException unused) {
            throw AnonymousClass00.A0A("Error reading BOOT_COUNT");
        }
    }
}
