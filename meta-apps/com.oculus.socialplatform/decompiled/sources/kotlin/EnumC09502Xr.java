package kotlin;

import java.util.concurrent.atomic.AtomicLong;

/* renamed from: X.2Xr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC09502Xr implements InterfaceC09402Xh {
    PublishAcknowledgementMs("pub", AtomicLong.class),
    StackSendingLatencyMs("s", AtomicLong.class),
    StackReceivingLatencyMs("r", AtomicLong.class);

    public final String mJsonKey;
    public final Class<?> mType;

    @Override // kotlin.InterfaceC09402Xh
    public String getKey() {
        return this.mJsonKey;
    }

    @Override // kotlin.InterfaceC09402Xh
    public Class<?> getValueType() {
        return this.mType;
    }

    EnumC09502Xr(String str, Class cls) {
        this.mJsonKey = str;
        this.mType = cls;
    }
}
