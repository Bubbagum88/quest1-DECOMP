package kotlin.time.jdk8;

import java.time.Duration;
import kotlin.jvm.internal.Intrinsics;
import kotlin.time.DurationKt;
import kotlin.time.DurationUnit;

/* loaded from: classes2.dex */
public final class DurationConversionsJDK8Kt {
    public static final long toKotlinDuration(Duration duration) {
        Intrinsics.A03(duration, 0);
        return kotlin.time.Duration.m1419plusLRDsOJo(DurationKt.toDuration(duration.getSeconds(), DurationUnit.SECONDS), DurationKt.toDuration(duration.getNano(), DurationUnit.NANOSECONDS));
    }

    /* renamed from: toJavaDuration-LRDsOJo, reason: not valid java name */
    public static final Duration m1539toJavaDurationLRDsOJo(long j) {
        Duration ofSeconds = Duration.ofSeconds(kotlin.time.Duration.m1404getInWholeSecondsimpl(j), kotlin.time.Duration.m1406getNanosecondsComponentimpl(j));
        Intrinsics.A01(ofSeconds);
        return ofSeconds;
    }
}
