package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import com.facebook.wearable.system.location.service.vros.runtime_ipc.BasicWifiScanner;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
@DebugMetadata(c = "com.facebook.wearable.system.location.service.vros.runtime_ipc.BasicWifiScanner", f = "BasicWifiScanner.kt", i = {QPLConfigConstants.DUMMY_INSTANCE_KEY}, l = {102, 124}, m = "sendScanResults", n = {"this"}, s = {"L$0"})
/* loaded from: classes2.dex */
public final class Pe extends AbstractC00434u {
    public Object L$0;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ BasicWifiScanner this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public Pe(BasicWifiScanner basicWifiScanner, ET<? super Pe> et) {
        super(et);
        this.this$0 = basicWifiScanner;
    }

    @Override // kotlin.C7N
    @Nullable
    public final Object A00(@NotNull Object obj) {
        this.result = obj;
        this.label |= M1.DEFAULT_INT_KEY;
        return BasicWifiScanner.A01(this.this$0, this);
    }
}
