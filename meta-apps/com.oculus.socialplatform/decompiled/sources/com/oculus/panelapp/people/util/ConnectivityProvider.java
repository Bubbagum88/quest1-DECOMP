package com.oculus.panelapp.people.util;

import android.content.Context;
import android.net.ConnectivityManager;
import kotlin.AnonymousClass001;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0006\u0010\u0007\u001a\u00020\bR\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\t"}, d2 = {"Lcom/oculus/panelapp/people/util/ConnectivityProvider;", "", "context", "Landroid/content/Context;", "(Landroid/content/Context;)V", "connectivityManager", "Landroid/net/ConnectivityManager;", "hasInternetConnection", "", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class ConnectivityProvider {

    @NotNull
    public final ConnectivityManager connectivityManager;

    public ConnectivityProvider(@NotNull Context context) {
        C2PO.A0K(context, 1);
        Object systemService = context.getSystemService((Class<Object>) ConnectivityManager.class);
        if (systemService == null) {
            throw AnonymousClass001.A0M("Required value was null.".toString());
        }
        this.connectivityManager = (ConnectivityManager) systemService;
    }

    public final boolean hasInternetConnection() {
        return AnonymousClass001.A1W(this.connectivityManager.getActiveNetwork());
    }
}
