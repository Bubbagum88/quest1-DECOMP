package kotlin;

import java.util.concurrent.atomic.AtomicLong;

/* renamed from: X.2Z8, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C2Z8 implements InterfaceC09402Xh {
    CountSuccessfulConnection("sc", AtomicLong.class),
    CountConnectAttempt("ca", AtomicLong.class),
    ConnectingMs("ce", AtomicLong.class),
    ConnectTriggerReason("tr", String.class),
    LastConnectFailureReason("fr", String.class),
    LastDisconnectReason("dr", String.class);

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

    C2Z8(String str, Class cls) {
        this.mJsonKey = str;
        this.mType = cls;
    }
}
