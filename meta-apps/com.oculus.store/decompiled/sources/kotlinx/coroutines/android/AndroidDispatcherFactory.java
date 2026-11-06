package kotlinx.coroutines.android;

import X.AbstractC15930nh;
import X.AbstractC17180qG;
import X.AbstractC32281ga;
import X.C12060fs;
import X.C17140qC;
import android.os.Handler;
import android.os.Looper;
import java.lang.reflect.InvocationTargetException;
import java.util.List;

/* loaded from: classes.dex */
public final class AndroidDispatcherFactory {
    public AbstractC32281ga createDispatcher(List list) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        Looper mainLooper = Looper.getMainLooper();
        if (mainLooper == null) {
            throw new IllegalStateException("The main looper is not available");
        }
        AbstractC17180qG abstractC17180qG = AbstractC15930nh.A00;
        Object objInvoke = Handler.class.getDeclaredMethod("createAsync", Looper.class).invoke(null, mainLooper);
        C12060fs.A0Y(objInvoke, "null cannot be cast to non-null type android.os.Handler");
        return new C17140qC((Handler) objInvoke, false);
    }

    public int getLoadPriority() {
        return 1073741823;
    }

    public String hintOnError() {
        return "For tests Dispatchers.setMain from kotlinx-coroutines-test module can be used";
    }
}
