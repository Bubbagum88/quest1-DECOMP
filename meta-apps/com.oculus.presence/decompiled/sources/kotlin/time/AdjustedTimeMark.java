package kotlin.time;

import X.AnonymousClass004;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.time.TimeMark;

/* loaded from: classes.dex */
public final class AdjustedTimeMark implements TimeMark {
    public final long adjustment;
    public final TimeMark mark;

    public /* synthetic */ AdjustedTimeMark(TimeMark timeMark, long j, DefaultConstructorMarker defaultConstructorMarker) {
        this(timeMark, j);
    }

    @Override // kotlin.time.TimeMark
    /* renamed from: elapsedNow-UwyO8pc */
    public long mo1375elapsedNowUwyO8pc() {
        return Duration.m1419plusLRDsOJo(this.mark.mo1375elapsedNowUwyO8pc(), Duration.m1435unaryMinusUwyO8pc(this.adjustment));
    }

    @Override // kotlin.time.TimeMark
    /* renamed from: plus-LRDsOJo */
    public TimeMark mo1377plusLRDsOJo(long j) {
        return new AdjustedTimeMark(this.mark, Duration.m1419plusLRDsOJo(this.adjustment, j));
    }

    public AdjustedTimeMark(TimeMark timeMark, long j) {
        this.mark = timeMark;
        this.adjustment = j;
    }

    /* renamed from: getAdjustment-UwyO8pc, reason: not valid java name */
    public final long m1378getAdjustmentUwyO8pc() {
        return this.adjustment;
    }

    public final TimeMark getMark() {
        return this.mark;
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
