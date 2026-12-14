package com.oculus.presence.sdk.copresence;

import X.AnonymousClass001;
import X.AnonymousClass002;
import com.oculus.presence.stable.User;
import java.lang.ref.WeakReference;
import java.util.Map;

/* loaded from: classes2.dex */
public class UserManager {
    public final Object mLock = AnonymousClass002.A0j();
    public final Map mUsers = AnonymousClass001.A11();

    public final User A00(long j) {
        User user;
        synchronized (this.mLock) {
            Map map = this.mUsers;
            Long valueOf = Long.valueOf(j);
            WeakReference weakReference = (WeakReference) map.get(valueOf);
            if (weakReference == null || (user = (User) weakReference.get()) == null) {
                user = new User();
                user.id = j;
                this.mUsers.put(valueOf, new WeakReference(user));
            }
        }
        return user;
    }
}
