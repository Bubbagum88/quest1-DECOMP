package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.mci.NotificationCenter;
import com.facebook.msys.util.NotificationScope;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1RF, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1RF {
    public final NotificationCenter A01;
    public final Map<NotificationScope, C1QH> A02 = new ConcurrentHashMap();
    public final NotificationCenter.NotificationCallback A00 = new NotificationCenter.NotificationCallback() { // from class: X.1RH
        @Override // com.facebook.msys.mci.NotificationCenter.NotificationCallback
        public final void onNewNotification(String str, @Nullable InterfaceC07661Ra interfaceC07661Ra, @Nullable Map<Object, Object> map) {
            if (interfaceC07661Ra != null) {
                C1RF c1rf = C1RF.this;
                C1QH remove = c1rf.A02.remove(interfaceC07661Ra);
                if (remove != null) {
                    c1rf.A01.removeObserver(c1rf.A00, str, interfaceC07661Ra);
                    remove.onResult(map);
                }
            }
        }
    };

    public final NotificationScope A00(C1QH c1qh, @Nullable String str) {
        NotificationScope notificationScope = new NotificationScope();
        this.A01.addObserver(this.A00, str, notificationScope);
        this.A02.put(notificationScope, c1qh);
        return notificationScope;
    }

    public C1RF(NotificationCenter notificationCenter) {
        this.A01 = notificationCenter;
    }
}
