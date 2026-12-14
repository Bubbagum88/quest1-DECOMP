package kotlin.time;

import X.AnonymousClass004;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.time.TimeMark;

/* loaded from: classes.dex */
public abstract class AbstractLongTimeSource implements TimeSource {
    public final DurationUnit unit;

    public final class LongTimeMark implements TimeMark {
        public final long offset;
        public final long startedAt;
        public final AbstractLongTimeSource timeSource;

        public /* synthetic */ LongTimeMark(long j, AbstractLongTimeSource abstractLongTimeSource, long j2, DefaultConstructorMarker defaultConstructorMarker) {
            this(j, abstractLongTimeSource, j2);
        }

        @Override // kotlin.time.TimeMark
        /* renamed from: elapsedNow-UwyO8pc */
        public long mo1375elapsedNowUwyO8pc() {
            AbstractLongTimeSource abstractLongTimeSource = this.timeSource;
            return Duration.m1419plusLRDsOJo(DurationKt.toDuration(((TestTimeSource) abstractLongTimeSource).reading - this.startedAt, abstractLongTimeSource.unit), Duration.m1435unaryMinusUwyO8pc(this.offset));
        }

        @Override // kotlin.time.TimeMark
        /* renamed from: plus-LRDsOJo */
        public TimeMark mo1377plusLRDsOJo(long j) {
            return new LongTimeMark(this.startedAt, this.timeSource, Duration.m1419plusLRDsOJo(this.offset, j));
        }

        public LongTimeMark(long j, AbstractLongTimeSource abstractLongTimeSource, long j2) {
            this.startedAt = j;
            this.timeSource = abstractLongTimeSource;
            this.offset = j2;
        }

        @Override // kotlin.time.TimeMark
        public boolean hasNotPassedNow() {
            return AnonymousClass004.A02((mo1375elapsedNowUwyO8pc() > 0L ? 1 : (mo1375elapsedNowUwyO8pc() == 0L ? 0 : -1)));
        }

        @Override // kotlin.time.TimeMark
        public boolean hasPassedNow() {
            return TimeMark.DefaultImpls.hasPassedNow(this);
        }

        @Override // kotlin.time.TimeMark
        /* renamed from: minus-LRDsOJo */
        public TimeMark mo1376minusLRDsOJo(long j) {
            return mo1377plusLRDsOJo(Duration.m1435unaryMinusUwyO8pc(j));
        }
    }

    public AbstractLongTimeSource(DurationUnit durationUnit) {
        Intrinsics.A03(durationUnit, 1);
        this.unit = durationUnit;
    }

    @Override // kotlin.time.TimeSource
    public TimeMark markNow() {
        return new LongTimeMark(((TestTimeSource) this).reading, this, Duration.ZERO);
    }

    public abstract long read();

    public final DurationUnit getUnit() {
        return this.unit;
    }
}
