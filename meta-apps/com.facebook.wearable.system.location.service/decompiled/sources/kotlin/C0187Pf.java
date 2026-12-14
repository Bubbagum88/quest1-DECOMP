package kotlin;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.facebook.quicklog.QPLConfigConstants;
import com.facebook.wearable.system.location.service.vros.runtime_ipc.WifiSignalHybrid;
import java.util.List;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0087\b\u0018\u00002\u00020\u0001B\u001b\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005¢\u0006\u0002\u0010\u0007J\t\u0010\f\u001a\u00020\u0003HÆ\u0003J\u000f\u0010\r\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005HÆ\u0003J#\u0010\u000e\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\u000e\b\u0002\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005HÆ\u0001J\u0013\u0010\u000f\u001a\u00020\u00102\b\u0010\u0011\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0012\u001a\u00020\u0013HÖ\u0001J\t\u0010\u0014\u001a\u00020\u0015HÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\tR\u0017\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000b¨\u0006\u0016"}, d2 = {"Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/WifiScanEvent;", "", "code", "Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/WifiAvailabilityCode;", "signals", "", "Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/WifiSignalHybrid;", "(Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/WifiAvailabilityCode;Ljava/util/List;)V", "getCode", "()Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/WifiAvailabilityCode;", "getSignals", "()Ljava/util/List;", "component1", "component2", "copy", "equals", "", "other", "hashCode", "", "toString", "", "fbandroid.java.com.facebook.wearable.system.location.service.vros.runtime_ipc.server"}, k = 1, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
@DataClassGenerate(equalsHashCode = MP.OMIT)
/* renamed from: X.Pf, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final /* data */ class C0187Pf extends MQ {

    @NotNull
    public final EnumC0191Pj A00;

    @NotNull
    public final List<WifiSignalHybrid> A01;

    public C0187Pf(@NotNull EnumC0191Pj enumC0191Pj, @NotNull List<WifiSignalHybrid> list) {
        DA.A01(1, enumC0191Pj);
        this.A00 = enumC0191Pj;
        this.A01 = list;
    }
}
