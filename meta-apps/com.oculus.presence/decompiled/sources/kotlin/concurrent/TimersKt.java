package kotlin.concurrent;

import X.AnonymousClass000;
import X.AnonymousClass002;
import java.util.Date;
import java.util.Timer;
import java.util.TimerTask;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class TimersKt {
    public static final Timer fixedRateTimer(String str, boolean z, long j, long j2, Function1 function1) {
        Intrinsics.A03(function1, 4);
        Timer timer = timer(str, z);
        timer.scheduleAtFixedRate(new TimersKt$timerTask$1(function1), j, j2);
        return timer;
    }

    public static /* synthetic */ Timer fixedRateTimer$default(String str, boolean z, long j, long j2, Function1 function1, int i, Object obj) {
        long j3 = j;
        if ((i & 1) != 0) {
            str = null;
        }
        boolean A1T = AnonymousClass002.A1T(i, z);
        if ((i & 4) != 0) {
            j3 = 0;
        }
        Intrinsics.A03(function1, 4);
        Timer timer = timer(str, A1T);
        timer.scheduleAtFixedRate(new TimersKt$timerTask$1(function1), j3, j2);
        return timer;
    }

    public static /* synthetic */ Timer timer$default(String str, boolean z, long j, long j2, Function1 function1, int i, Object obj) {
        long j3 = j;
        if ((i & 1) != 0) {
            str = null;
        }
        boolean A1T = AnonymousClass002.A1T(i, z);
        if ((i & 4) != 0) {
            j3 = 0;
        }
        Intrinsics.A03(function1, 4);
        Timer timer = timer(str, A1T);
        timer.schedule(new TimersKt$timerTask$1(function1), j3, j2);
        return timer;
    }

    public static final TimerTask timerTask(Function1 function1) {
        Intrinsics.A03(function1, 0);
        return new TimersKt$timerTask$1(function1);
    }

    public static final Timer timer(String str, boolean z) {
        return str == null ? new Timer(z) : new Timer(str, z);
    }

    public static final TimerTask schedule(Timer timer, Date date, long j, Function1 function1) {
        AnonymousClass000.A1L(timer, date);
        Intrinsics.A03(function1, 3);
        TimersKt$timerTask$1 timersKt$timerTask$1 = new TimersKt$timerTask$1(function1);
        timer.schedule(timersKt$timerTask$1, date, j);
        return timersKt$timerTask$1;
    }

    public static final TimerTask scheduleAtFixedRate(Timer timer, Date date, long j, Function1 function1) {
        AnonymousClass000.A1L(timer, date);
        Intrinsics.A03(function1, 3);
        TimersKt$timerTask$1 timersKt$timerTask$1 = new TimersKt$timerTask$1(function1);
        timer.scheduleAtFixedRate(timersKt$timerTask$1, date, j);
        return timersKt$timerTask$1;
    }

    public static final Timer fixedRateTimer(String str, boolean z, Date date, long j, Function1 function1) {
        AnonymousClass002.A1E(date, 2, function1);
        Timer timer = timer(str, z);
        timer.scheduleAtFixedRate(new TimersKt$timerTask$1(function1), date, j);
        return timer;
    }

    public static /* synthetic */ Timer fixedRateTimer$default(String str, boolean z, Date date, long j, Function1 function1, int i, Object obj) {
        if ((i & 1) != 0) {
            str = null;
        }
        boolean A1T = AnonymousClass002.A1T(i, z);
        AnonymousClass002.A1E(date, 2, function1);
        Timer timer = timer(str, A1T);
        timer.scheduleAtFixedRate(new TimersKt$timerTask$1(function1), date, j);
        return timer;
    }

    public static final TimerTask schedule(Timer timer, long j, Function1 function1) {
        AnonymousClass000.A1M(timer, function1);
        TimersKt$timerTask$1 timersKt$timerTask$1 = new TimersKt$timerTask$1(function1);
        timer.schedule(timersKt$timerTask$1, j);
        return timersKt$timerTask$1;
    }

    public static final TimerTask scheduleAtFixedRate(Timer timer, long j, long j2, Function1 function1) {
        AnonymousClass002.A1F(timer, function1);
        TimersKt$timerTask$1 timersKt$timerTask$1 = new TimersKt$timerTask$1(function1);
        timer.scheduleAtFixedRate(timersKt$timerTask$1, j, j2);
        return timersKt$timerTask$1;
    }

    public static final Timer timer(String str, boolean z, Date date, long j, Function1 function1) {
        AnonymousClass002.A1E(date, 2, function1);
        Timer timer = timer(str, z);
        timer.schedule(new TimersKt$timerTask$1(function1), date, j);
        return timer;
    }

    public static /* synthetic */ Timer timer$default(String str, boolean z, Date date, long j, Function1 function1, int i, Object obj) {
        if ((i & 1) != 0) {
            str = null;
        }
        boolean A1T = AnonymousClass002.A1T(i, z);
        AnonymousClass002.A1E(date, 2, function1);
        Timer timer = timer(str, A1T);
        timer.schedule(new TimersKt$timerTask$1(function1), date, j);
        return timer;
    }

    public static final TimerTask schedule(Timer timer, Date date, Function1 function1) {
        AnonymousClass000.A1L(timer, date);
        Intrinsics.A03(function1, 2);
        TimersKt$timerTask$1 timersKt$timerTask$1 = new TimersKt$timerTask$1(function1);
        timer.schedule(timersKt$timerTask$1, date);
        return timersKt$timerTask$1;
    }

    public static final Timer timer(String str, boolean z, long j, long j2, Function1 function1) {
        Intrinsics.A03(function1, 4);
        Timer timer = timer(str, z);
        timer.schedule(new TimersKt$timerTask$1(function1), j, j2);
        return timer;
    }

    public static final TimerTask schedule(Timer timer, long j, long j2, Function1 function1) {
        AnonymousClass002.A1F(timer, function1);
        TimersKt$timerTask$1 timersKt$timerTask$1 = new TimersKt$timerTask$1(function1);
        timer.schedule(timersKt$timerTask$1, j, j2);
        return timersKt$timerTask$1;
    }
}
