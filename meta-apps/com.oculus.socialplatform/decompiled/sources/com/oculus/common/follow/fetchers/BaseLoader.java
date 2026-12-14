package com.oculus.common.follow.fetchers;

import android.os.SystemClock;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.util.FollowTabletUtil;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.tablet.view.ViewModelLifecycle;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.InputFrame;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C0v9;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class BaseLoader implements AndroidPanelApp.PanelFrameCallback, ViewModelLifecycle {
    public boolean mIsFetching;
    public long mLastServerUpdateTimeMillis = 0;

    @Nullable
    public List<OculusUser> mSnapshotUsers = null;

    public abstract void fetch(boolean z);

    public abstract void fetch(boolean z, int i);

    public abstract C0v9<List<OculusUser>> getUsersLiveData();

    public abstract boolean hasMore();

    public abstract void setLastFollowerFetched(@Nullable String str);

    public abstract void setNumOfFollowersToFetch(Integer num);

    public abstract void setProfilePhotoSize(String str);

    public void refetchData() {
        if (this.mIsFetching) {
            return;
        }
        List<OculusUser> A02 = getUsersLiveData().A02();
        fetch(false, A02 == null ? FollowTabletUtil.DEFAULT_NUMBER_OF_USERS.intValue() : A02.size());
    }

    public void restoreFromSnapshot() {
        List<OculusUser> list = this.mSnapshotUsers;
        if (list != null) {
            getUsersLiveData().A0A(list);
            this.mSnapshotUsers = null;
        }
    }

    public static List<OculusUser> addUserToList(OculusUser oculusUser, List<OculusUser> list) {
        if (getUserIDList(list).contains(oculusUser.getId())) {
            updateUserInList(oculusUser, list);
            return list;
        }
        list.add(oculusUser);
        return list;
    }

    public static List<String> getUserIDList(List<OculusUser> list) {
        return AnonymousClass001.A0v(list.stream().map(BaseLoader$$ExternalSyntheticLambda0.INSTANCE));
    }

    public static int getUserIndexInList(@Nullable String str, List<OculusUser> list) {
        return AnonymousClass001.A0v(list.stream().map(BaseLoader$$ExternalSyntheticLambda0.INSTANCE)).indexOf(str);
    }

    public static List<OculusUser> removeUserFromList(@Nullable String str, List<OculusUser> list) {
        int userIndexInList = getUserIndexInList(str, list);
        if (userIndexInList != -1) {
            list.remove(userIndexInList);
        }
        return list;
    }

    public static List<OculusUser> updateUserInList(OculusUser oculusUser, List<OculusUser> list) {
        int userIndexInList = getUserIndexInList(oculusUser.getId(), list);
        if (userIndexInList != -1) {
            list.set(userIndexInList, oculusUser);
        }
        return list;
    }

    public void addAllUniqueUsers(List<OculusUser> list, List<OculusUser> list2) {
        List<String> userIDList = getUserIDList(list);
        for (OculusUser oculusUser : list2) {
            if (!userIDList.contains(oculusUser.getId())) {
                list.add(oculusUser);
            }
        }
    }

    public void addUser(OculusUser oculusUser) {
        List<OculusUser> A02 = getUsersLiveData().A02();
        if (A02 != null) {
            C0v9<List<OculusUser>> usersLiveData = getUsersLiveData();
            addUserToList(oculusUser, A02);
            usersLiveData.A0A(A02);
        }
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp.PanelFrameCallback
    public void onBeginFrame(InputFrame inputFrame) {
        long uptimeMillis = SystemClock.uptimeMillis();
        if (uptimeMillis - this.mLastServerUpdateTimeMillis > 11000) {
            refetchData();
            this.mLastServerUpdateTimeMillis = uptimeMillis;
        }
    }

    public void removeUser(OculusUser oculusUser) {
        List<OculusUser> A02 = getUsersLiveData().A02();
        if (A02 != null) {
            C0v9<List<OculusUser>> usersLiveData = getUsersLiveData();
            removeUserFromList(oculusUser.getId(), A02);
            usersLiveData.A0A(A02);
        }
    }

    public void takeSnapshot() {
        List<OculusUser> A02 = getUsersLiveData().A02();
        if (A02 != null) {
            this.mSnapshotUsers = AnonymousClass001.A0v(A02.stream());
        }
    }

    public void updateToNullState() {
        getUsersLiveData().A0A(null);
    }

    public void updateUser(OculusUser oculusUser) {
        List<OculusUser> A02 = getUsersLiveData().A02();
        if (A02 != null) {
            C0v9<List<OculusUser>> usersLiveData = getUsersLiveData();
            updateUserInList(oculusUser, A02);
            usersLiveData.A0A(A02);
        }
    }

    public void removeUser(String str) {
        List<OculusUser> A02 = getUsersLiveData().A02();
        if (A02 != null) {
            C0v9<List<OculusUser>> usersLiveData = getUsersLiveData();
            removeUserFromList(str, A02);
            usersLiveData.A0A(A02);
        }
    }
}
