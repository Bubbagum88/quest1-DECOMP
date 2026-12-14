package com.oculus.panelapp.messenger.views;

import android.content.res.Resources;
import androidx.databinding.Bindable;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.messengervr.interfaces.BlockedByViewerStatus;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import com.oculus.panelapp.messenger.api.MessengerAPIType;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.ViewModelLifecycle;
import kotlin.C1Gc;
import kotlin.C3xn;

/* loaded from: classes2.dex */
public class OneOnOneThreadBlockedViewModel extends C3xn implements ViewModelLifecycle {
    public static final String TAG = LoggingUtil.tag(OneOnOneThreadBlockedViewModel.class);
    public MessengerAPIType mApiType = MessengerAPIType.FB_MSYS;
    public BlockedByViewerStatus mBlockedByViewerStatus;
    public String mBlockedParticipantName;
    public boolean mIsReportButtonVisible;
    public final Resources mResources;

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
    }

    @Bindable
    public int getReportButtonVisibility() {
        return C1Gc.A00(this.mIsReportButtonVisible ? 1 : 0);
    }

    @Bindable
    public String getTitleText() {
        int i;
        BlockedByViewerStatus blockedByViewerStatus = this.mBlockedByViewerStatus;
        BlockedByViewerStatus blockedByViewerStatus2 = BlockedByViewerStatus.MESSAGE_BLOCKED;
        Resources resources = this.mResources;
        if (blockedByViewerStatus == blockedByViewerStatus2) {
            MessengerAPIType messengerAPIType = this.mApiType;
            MessengerAPIType messengerAPIType2 = MessengerAPIType.COMMUNICATOR;
            i = R.string.anytime_tablet_messenger_one_on_one_thread_message_blocked_title;
            if (messengerAPIType == messengerAPIType2) {
                i = R.string.anytime_tablet_communicator_one_on_one_thread_message_blocked_title;
            }
        } else {
            i = R.string.anytime_tablet_messenger_one_on_one_thread_facebook_blocked_title;
        }
        return C1Gc.A0q(resources, this.mBlockedParticipantName, i);
    }

    public void setApiType(MessengerAPIType messengerAPIType) {
        this.mApiType = messengerAPIType;
    }

    public void setReportButtonVisibility(boolean z) {
        this.mIsReportButtonVisible = z;
        notifyPropertyChanged(426);
    }

    public OneOnOneThreadBlockedViewModel(Resources resources) {
        this.mResources = resources;
    }

    public void setBlockedParticipant(MessengerParticipant messengerParticipant) {
        this.mBlockedParticipantName = messengerParticipant.getName();
        this.mBlockedByViewerStatus = messengerParticipant.getBlockedByViewerStatus();
        notifyPropertyChanged(541);
    }
}
