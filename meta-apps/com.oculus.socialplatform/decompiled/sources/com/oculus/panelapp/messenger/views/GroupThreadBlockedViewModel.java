package com.oculus.panelapp.messenger.views;

import android.content.res.Resources;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import com.oculus.messengervr.interfaces.ThreadKey;
import com.oculus.panelapp.messenger.BR;
import com.oculus.panelapp.messenger.api.MessengerAPIType;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.ViewModelLifecycle;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gf;
import kotlin.C3xn;

/* loaded from: classes2.dex */
public class GroupThreadBlockedViewModel extends C3xn implements ViewModelLifecycle {
    public static final String TAG = LoggingUtil.tag(GroupThreadBlockedViewModel.class);
    public MessengerAPIType mApiType;
    public List<MessengerParticipant> mBlockedParticipants;
    public final Resources mResources;

    @Nullable
    public ThreadKey mThreadKey;

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
    }

    @Bindable
    public MessengerAPIType getAPIType() {
        return this.mApiType;
    }

    @Bindable
    public List<MessengerParticipant> getBlockedParticipants() {
        return this.mBlockedParticipants;
    }

    @Bindable
    public String getGroupThreadBlockedViewBodyText() {
        int i;
        int i2;
        int i3;
        int i4;
        MessengerAPIType messengerAPIType = this.mApiType;
        if (messengerAPIType == MessengerAPIType.OC_CHATS || messengerAPIType == MessengerAPIType.COMMUNICATOR) {
            i = R.string.anytime_tablet_oc_group_thread_containing_one_blocked_body;
            i2 = R.string.anytime_tablet_oc_group_thread_containing_two_blocked_body;
            i3 = R.string.anytime_tablet_oc_group_thread_containing_three_blocked_body;
            i4 = R.string.anytime_tablet_oc_group_thread_containing_more_than_three_blocked_body;
        } else {
            if (messengerAPIType != MessengerAPIType.FB_MSYS) {
                return "";
            }
            i = R.string.anytime_tablet_messenger_group_thread_containing_one_blocked_body;
            i2 = R.string.anytime_tablet_messenger_group_thread_containing_two_blocked_body;
            i3 = R.string.anytime_tablet_messenger_group_thread_containing_three_blocked_body;
            i4 = R.string.anytime_tablet_messenger_group_thread_containing_more_than_three_blocked_body;
        }
        return getGroupThreadBodyText(i, i2, i3, i4);
    }

    @Bindable
    public String getGroupThreadBlockedViewManageBlockButtonText() {
        int size = this.mBlockedParticipants.size();
        Resources resources = this.mResources;
        int i = R.string.anytime_tablet_messenger_group_thread_containing_multiple_blocked_manage_block_btn;
        if (size == 1) {
            i = R.string.anytime_tablet_messenger_group_thread_containing_one_blocked_manage_block_btn;
        }
        return resources.getString(i);
    }

    @Bindable({"aPIType", "blockedParticipants", ChatSettingsPopup.THREAD_KEY})
    public int getGroupThreadBlockedViewManageBlockButtonVisibility() {
        MessengerAPIType messengerAPIType;
        ThreadKey threadKey = this.mThreadKey;
        return ((threadKey == null || !threadKey.mIsOcThread) && ((messengerAPIType = this.mApiType) == MessengerAPIType.FB_MSYS || messengerAPIType == MessengerAPIType.COMMUNICATOR || this.mBlockedParticipants.size() == 1)) ? 0 : 8;
    }

    @Bindable
    public String getGroupThreadBlockedViewTitleText() {
        if (this.mApiType == MessengerAPIType.OC_CHATS) {
            return this.mResources.getString(R.string.anytime_tablet_oc_group_thread_containing_blocked_title);
        }
        if (this.mBlockedParticipants.size() != 1) {
            return this.mResources.getQuantityString(R.plurals.number_of_people_blocked_in_group, this.mBlockedParticipants.size(), AnonymousClass001.A1a(this.mBlockedParticipants.size()));
        }
        return C1Gc.A0q(this.mResources, C3xn.A0b(this, 0), R.string.anytime_tablet_messenger_group_thread_containing_one_blocked_title);
    }

    public String getGroupThreadBodyText(int i, int i2, int i3, int i4) {
        if (this.mBlockedParticipants.size() != 1) {
            return this.mBlockedParticipants.size() == 2 ? this.mResources.getString(i2, C3xn.A0b(this, 0), C3xn.A0b(this, 1)) : this.mBlockedParticipants.size() == 3 ? this.mResources.getString(i3, C3xn.A0b(this, 0), C3xn.A0b(this, 1), C3xn.A0b(this, 2)) : this.mBlockedParticipants.size() > 3 ? this.mResources.getString(i4, C3xn.A0b(this, 0), C3xn.A0b(this, 1), this.mResources.getQuantityString(R.plurals.number_of_other_people_blocked_in_group, C1Gf.A06(this.mBlockedParticipants, 2), AnonymousClass001.A1a(C1Gf.A06(this.mBlockedParticipants, 2)))) : "";
        }
        String A0b = C3xn.A0b(this, 0);
        return this.mResources.getString(i, A0b, A0b);
    }

    @Nullable
    @Bindable
    public ThreadKey getThreadKey() {
        return this.mThreadKey;
    }

    public void setApiType(MessengerAPIType messengerAPIType) {
        this.mApiType = messengerAPIType;
        notifyPropertyChanged(BR.aPIType);
        notifyPropertyChanged(BR.groupThreadBlockedViewTitleText);
        notifyPropertyChanged(BR.groupThreadBlockedViewBodyText);
    }

    public void setBlockedParticipants(List<MessengerParticipant> list) {
        this.mBlockedParticipants = list;
        notifyPropertyChanged(BR.groupThreadBlockedViewManageBlockButtonText);
        notifyPropertyChanged(BR.groupThreadBlockedViewBodyText);
        notifyPropertyChanged(BR.groupThreadBlockedViewTitleText);
        notifyPropertyChanged(BR.blockedParticipants);
    }

    public void setThreadKey(ThreadKey threadKey) {
        this.mThreadKey = threadKey;
        notifyPropertyChanged(BR.threadKey);
    }

    public GroupThreadBlockedViewModel(Resources resources) {
        this.mResources = resources;
    }
}
