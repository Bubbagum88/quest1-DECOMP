package kotlinx.coroutines.android;

import X.AbstractC08010lQ;
import X.AnonymousClass000;
import X.C07420jy;
import X.C0S9;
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

    public AbstractC08010lQ createDispatcher(List list) {
        Looper mainLooper = Looper.getMainLooper();
        if (mainLooper == null) {
            throw AnonymousClass000.A0A("The main looper is not available");
        }
        Object A0X = C0S9.A0X(mainLooper, null, Handler.class.getDeclaredMethod("createAsync", Looper.class));
        if (A0X != null) {
            return new C07420jy((Handler) A0X, false);
        }
        throw AnonymousClass000.A0B("null cannot be cast to non-null type android.os.Handler");
    }
}
