package kotlin;

import java.util.concurrent.atomic.AtomicLong;

/* renamed from: X.0XA, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0XA implements InterfaceC05820kd {
    MqttDurationMs("m", AtomicLong.class),
    MqttTotalDurationMs("mt", AtomicLong.class),
    NetworkDurationMs("n", AtomicLong.class),
    NetworkTotalDurationMs("nt", AtomicLong.class),
    ServiceDurationMs("s", AtomicLong.class),
    MessageSendAttempt("sa", AtomicLong.class),
    MessageSendSuccess("ss", AtomicLong.class),
    ForegroundPing("fp", AtomicLong.class),
    BackgroundPing("bp", AtomicLong.class),
    PublishReceived("pr", AtomicLong.class),
    FbnsNotificationReceived("fnr", AtomicLong.class),
    FbnsLiteNotificationReceived("flnr", AtomicLong.class),
    FbnsNotificationDeliveryRetried("fdr", AtomicLong.class),
    FbnsLiteNotificationDeliveryRetried("fldr", AtomicLong.class);

    public final String mJsonKey;
    public final Class<?> mType;

    C0XA(String str, Class cls) {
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
