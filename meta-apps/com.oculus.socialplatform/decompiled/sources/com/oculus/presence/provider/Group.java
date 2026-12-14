package com.oculus.presence.provider;

import android.os.IBinder;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.presence.provider.capabilities.CapabilityProviderFactory;
import com.oculus.presence.provider.capabilities.ICapabilityImplementation;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.DeeplinkTarget;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;
import kotlin.AnonymousClass001;
import kotlin.C03K;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class Group extends BaseGroupDefault {
    public final Map<Integer, IBinder> mCapabilityProviderMap;

    @Nullable
    public DeeplinkTarget mDeeplinkTarget;
    public final String mId;
    public final Map<Long, User> mOwners;
    public final Map<Long, User> mUsers;

    public User addUser(long j) {
        Map<Long, User> map = this.mUsers;
        Long valueOf = Long.valueOf(j);
        User user = map.get(valueOf);
        if (user != null) {
            return user;
        }
        User user2 = new User();
        user2.id = j;
        this.mUsers.put(valueOf, user2);
        return user2;
    }

    public boolean containsUser(long j) {
        return this.mUsers.containsKey(Long.valueOf(j));
    }

    @Override // com.oculus.presence.provider.BaseGroupDefault, com.oculus.presence.stable.grouping.IGroup
    @Nullable
    public IBinder getCapability(int i) {
        return this.mCapabilityProviderMap.get(Integer.valueOf(i));
    }

    @Override // com.oculus.presence.provider.BaseGroupDefault, com.oculus.presence.stable.grouping.IGroup
    @Nullable
    public DeeplinkTarget getDeeplinkTarget() {
        return this.mDeeplinkTarget;
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public String getId() {
        return this.mId;
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public User[] getOwners() {
        return (User[]) this.mOwners.values().toArray(new User[0]);
    }

    @Nullable
    public User getUser(long j) {
        return this.mUsers.get(Long.valueOf(j));
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public User[] getUsers() {
        return (User[]) this.mUsers.values().toArray(new User[0]);
    }

    public boolean isOwner(long j) {
        return this.mOwners.containsKey(Long.valueOf(j));
    }

    @Nullable
    public User removeUser(long j) {
        Map<Long, User> map = this.mUsers;
        Long valueOf = Long.valueOf(j);
        User user = map.get(valueOf);
        if (user != null) {
            this.mUsers.remove(valueOf);
        }
        return user;
    }

    public void setDeeplinkTarget(@Nullable DeeplinkTarget deeplinkTarget) {
        this.mDeeplinkTarget = deeplinkTarget;
    }

    public void setOwner(long j, boolean z) {
        User user = new User();
        user.id = j;
        Map<Long, User> map = this.mUsers;
        Long valueOf = Long.valueOf(j);
        User orDefault = map.getOrDefault(valueOf, user);
        Map<Long, User> map2 = this.mOwners;
        if (z) {
            map2.put(valueOf, orDefault);
        } else {
            map2.remove(valueOf);
        }
    }

    @Override // com.oculus.presence.provider.BaseGroupDefault, com.oculus.presence.stable.grouping.IGroup
    public boolean supportsCapability(int i) {
        return this.mCapabilityProviderMap.containsKey(Integer.valueOf(i));
    }

    public Group(String str, ICapabilityImplementation... iCapabilityImplementationArr) {
        this(str);
        for (ICapabilityImplementation iCapabilityImplementation : iCapabilityImplementationArr) {
            if (this.mCapabilityProviderMap.containsKey(Integer.valueOf(iCapabilityImplementation.getType()))) {
                throw AnonymousClass001.A0M(C03K.A09("Duplicate capability + ", " supplied!", iCapabilityImplementation.getType()));
            }
            this.mCapabilityProviderMap.put(Integer.valueOf(iCapabilityImplementation.getType()), CapabilityProviderFactory.getProviderForImplementation(iCapabilityImplementation));
        }
    }

    public Group(String str) {
        this.mUsers = AnonymousClass001.A0p();
        this.mOwners = AnonymousClass001.A0p();
        this.mCapabilityProviderMap = new ConcurrentHashMap();
        this.mId = str;
    }
}
