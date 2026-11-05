package com.oculus.common.follow.fetchers;

import android.os.SystemClock;
import androidx.annotation.Nullable;
import androidx.lifecycle.MutableLiveData;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.util.FollowTabletUtil;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.tablet.view.ViewModelLifecycle;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.InputFrame;
import java.util.List;
import java.util.stream.Collectors;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class BaseLoader implements ViewModelLifecycle, AndroidPanelApp.PanelFrameCallback {
    protected boolean mIsFetching;
    private long mLastServerUpdateTimeMillis = 0;

    @Nullable
    protected List<OculusUser> mSnapshotUsers = null;

    public abstract void fetch(boolean z);

    public abstract void fetch(boolean z, int i);

    public abstract MutableLiveData<List<OculusUser>> getUsersLiveData();

    public abstract boolean hasMore();

    public abstract void setLastFollowerFetched(@Nullable String str);

    public abstract void setNumOfFollowersToFetch(Integer num);

    public abstract void setProfilePhotoSize(String str);

    public void removeUser(String str) {
        List<OculusUser> value = getUsersLiveData().getValue();
        if (value != null) {
            getUsersLiveData().postValue(removeUserFromList(str, value));
        }
    }

    public void removeUser(OculusUser oculusUser) {
        List<OculusUser> value = getUsersLiveData().getValue();
        if (value != null) {
            getUsersLiveData().postValue(removeUserFromList(oculusUser.getId(), value));
        }
    }

    public void addUser(OculusUser oculusUser) {
        List<OculusUser> value = getUsersLiveData().getValue();
        if (value != null) {
            getUsersLiveData().postValue(addUserToList(oculusUser, value));
        }
    }

    public void updateUser(OculusUser oculusUser) {
        List<OculusUser> value = getUsersLiveData().getValue();
        if (value != null) {
            getUsersLiveData().postValue(updateUserInList(oculusUser, value));
        }
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp.PanelFrameCallback
    public void onBeginFrame(InputFrame inputFrame) {
        long jUptimeMillis = SystemClock.uptimeMillis();
        if (jUptimeMillis - this.mLastServerUpdateTimeMillis > FollowTabletUtil.HI_PRI_DATA_UPDATE_RATE_MILLIS) {
            refetchData();
            this.mLastServerUpdateTimeMillis = jUptimeMillis;
        }
    }

    public void refetchData() {
        if (this.mIsFetching) {
            return;
        }
        List<OculusUser> value = getUsersLiveData().getValue();
        fetch(false, value == null ? FollowTabletUtil.DEFAULT_NUMBER_OF_USERS.intValue() : value.size());
    }

    public void takeSnapshot() {
        List<OculusUser> value = getUsersLiveData().getValue();
        if (value != null) {
            this.mSnapshotUsers = (List) value.stream().collect(Collectors.toList());
        }
    }

    public void restoreFromSnapshot() {
        if (this.mSnapshotUsers != null) {
            getUsersLiveData().postValue(this.mSnapshotUsers);
            this.mSnapshotUsers = null;
        }
    }

    protected void addAllUniqueUsers(List<OculusUser> list, List<OculusUser> list2) {
        List<String> userIDList = getUserIDList(list);
        for (OculusUser oculusUser : list2) {
            if (!userIDList.contains(oculusUser.getId())) {
                list.add(oculusUser);
            }
        }
    }

    protected void updateToNullState() {
        getUsersLiveData().postValue(null);
    }

    private static List<OculusUser> addUserToList(OculusUser oculusUser, List<OculusUser> list) {
        if (getUserIDList(list).contains(oculusUser.getId())) {
            return updateUserInList(oculusUser, list);
        }
        list.add(oculusUser);
        return list;
    }

    private static List<OculusUser> updateUserInList(OculusUser oculusUser, List<OculusUser> list) {
        int userIndexInList = getUserIndexInList(oculusUser.getId(), list);
        if (userIndexInList == -1) {
            return list;
        }
        list.set(userIndexInList, oculusUser);
        return list;
    }

    private static List<OculusUser> removeUserFromList(@Nullable String str, List<OculusUser> list) {
        int userIndexInList = getUserIndexInList(str, list);
        if (userIndexInList == -1) {
            return list;
        }
        list.remove(userIndexInList);
        return list;
    }

    private static List<String> getUserIDList(List<OculusUser> list) {
        return (List) list.stream().map($$Lambda$tiLAVrB_M3DfGp4tlgHIo9qbd64.INSTANCE).collect(Collectors.toList());
    }

    private static int getUserIndexInList(@Nullable String str, List<OculusUser> list) {
        return ((List) list.stream().map($$Lambda$tiLAVrB_M3DfGp4tlgHIo9qbd64.INSTANCE).collect(Collectors.toList())).indexOf(str);
    }
}
