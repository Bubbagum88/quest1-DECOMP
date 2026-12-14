package kotlin;

import android.content.Context;
import android.content.IntentFilter;
import com.facebook.quicklog.QPLConfigConstants;
import com.facebook.wearable.system.location.service.vros.runtime_ipc.OcUserManager$1;
import kotlin.Metadata;
import kotlinx.coroutines.flow.MutableSharedFlow;
import kotlinx.coroutines.flow.SharedFlow;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000K\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000*\u0001\u0016\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\b\u0010\u0018\u001a\u00020\u0019H\u0016R\u0016\u0010\u0005\u001a\n \u0007*\u0004\u0018\u00010\u00060\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\b\u001a\b\u0012\u0004\u0012\u00020\n0\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\u0011\u001a\b\u0012\u0004\u0012\u00020\n0\u0012X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u0014R\u0010\u0010\u0015\u001a\u00020\u0016X\u0082\u0004¢\u0006\u0004\n\u0002\u0010\u0017¨\u0006\u001a"}, d2 = {"Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/OcUserManager;", "Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/UserManager;", "context", "Landroid/content/Context;", "(Landroid/content/Context;)V", "TAG", "", "kotlin.jvm.PlatformType", "_events", "Lkotlinx/coroutines/flow/MutableSharedFlow;", "Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/UserEvent;", "_scope", "Lkotlinx/coroutines/CoroutineScope;", "_userSwtichIntentFilter", "Landroid/content/IntentFilter;", "_wifi_hash", "Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/WifiHashStorage;", "events", "Lkotlinx/coroutines/flow/SharedFlow;", "getEvents", "()Lkotlinx/coroutines/flow/SharedFlow;", "userSwitchReceiver", "com/facebook/wearable/system/location/service/vros/runtime_ipc/OcUserManager$userSwitchReceiver$1", "Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/OcUserManager$userSwitchReceiver$1;", "cleanup", "", "fbandroid.java.com.facebook.wearable.system.location.service.vros.runtime_ipc.server"}, k = 1, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PF {

    @NotNull
    public final NJ A00;

    @NotNull
    public final MutableSharedFlow<C0190Pi> A02;

    @NotNull
    public final SharedFlow<C0190Pi> A03;

    @NotNull
    public final Context A04;

    @NotNull
    public final PH A06;

    @NotNull
    public final IntentFilter A05 = new IntentFilter();

    @NotNull
    public final PB A01 = PC.A00(Nk.A00);

    public PF(@NotNull Context context) {
        this.A04 = context;
        this.A00 = new NJ(this.A04);
        Q4 q4 = new Q4(PN.SUSPEND);
        this.A02 = q4;
        this.A03 = q4;
        this.A06 = new PH(this);
        this.A05.addAction("android.intent.action.USER_BACKGROUND");
        this.A04.registerReceiver(this.A06, this.A05);
        PG.A00(new OcUserManager$1(this, null), this.A01);
    }
}
