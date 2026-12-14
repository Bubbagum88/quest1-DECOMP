package com.facebook.wearable.system.location.service.vros.runtime_ipc;

import android.content.Intent;
import com.facebook.quicklog.QPLConfigConstants;
import kotlin.AnonymousClass40;
import kotlin.AnonymousClass73;
import kotlin.C0143Md;
import kotlin.ET;
import kotlin.Es;
import kotlin.Ex;
import kotlin.Metadata;
import kotlin.PB;
import kotlin.PG;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
@DebugMetadata(c = "com.facebook.wearable.system.location.service.vros.runtime_ipc.BasicWifiScanner$wifiScanReceiver$1$onReceive$1", f = "BasicWifiScanner.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class BasicWifiScanner$wifiScanReceiver$1$onReceive$1 extends AnonymousClass40 implements AnonymousClass73<PB, ET<? super Es>, Object> {
    public final /* synthetic */ Intent $intent;
    public int label;
    public final /* synthetic */ BasicWifiScanner this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public BasicWifiScanner$wifiScanReceiver$1$onReceive$1(Intent intent, BasicWifiScanner basicWifiScanner, ET<? super BasicWifiScanner$wifiScanReceiver$1$onReceive$1> et) {
        super(et);
        this.$intent = intent;
        this.this$0 = basicWifiScanner;
    }

    @Override // kotlin.C7N
    @NotNull
    public final ET<Es> A01(@Nullable Object obj, @NotNull ET<?> et) {
        return new BasicWifiScanner$wifiScanReceiver$1$onReceive$1(this.$intent, this.this$0, et);
    }

    @Override // kotlin.C7N
    @Nullable
    public final Object A00(@NotNull Object obj) {
        if (this.label != 0) {
            throw C0143Md.A01();
        }
        Ex.A00(obj);
        boolean booleanExtra = this.$intent.getBooleanExtra("resultsUpdated", false);
        BasicWifiScanner basicWifiScanner = this.this$0;
        if (booleanExtra) {
            PG.A00(new BasicWifiScanner$onScanSuccess$1(basicWifiScanner, null), basicWifiScanner.A04);
        } else {
            basicWifiScanner.A02.A01(null, null, true);
            PG.A00(new BasicWifiScanner$onScanFailed$1(basicWifiScanner, null), basicWifiScanner.A04);
        }
        return Es.A00;
    }

    @Override // kotlin.AnonymousClass73
    public final /* bridge */ /* synthetic */ Object A1F(PB pb, ET<? super Es> et) {
        return ((BasicWifiScanner$wifiScanReceiver$1$onReceive$1) A01(pb, et)).A00(Es.A00);
    }
}
