package kotlin;

import java.util.concurrent.atomic.AtomicLong;

/* renamed from: X.0XB, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0XB implements InterfaceC05820kd {
    PublishAcknowledgementMs("pub", AtomicLong.class),
    StackSendingLatencyMs("s", AtomicLong.class),
    StackReceivingLatencyMs("r", AtomicLong.class);

    public final String mJsonKey;
    public final Class<?> mType;

    C0XB(String str, Class cls) {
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
