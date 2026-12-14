package kotlin.concurrent;

import java.util.TimerTask;
import kotlin.jvm.functions.Function1;

/* loaded from: classes.dex */
public final class TimersKt$timerTask$1 extends TimerTask {
    public final /* synthetic */ Function1 $action;

    public TimersKt$timerTask$1(Function1 function1) {
        this.$action = function1;
    }

    @Override // java.util.TimerTask, java.lang.Runnable
    public void run() {
        this.$action.invoke(this);
    }
}
