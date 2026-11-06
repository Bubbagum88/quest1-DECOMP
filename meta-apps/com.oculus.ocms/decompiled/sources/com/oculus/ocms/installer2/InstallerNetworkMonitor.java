package com.oculus.ocms.installer2;

import android.annotation.SuppressLint;
import android.content.Context;
import android.net.ConnectivityManager;
import android.net.Network;
import com.oculus.ocms.eventhub.EventHub;
import com.oculus.ocms.eventhub.db_schema.EventType;
import com.oculus.ocms.eventhub.events.DeviceEvent;
import com.oculus.ocms.installer2.InstallerRequestData;
import com.oculus.ocms.installer2.common.StopReason;
import kotlin.AnonymousClass000;
import kotlin.C04790l0;
import kotlin.C05901av;
import kotlin.C0J7;
import kotlin.C0LP;
import kotlin.C0Z0;
import kotlin.C1Rv;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\bÇ\u0002\u0018\u00002\u00020\u0001:\u0001\fB\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u000e\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u000bR\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0006X\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\r"}, d2 = {"Lcom/oculus/ocms/installer2/InstallerNetworkMonitor;", "", "()V", "TAG", "", "callbackRegistered", "", "receivedStatusSinceBoot", "monitorNetwork", "", "context", "Landroid/content/Context;", "Callback", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = 48)
@SuppressLint({"NewApi"})
/* loaded from: classes2.dex */
public final class InstallerNetworkMonitor {

    @NotNull
    public static final InstallerNetworkMonitor INSTANCE = new InstallerNetworkMonitor();

    @NotNull
    public static final String TAG = "InstallerNetworkMonitor";
    public static boolean callbackRegistered;
    public static boolean receivedStatusSinceBoot;

    @Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0002\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0010\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\nH\u0016J\u0010\u0010\u000b\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\nH\u0016R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\f"}, d2 = {"Lcom/oculus/ocms/installer2/InstallerNetworkMonitor$Callback;", "Landroid/net/ConnectivityManager$NetworkCallback;", "context", "Landroid/content/Context;", "(Landroid/content/Context;)V", "getContext", "()Landroid/content/Context;", "onAvailable", "", "network", "Landroid/net/Network;", "onLost", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Callback extends ConnectivityManager.NetworkCallback {

        @NotNull
        public final Context context;

        @Override // android.net.ConnectivityManager.NetworkCallback
        public final void onAvailable(@NotNull Network network) {
            String str;
            C0Z0.A06(network, 0);
            super.onAvailable(network);
            if (InstallerNetworkMonitor.receivedStatusSinceBoot) {
                str = "reconnected";
            } else {
                InstallerNetworkMonitor.receivedStatusSinceBoot = true;
                str = "reboot";
            }
            C04790l0.A1C(EventHub.INSTANCE.A00(this.context), EventType.NETWORK_MONITOR_NETWORK_RECONNECTED);
            Installer.INSTANCE.A00(this.context).A09(this.context, str, true);
            StringBuilder sbA0W = AnonymousClass000.A0W(network, "onAvailable() called with: network = ");
            sbA0W.append(", resuming all downloads with reason = ");
            C0LP.A0G(InstallerNetworkMonitor.TAG, AnonymousClass000.A0Q(str, sbA0W));
        }

        @Override // android.net.ConnectivityManager.NetworkCallback
        public final void onLost(@NotNull Network network) {
            C0Z0.A06(network, 0);
            super.onLost(network);
            C0LP.A0G(InstallerNetworkMonitor.TAG, AnonymousClass000.A0P("onLost() called with: network = ", network));
            EventHub.INSTANCE.A00(this.context).A00(new DeviceEvent(EventType.NETWORK_MONITOR_NETWORK_LOST, null, System.currentTimeMillis(), true));
            InstallerRequestData.PauseRequestData pauseRequestData = new InstallerRequestData.PauseRequestData(null, InstallerNetworkMonitor.TAG, C1Rv.A01(), C0J7.A00);
            Installer installerA00 = Installer.INSTANCE.A00(this.context);
            Context context = this.context;
            StopReason stopReason = StopReason.NetworkInterrupt;
            C0Z0.A06(context, 0);
            C0Z0.A06(stopReason, 2);
            C05901av.A01(null, new Installer$pauseAll$1(context, installerA00, pauseRequestData, stopReason, null), installerA00.installRequestHandler, 3);
        }

        public Callback(@NotNull Context context) {
            this.context = context;
        }
    }
}
