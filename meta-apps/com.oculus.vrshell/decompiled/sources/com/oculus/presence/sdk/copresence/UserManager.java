package com.oculus.presence.sdk.copresence;

import com.oculus.presence.stable.User;
import java.lang.ref.WeakReference;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public final class UserManager {
    private final Object mLock = new Object();
    private final Map<Long, WeakReference<User>> mUsers = new HashMap();

    public final User getUser(long j) {
        User user;
        synchronized (this.mLock) {
            WeakReference<User> weakReference = this.mUsers.get(Long.valueOf(j));
            user = weakReference != null ? weakReference.get() : null;
            if (user == null) {
                user = new User();
                user.id = j;
                this.mUsers.put(Long.valueOf(j), new WeakReference<>(user));
            }
        }
        return user;
    }
}
