package com.oculus.panelapp.messenger.views;

import android.content.res.Resources;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.ViewModelLifecycle;
import kotlin.C03K;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Gf;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GroupRequestThreadViewModel extends C3xn implements ViewModelLifecycle {
    public static final String TAG = LoggingUtil.tag(GroupRequestThreadViewModel.class);
    public final int MAX_VISIBLE_GROUP_NAME_LENGTH = 25;

    @Nullable
    public String mGroupName;
    public final Resources mResources;

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
    }

    @Bindable
    public String getBodyText() {
        return this.mResources.getString(R.string.anytime_tablet_messenger_group_request_thread_body);
    }

    @Bindable
    public String getTitleText() {
        return C1Gc.A0q(this.mResources, this.mGroupName, R.string.anytime_tablet_communicator_group_request_thread_message_title);
    }

    public GroupRequestThreadViewModel(Resources resources) {
        this.mResources = resources;
    }

    public void setGroupName(String str) {
        if (C1Gd.A07(str) > 25) {
            str = C03K.A05(C1Gf.A0P(str, 25), "...");
        }
        this.mGroupName = str;
        notifyPropertyChanged(541);
        notifyPropertyChanged(40);
    }
}
