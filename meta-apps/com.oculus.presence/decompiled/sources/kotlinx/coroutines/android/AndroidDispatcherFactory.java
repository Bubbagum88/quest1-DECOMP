package kotlinx.coroutines.android;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass190;
import X.C18d;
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

    public AnonymousClass190 createDispatcher(List list) {
        Looper mainLooper = Looper.getMainLooper();
        if (mainLooper == null) {
            throw AnonymousClass000.A0Z("The main looper is not available");
        }
        Object A0l = AnonymousClass002.A0l(mainLooper, null, Handler.class.getDeclaredMethod("createAsync", Looper.class));
        if (A0l != null) {
            return new C18d((Handler) A0l, null, false);
        }
        throw AnonymousClass001.A0l("null cannot be cast to non-null type android.os.Handler");
    }
}
