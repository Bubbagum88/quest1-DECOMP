package com.oculus.presence.sdk.copresence;

import com.oculus.presence.stable.User;
import java.lang.ref.WeakReference;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public class UserManager {
    public final Object mLock = C1Gd.A0e();
    public final Map<Long, WeakReference<User>> mUsers = AnonymousClass001.A0p();

    public User getUser(long j) {
        User user;
        synchronized (this.mLock) {
            Map<Long, WeakReference<User>> map = this.mUsers;
            Long valueOf = Long.valueOf(j);
            WeakReference<User> weakReference = map.get(valueOf);
            if (weakReference == null || (user = weakReference.get()) == null) {
                user = new User();
                user.id = j;
                this.mUsers.put(valueOf, new WeakReference<>(user));
            }
        }
        return user;
    }
}
