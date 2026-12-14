package com.oculus.panelapp.messenger.views;

import android.content.res.Resources;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.ViewModelLifecycle;
import kotlin.C1Gc;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OneOnOneRequestThreadViewModel extends C3xn implements ViewModelLifecycle {
    public static final String TAG = LoggingUtil.tag(OneOnOneRequestThreadViewModel.class);

    @Nullable
    public String mParticipantName;

    @Nullable
    public String mParticipantNickname;
    public final Resources mResources;

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
    }

    @Bindable
    public String getBodyText() {
        return C1Gc.A0q(this.mResources, this.mParticipantName, R.string.anytime_tablet_messenger_one_on_one_request_thread_body);
    }

    @Bindable
    public String getTitleText() {
        int i;
        Object[] objArr;
        String str = this.mParticipantNickname;
        Resources resources = this.mResources;
        if (str == null) {
            i = R.string.anytime_tablet_communicator_one_on_one_request_thread_message_title;
            objArr = new Object[]{this.mParticipantName};
        } else {
            i = R.string.anytime_tablet_communicator_one_on_one_request_thread_message_title_with_nickname;
            objArr = new Object[]{this.mParticipantName, str};
        }
        return resources.getString(i, objArr);
    }

    public OneOnOneRequestThreadViewModel(Resources resources) {
        this.mResources = resources;
    }

    public void setOtherParticipant(MessengerParticipant messengerParticipant) {
        this.mParticipantName = messengerParticipant.getName();
        this.mParticipantNickname = messengerParticipant.getNickname();
        notifyPropertyChanged(541);
        notifyPropertyChanged(40);
    }
}
