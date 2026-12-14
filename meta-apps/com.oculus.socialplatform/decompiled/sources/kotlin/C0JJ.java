package kotlin;

import android.os.Handler;
import android.os.Looper;
import android.os.Message;

/* renamed from: X.0JJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0JJ {
    public boolean A00;
    public final Handler A01 = new Handler(Looper.getMainLooper(), new Handler.Callback() { // from class: X.0JI
        @Override // android.os.Handler.Callback
        public final boolean handleMessage(Message message) {
            if (message.what != 1) {
                return false;
            }
            ((C0JH) message.obj).A7j();
            return true;
        }
    });
}
