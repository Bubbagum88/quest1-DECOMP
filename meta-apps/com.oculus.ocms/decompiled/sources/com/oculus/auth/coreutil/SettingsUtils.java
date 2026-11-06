package com.oculus.auth.coreutil;

import android.annotation.TargetApi;
import android.content.Context;
import android.provider.Settings;
import com.facebook.acra.util.minidump.MinidumpReader;
import com.facebook.ultralight.Inject;
import kotlin.AnonymousClass000;
import kotlin.C01750Nw;
import kotlin.C0Of;
import kotlin.C0Z0;
import kotlin.C0xV;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\b\u0007\u0018\u00002\u00020\u0001B\u000f\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0005\u001a\u00020\u00068F¢\u0006\u0006\u001a\u0004\b\u0007\u0010\bR\u0014\u0010\t\u001a\u00020\n8BX\u0082\u0004¢\u0006\u0006\u001a\u0004\b\u000b\u0010\fR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\r"}, d2 = {"Lcom/oculus/auth/coreutil/SettingsUtils;", "", "kinjector", "Lcom/facebook/kinject/KInjector;", "(Lcom/facebook/kinject/KInjector;)V", "bootCount", "", "getBootCount", "()I", "context", "Landroid/content/Context;", "getContext", "()Landroid/content/Context;", "fbandroid.java.com.oculus.auth.coreutil.coreutil"}, k = 1, mv = {1, 7, 1}, xi = 48)
@TargetApi(MinidumpReader.MODULE_LIST_OFFSET)
/* loaded from: classes.dex */
public final class SettingsUtils {

    @NotNull
    public final C0Of kinjector;

    @Inject
    public SettingsUtils(@NotNull C0Of c0Of) {
        C0Z0.A06(c0Of, 1);
        this.kinjector = c0Of;
    }

    private final Context getContext() {
        return (Context) C01750Nw.A01(null, this.kinjector.A00, C0xV.A0M);
    }

    public final int getBootCount() {
        try {
            return Settings.Global.getInt(getContext().getContentResolver(), "boot_count");
        } catch (Settings.SettingNotFoundException unused) {
            throw AnonymousClass000.A0H("Error reading BOOT_COUNT");
        }
    }
}
