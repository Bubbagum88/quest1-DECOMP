package X;

import android.os.Handler;
import android.os.Looper;
import java.util.List;

/* renamed from: X.0W5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0W5 implements C0W8 {
    @Override // X.C0W8
    public final C0V8 A3N(Handler.Callback callback, Looper looper) {
        List<C0VP> list = C0V8.A01;
        return new C0V8(new Handler(looper, callback));
    }
}
