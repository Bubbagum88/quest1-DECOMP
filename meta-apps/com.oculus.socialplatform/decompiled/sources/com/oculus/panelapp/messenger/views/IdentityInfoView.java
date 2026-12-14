package com.oculus.panelapp.messenger.views;

import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.messengervr.interfaces.IdentityInfo;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerIdentityInfoItemBinding;
import com.oculus.socialplatform.R;
import java.text.SimpleDateFormat;
import java.util.Date;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class IdentityInfoView extends C4Y1 {
    public static final String TAG = LoggingUtil.tag(IdentityInfoView.class);

    @VisibleForTesting
    public AnytimeTabletMessengerIdentityInfoItemBinding mBinding;
    public Context mContext;

    public IdentityInfoView(AnytimeTabletMessengerIdentityInfoItemBinding anytimeTabletMessengerIdentityInfoItemBinding, Context context) {
        super(anytimeTabletMessengerIdentityInfoItemBinding.mRoot);
        this.mBinding = anytimeTabletMessengerIdentityInfoItemBinding;
        this.mContext = context;
    }

    public void setIdentityInfo(IdentityInfo identityInfo) {
        String string = this.mContext.getString(R.string.anytime_tablet_messenger_participant_identity_info_item_name, identityInfo.getDeviceName() == null ? this.mContext.getString(R.string.anytime_tablet_messenger_participant_identity_info_item_null_device_placeholder) : identityInfo.getDeviceName(), SimpleDateFormat.getDateInstance().format(new Date(identityInfo.getFirstSeenTimestampMs())));
        OCTextView oCTextView = this.mBinding.deviceName;
        if (identityInfo.getIsCurrentDevice()) {
            string = this.mContext.getString(R.string.anytime_tablet_messenger_participant_identity_info_item_this_device_name);
        }
        oCTextView.setText(string);
        this.mBinding.identityKey.setText(identityInfo.getPublicIdentityKeyHex());
    }
}
