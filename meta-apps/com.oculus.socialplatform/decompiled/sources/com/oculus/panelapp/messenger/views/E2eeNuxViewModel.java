package com.oculus.panelapp.messenger.views;

import android.content.res.Resources;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.messenger.BR;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class E2eeNuxViewModel extends C3xn {
    public static final String TAG = LoggingUtil.tag(E2eeNuxViewModel.class);
    public String mParticipantName = "";
    public final Resources mResources;

    @Bindable({"participantName"})
    public String getBullet2DescriptionText() {
        return C1Gc.A0q(this.mResources, this.mParticipantName, R.string.anytime_tablet_messenger_e2ee_nux_bullet_2_description);
    }

    @Bindable
    public String getParticipantName() {
        return this.mParticipantName;
    }

    public void setParticipantName(String str) {
        this.mParticipantName = str;
        notifyPropertyChanged(BR.participantName);
    }

    public E2eeNuxViewModel(Resources resources) {
        this.mResources = resources;
    }
}
