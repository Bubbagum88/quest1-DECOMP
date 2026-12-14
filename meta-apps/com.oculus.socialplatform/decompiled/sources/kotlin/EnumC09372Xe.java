package kotlin;

import java.util.concurrent.atomic.AtomicLong;

/* renamed from: X.2Xe, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC09372Xe implements InterfaceC09402Xh {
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

    @Override // kotlin.InterfaceC09402Xh
    public String getKey() {
        return this.mJsonKey;
    }

    @Override // kotlin.InterfaceC09402Xh
    public Class<?> getValueType() {
        return this.mType;
    }

    EnumC09372Xe(String str, Class cls) {
        this.mJsonKey = str;
        this.mType = cls;
    }
}
