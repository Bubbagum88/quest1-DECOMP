package kotlin.time;

import X.AnonymousClass004;

/* loaded from: classes.dex */
public interface TimeMark {

    public final class DefaultImpls {
        /* renamed from: plus-LRDsOJo, reason: not valid java name */
        public static TimeMark m1519plusLRDsOJo(TimeMark timeMark, long j) {
            return new AdjustedTimeMark(timeMark, j);
        }

        public static boolean hasNotPassedNow(TimeMark timeMark) {
            return AnonymousClass004.A02((timeMark.mo1375elapsedNowUwyO8pc() > 0L ? 1 : (timeMark.mo1375elapsedNowUwyO8pc() == 0L ? 0 : -1)));
        }

        public static boolean hasPassedNow(TimeMark timeMark) {
            return !AnonymousClass004.A02((timeMark.mo1375elapsedNowUwyO8pc() > 0L ? 1 : (timeMark.mo1375elapsedNowUwyO8pc() == 0L ? 0 : -1)));
        }

        /* renamed from: minus-LRDsOJo, reason: not valid java name */
        public static TimeMark m1518minusLRDsOJo(TimeMark timeMark, long j) {
            return timeMark.mo1377plusLRDsOJo(Duration.m1435unaryMinusUwyO8pc(j));
        }
    }

    /* renamed from: elapsedNow-UwyO8pc */
    long mo1375elapsedNowUwyO8pc();

    boolean hasNotPassedNow();

    boolean hasPassedNow();

    /* renamed from: minus-LRDsOJo */
    TimeMark mo1376minusLRDsOJo(long j);

    /* renamed from: plus-LRDsOJo */
    TimeMark mo1377plusLRDsOJo(long j);
}
