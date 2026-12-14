package com.oculus.panelapp.socialandroidbackpanel.integrity;

import android.net.Uri;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.databinding.MessengerIntegrityParticipantSelectItemBinding;
import com.oculus.vrshell.SystemUXRoute;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ParticipantViewHolder extends C4Y1 {
    public static final String NO_OCULUS_USER_ID = "0";
    public static final String SYSTEM_UTILITIES_USER_BLOCK = "/system_utilities/user_block/";
    public static final String SYSTEM_UTILITIES_USER_REPORT = "/system_utilities/user_report/";
    public static final String SYSTEM_UTILITIES_USER_UNBLOCK = "/system_utilities/user_unblock/";
    public final ActionType mActionType;
    public final MessengerIntegrityParticipantSelectItemBinding mBinding;
    public final BlockSelectorClickCallback mBlockCallback;
    public final MessengerVrLogger mMessengerVrLogger;
    public final SocialAndroidBackPanelApp mPanelApp;
    public final String mThreadKey;
    public final String mUserFBID;

    @FunctionalInterface
    public interface BlockSelectorClickCallback {
        void run(MessengerThreadParticipant messengerThreadParticipant);
    }

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.integrity.ParticipantViewHolder$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$socialandroidbackpanel$integrity$ActionType;

        static {
            int[] iArr = new int[ActionType.values().length];
            $SwitchMap$com$oculus$panelapp$socialandroidbackpanel$integrity$ActionType = iArr;
            try {
                iArr[ActionType.Block.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[ActionType.OCCBlock.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[ActionType.OCCUnBlock.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[ActionType.Report.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[ActionType.OCCReport.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
        }
    }

    public ParticipantViewHolder(MessengerIntegrityParticipantSelectItemBinding messengerIntegrityParticipantSelectItemBinding, SocialAndroidBackPanelApp socialAndroidBackPanelApp, MessengerVrLogger messengerVrLogger, ActionType actionType, String str, String str2, BlockSelectorClickCallback blockSelectorClickCallback) {
        super(messengerIntegrityParticipantSelectItemBinding.mRoot);
        this.mBinding = messengerIntegrityParticipantSelectItemBinding;
        this.mPanelApp = socialAndroidBackPanelApp;
        this.mMessengerVrLogger = messengerVrLogger;
        this.mActionType = actionType;
        this.mThreadKey = str;
        this.mUserFBID = str2;
        this.mBlockCallback = blockSelectorClickCallback;
    }

    public static /* synthetic */ void lambda$setParticipant$0(ActionType actionType, MessengerVrLogger messengerVrLogger, BlockSelectorClickCallback blockSelectorClickCallback, MessengerThreadParticipant messengerThreadParticipant, String str, SocialAndroidBackPanelApp socialAndroidBackPanelApp, String str2, String str3, View view) {
        Uri.Builder appendPath;
        SystemUXRoute systemUXRoute;
        Uri.Builder appendQueryParameter;
        String str4;
        int[] iArr = AnonymousClass1.$SwitchMap$com$oculus$panelapp$socialandroidbackpanel$integrity$ActionType;
        int ordinal = actionType.ordinal();
        int i = iArr[ordinal];
        if (ordinal == 0) {
            messengerVrLogger.logButtonClick(ClickEventButtonId.MESSENGER_INTEGRITY_DIALOG_SELECTOR_BLOCK, SurfaceType.MESSENGER_INTEGRITY);
            blockSelectorClickCallback.run(messengerThreadParticipant);
            return;
        }
        if (i == 2) {
            messengerVrLogger.logButtonClick(ClickEventButtonId.MESSENGER_INTEGRITY_DIALOG_SELECTOR_BLOCK, SurfaceType.COMMUNICATOR_INTEGRITY);
            appendPath = C1Ge.A0C().encodedPath("/system_utilities/user_block/").appendPath(str).appendPath(messengerThreadParticipant.mId).appendPath("messenger");
            systemUXRoute = SystemUXRoute.USER_BLOCK;
        } else if (i != 3) {
            if (i == 4) {
                messengerVrLogger.logButtonClick(ClickEventButtonId.MESSENGER_INTEGRITY_DIALOG_SELECTOR_REPORT, SurfaceType.MESSENGER_INTEGRITY);
                appendQueryParameter = C1Ge.A0C().encodedPath("/system_utilities/user_report/").appendPath(str).appendPath("0").appendPath("messenger").appendQueryParameter("reportee_fbid", messengerThreadParticipant.mId).appendQueryParameter("reportee_name", messengerThreadParticipant.mName).appendQueryParameter("reporter_fbid", str2);
                str4 = "thread_key";
            } else {
                if (i != 5) {
                    return;
                }
                messengerVrLogger.logButtonClick(ClickEventButtonId.MESSENGER_INTEGRITY_DIALOG_SELECTOR_REPORT, SurfaceType.COMMUNICATOR_INTEGRITY);
                appendQueryParameter = C1Ge.A0C().encodedPath("/system_utilities/user_report/").appendPath(str).appendPath(messengerThreadParticipant.mId).appendPath("oculus_chat");
                str4 = "thread_id";
            }
            appendPath = appendQueryParameter.appendQueryParameter(str4, str3);
            systemUXRoute = SystemUXRoute.USER_REPORT;
        } else {
            messengerVrLogger.logButtonClick(ClickEventButtonId.MESSENGER_INTEGRITY_DIALOG_MESSENGER_UNBLOCK, SurfaceType.COMMUNICATOR_INTEGRITY);
            appendPath = C1Ge.A0C().encodedPath(SYSTEM_UTILITIES_USER_UNBLOCK).appendPath(str).appendPath(messengerThreadParticipant.mId).appendPath("messenger");
            systemUXRoute = SystemUXRoute.USER_UNBLOCK;
        }
        socialAndroidBackPanelApp.actionNavigate(systemUXRoute, C1Gc.A0s(appendPath));
    }

    public void setParticipant(ParticipantThumbnailLoader participantThumbnailLoader, MessengerThreadParticipant messengerThreadParticipant) {
        this.mBinding.setParticipant(messengerThreadParticipant);
        SocialAndroidBackPanelApp socialAndroidBackPanelApp = this.mPanelApp;
        MessengerVrLogger messengerVrLogger = this.mMessengerVrLogger;
        MessengerIntegrityParticipantSelectItemBinding messengerIntegrityParticipantSelectItemBinding = this.mBinding;
        setParticipant(socialAndroidBackPanelApp, messengerVrLogger, participantThumbnailLoader, messengerIntegrityParticipantSelectItemBinding.participantPhoto, messengerIntegrityParticipantSelectItemBinding.participantItem, messengerThreadParticipant, this.mActionType, this.mBlockCallback, socialAndroidBackPanelApp.getContext().getPackageName(), this.mUserFBID, this.mThreadKey, Uri.parse(messengerThreadParticipant.mProfilePictureUri));
    }

    @VisibleForTesting
    public static void setParticipant(final SocialAndroidBackPanelApp socialAndroidBackPanelApp, final MessengerVrLogger messengerVrLogger, ParticipantThumbnailLoader participantThumbnailLoader, ImageView imageView, View view, final MessengerThreadParticipant messengerThreadParticipant, final ActionType actionType, final BlockSelectorClickCallback blockSelectorClickCallback, final String str, final String str2, final String str3, Uri uri) {
        participantThumbnailLoader.load(uri, imageView);
        view.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.ParticipantViewHolder$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view2) {
                ParticipantViewHolder.lambda$setParticipant$0(ActionType.this, messengerVrLogger, blockSelectorClickCallback, messengerThreadParticipant, str, socialAndroidBackPanelApp, str2, str3, view2);
            }
        });
    }
}
