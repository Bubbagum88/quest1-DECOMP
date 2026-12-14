package kotlin;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.facebook.quicklog.QPLConfigConstants;
import com.facebook.wearable.system.location.service.vros.runtime_ipc.UserHybrid;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0087\b\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\t\u0010\u000b\u001a\u00020\u0003HÆ\u0003J\t\u0010\f\u001a\u00020\u0005HÆ\u0003J\u001d\u0010\r\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u0005HÆ\u0001J\u0013\u0010\u000e\u001a\u00020\u000f2\b\u0010\u0010\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0011\u001a\u00020\u0012HÖ\u0001J\t\u0010\u0013\u001a\u00020\u0014HÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\n¨\u0006\u0015"}, d2 = {"Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/UserEvent;", "", "code", "Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/UserAvailability;", "user", "Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/UserHybrid;", "(Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/UserAvailability;Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/UserHybrid;)V", "getCode", "()Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/UserAvailability;", "getUser", "()Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/UserHybrid;", "component1", "component2", "copy", "equals", "", "other", "hashCode", "", "toString", "", "fbandroid.java.com.facebook.wearable.system.location.service.vros.runtime_ipc.server"}, k = 1, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
@DataClassGenerate(equalsHashCode = MP.OMIT)
/* renamed from: X.Pi, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final /* data */ class C0190Pi extends MQ {

    @NotNull
    public final EnumC0192Pk A00;

    @NotNull
    public final UserHybrid A01;

    public C0190Pi(@NotNull EnumC0192Pk enumC0192Pk, @NotNull UserHybrid userHybrid) {
        DA.A01(2, userHybrid);
        this.A00 = enumC0192Pk;
        this.A01 = userHybrid;
    }
}
