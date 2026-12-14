package com.oculus.panelapp.messenger.views;

import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.facepile.SocialTabletFacepileBadgeType;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.ocui.OCLink;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.api.managers.DraftThreadManager;
import com.oculus.panelapp.messenger.databinding.MessengerThreadInfoBinding;
import com.oculus.panelapp.messenger.fetchers.MessengerContact;
import com.oculus.vrshell.SystemUXRoute;
import java.util.ArrayList;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerThreadInfo extends ConstraintLayout {
    public static final String END_TO_END_ENCRYPTION_LEARN_MORE = "https://www.facebook.com/help/messenger-app/786613221989782?ref=learn_more";
    public static final String TAG = LoggingUtil.tag(MessengerThreadInfo.class);
    public MessengerThreadInfoBinding mBinding;
    public Context mContext;

    private boolean isE2ee(MessengerPanelApp messengerPanelApp, EncryptionType encryptionType) {
        return !messengerPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_ARMADILLO_TLC_ENABLED) && encryptionType == EncryptionType.E2EE;
    }

    public void setCurrentThreadInfo(MessengerPanelApp messengerPanelApp, MessengerThread messengerThread, EncryptionType encryptionType) {
        this.mBinding.facepile.setIcon(messengerPanelApp.getImageHandler(), messengerThread.getThreadPictureUrl(), messengerThread.getParticipantProfilePictureUrlsForThreadPicture(), isE2ee(messengerPanelApp, encryptionType) ? SocialTabletFacepileBadgeType.E2EE : null);
        this.mBinding.setThreadInfoTitle(messengerThread.getThreadName());
        this.mBinding.setIsSubtitleShown(false);
        this.mBinding.mIsThreadInfoShown = true;
    }

    public MessengerThreadInfo(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mBinding = MessengerThreadInfoBinding.inflate(LayoutInflater.from(context), this, true);
        this.mContext = context;
    }

    public void setDraftThreadInfo(final MessengerPanelApp messengerPanelApp) {
        DraftThreadManager A0T = C1Ge.A0T(messengerPanelApp);
        if (A0T != null) {
            ImmutableList<MessengerContact> A0H = A0T.getParticipants().A0H();
            EncryptionType encryptionType = A0T.mEncryptionType;
            if (A0H.size() >= 1) {
                ArrayList A0m = AnonymousClass001.A0m();
                for (int i = 0; i < A0H.size(); i++) {
                    A0m.add(A0H.get(i).mProfilePictureUrl);
                }
                this.mBinding.facepile.setDraftIcon(messengerPanelApp.getImageHandler(), A0m, isE2ee(messengerPanelApp, encryptionType) ? SocialTabletFacepileBadgeType.E2EE : null);
                this.mBinding.setThreadInfoTitle(A0H.get(0).mUserName);
                this.mBinding.setIsSubtitleShown(encryptionType == EncryptionType.E2EE);
                MessengerThreadInfoBinding messengerThreadInfoBinding = this.mBinding;
                OCLink oCLink = messengerThreadInfoBinding.threadInfoSubtitle;
                oCLink.mLinkHandler = new OCLink.OCLinkHandler() { // from class: com.oculus.panelapp.messenger.views.MessengerThreadInfo$$ExternalSyntheticLambda1
                    @Override // com.oculus.ocui.OCLink.OCLinkHandler
                    public final void open(String str, String str2) {
                        MessengerPanelApp.this.actionNavigate(SystemUXRoute.DEFAULT_BROWSER, str2);
                    }
                };
                oCLink.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.MessengerThreadInfo$$ExternalSyntheticLambda0
                    @Override // android.view.View.OnClickListener
                    public final void onClick(View view) {
                        C1Gd.A1E(ClickEventButtonId.MESSENGER_END_TO_END_ENCRYPTION_LEARN_MORE, MessengerPanelApp.this);
                    }
                };
                messengerThreadInfoBinding.mIsThreadInfoShown = true;
            }
        }
    }
}
