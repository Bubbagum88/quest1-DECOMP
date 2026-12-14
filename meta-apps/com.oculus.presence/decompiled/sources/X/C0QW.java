package X;

import com.facebook.msys.mci.NotificationCenter;
import com.facebook.msys.util.NotificationScope;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;

/* renamed from: X.0QW, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0QW {
    public final NotificationCenter A01;
    public final Map A02 = new ConcurrentHashMap();
    public final NotificationCenter.NotificationCallback A00 = new NotificationCenter.NotificationCallback() { // from class: X.0fz
        @Override // com.facebook.msys.mci.NotificationCenter.NotificationCallback
        public final void onNewNotification(String str, InterfaceC00260Qh interfaceC00260Qh, Map map) {
            if (interfaceC00260Qh != null) {
                C0QW c0qw = C0QW.this;
                C0QV c0qv = (C0QV) c0qw.A02.remove(interfaceC00260Qh);
                if (c0qv != null) {
                    c0qw.A01.removeObserver(c0qw.A00, str, interfaceC00260Qh);
                    c0qv.onResult(map);
                }
            }
        }
    };

    public final NotificationScope A00(C0QV c0qv, String str) {
        NotificationScope notificationScope = new NotificationScope();
        this.A01.addObserver(this.A00, str, notificationScope);
        this.A02.put(notificationScope, c0qv);
        return notificationScope;
    }

    public C0QW(NotificationCenter notificationCenter) {
        this.A01 = notificationCenter;
    }
}
