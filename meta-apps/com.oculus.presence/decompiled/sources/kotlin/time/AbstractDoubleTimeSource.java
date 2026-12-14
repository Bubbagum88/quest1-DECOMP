package kotlin.time;

import X.AnonymousClass001;
import X.AnonymousClass004;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.time.TimeMark;

/* loaded from: classes.dex */
public abstract class AbstractDoubleTimeSource implements TimeSource {
    public final DurationUnit unit;

    public final class DoubleTimeMark implements TimeMark {
        public final long offset;
        public final double startedAt;
        public final AbstractDoubleTimeSource timeSource;

        public /* synthetic */ DoubleTimeMark(double d, AbstractDoubleTimeSource abstractDoubleTimeSource, long j, DefaultConstructorMarker defaultConstructorMarker) {
            this(d, abstractDoubleTimeSource, j);
        }

        @Override // kotlin.time.TimeMark
        /* renamed from: elapsedNow-UwyO8pc, reason: not valid java name */
        public long mo1375elapsedNowUwyO8pc() {
            throw AnonymousClass001.A0l("read");
        }

        @Override // kotlin.time.TimeMark
        /* renamed from: plus-LRDsOJo, reason: not valid java name */
        public TimeMark mo1377plusLRDsOJo(long j) {
            return new DoubleTimeMark(this.startedAt, this.timeSource, Duration.m1419plusLRDsOJo(this.offset, j));
        }

        public DoubleTimeMark(double d, AbstractDoubleTimeSource abstractDoubleTimeSource, long j) {
            this.startedAt = d;
            this.timeSource = abstractDoubleTimeSource;
            this.offset = j;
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
        /* renamed from: minus-LRDsOJo, reason: not valid java name */
        public TimeMark mo1376minusLRDsOJo(long j) {
            return mo1377plusLRDsOJo(Duration.m1435unaryMinusUwyO8pc(j));
        }
    }

    public AbstractDoubleTimeSource(DurationUnit durationUnit) {
        Intrinsics.A03(durationUnit, 1);
        this.unit = durationUnit;
    }

    public abstract double read();

    @Override // kotlin.time.TimeSource
    public TimeMark markNow() {
        throw AnonymousClass001.A0l("read");
    }

    public final DurationUnit getUnit() {
        return this.unit;
    }
}
