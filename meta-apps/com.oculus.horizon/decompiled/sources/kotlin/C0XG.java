package kotlin;

import java.util.concurrent.atomic.AtomicLong;

/* renamed from: X.0XG, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0XG implements InterfaceC05820kd {
    CountSuccessfulConnection("sc", AtomicLong.class),
    CountConnectAttempt("ca", AtomicLong.class),
    ConnectingMs("ce", AtomicLong.class),
    ConnectTriggerReason("tr", String.class),
    LastConnectFailureReason("fr", String.class),
    LastDisconnectReason("dr", String.class);

    public final String mJsonKey;
    public final Class<?> mType;

    C0XG(String str, Class cls) {
        this.mJsonKey = str;
        this.mType = cls;
    }

    @Override // kotlin.InterfaceC05820kd
    public String getKey() {
        return this.mJsonKey;
    }

    @Override // kotlin.InterfaceC05820kd
    public Class<?> getValueType() {
        return this.mType;
    }
}
