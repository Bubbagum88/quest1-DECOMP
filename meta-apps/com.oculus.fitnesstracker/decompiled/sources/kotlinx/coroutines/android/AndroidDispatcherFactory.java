package kotlinx.coroutines.android;

import X.AnonymousClass000;
import X.C0wG;
import X.C0wP;
import android.os.Handler;
import android.os.Looper;
import java.util.List;

/* loaded from: classes2.dex */
public final class AndroidDispatcherFactory {
    public int getLoadPriority() {
        return 1073741823;
    }

    public String hintOnError() {
        return "For tests Dispatchers.setMain from kotlinx-coroutines-test module can be used";
    }

    public C0wP createDispatcher(List list) {
        Looper mainLooper = Looper.getMainLooper();
        if (mainLooper == null) {
            throw AnonymousClass000.A0G("The main looper is not available");
        }
        Object invoke = Handler.class.getDeclaredMethod("createAsync", Looper.class).invoke(null, mainLooper);
        if (invoke != null) {
            return new C0wG((Handler) invoke, false);
        }
        throw AnonymousClass000.A0I("null cannot be cast to non-null type android.os.Handler");
    }
}
