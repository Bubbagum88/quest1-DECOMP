package com.oculus.ocms.entitlements.init;

import android.content.Context;
import com.facebook.inject.ForAppContext;
import com.facebook.ultralight.Inject;
import kotlin.C0Of;
import kotlin.C0Z0;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u0002\n\u0000\u0018\u00002\u00020\u0001B\u0019\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0001\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0006\u0010\t\u001a\u00020\nR\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u000b"}, d2 = {"Lcom/oculus/ocms/entitlements/init/ChannelWorkManager;", "", "kinjector", "Lcom/facebook/kinject/KInjector;", "context", "Landroid/content/Context;", "(Lcom/facebook/kinject/KInjector;Landroid/content/Context;)V", "getContext", "()Landroid/content/Context;", "schedulePeriodicTasks", "", "fbandroid.java.com.oculus.ocms.entitlements.init.init"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class ChannelWorkManager {

    @NotNull
    public final Context context;

    @NotNull
    public final C0Of kinjector;

    @Inject
    public ChannelWorkManager(@NotNull C0Of c0Of, @ForAppContext @NotNull Context context) {
        C0Z0.A06(context, 2);
        this.kinjector = c0Of;
        this.context = context;
    }
}
