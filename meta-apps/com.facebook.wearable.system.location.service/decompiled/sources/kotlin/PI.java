package kotlin;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import com.facebook.quicklog.QPLConfigConstants;
import com.facebook.wearable.system.location.service.vros.runtime_ipc.BasicWifiScanner;
import com.facebook.wearable.system.location.service.vros.runtime_ipc.BasicWifiScanner$wifiScanReceiver$1$onReceive$1;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001d\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000*\u0001\u0000\b\n\u0018\u00002\u00020\u0001J\u0018\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H\u0016¨\u0006\b"}, d2 = {"com/facebook/wearable/system/location/service/vros/runtime_ipc/BasicWifiScanner$wifiScanReceiver$1", "Landroid/content/BroadcastReceiver;", "onReceive", "", "context", "Landroid/content/Context;", "intent", "Landroid/content/Intent;", "fbandroid.java.com.facebook.wearable.system.location.service.vros.runtime_ipc.server"}, k = 1, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PI extends BroadcastReceiver {
    public final /* synthetic */ BasicWifiScanner A00;

    @Override // android.content.BroadcastReceiver
    public final void onReceive(@NotNull Context context, @NotNull Intent intent) {
        DA.A01(1, intent);
        BasicWifiScanner basicWifiScanner = this.A00;
        PG.A00(new BasicWifiScanner$wifiScanReceiver$1$onReceive$1(intent, basicWifiScanner, null), basicWifiScanner.A04);
    }

    public PI(BasicWifiScanner basicWifiScanner) {
        this.A00 = basicWifiScanner;
    }
}
