package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\b\n\u0002\b\n\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\u0007j\u0002\b\bj\u0002\b\tj\u0002\b\nj\u0002\b\u000bj\u0002\b\f¨\u0006\r"}, d2 = {"Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/WifiAvailabilityCode;", "", "value", "", "(Ljava/lang/String;II)V", "getValue", "()I", "UNKNOWN", "AVAILABLE", "EMPTY", "FAILED", "DISABLED", "NOT_STARTED", "fbandroid.java.com.facebook.wearable.system.location.service.vros.runtime_ipc.server"}, k = 1, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
/* renamed from: X.Pj, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC0191Pj {
    UNKNOWN(-1),
    AVAILABLE(0),
    EMPTY(1),
    FAILED(2),
    DISABLED(3),
    NOT_STARTED(4);

    public final int value;

    EnumC0191Pj(int i) {
        this.value = i;
    }

    public final int getValue() {
        return this.value;
    }
}
