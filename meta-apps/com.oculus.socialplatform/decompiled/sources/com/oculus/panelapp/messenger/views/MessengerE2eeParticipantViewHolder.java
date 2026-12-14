package com.oculus.panelapp.messenger.views;

import android.content.Context;
import android.util.Log;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.messengervr.interfaces.IdentityInfo;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.api.IMessengerAPI;
import com.oculus.panelapp.messenger.api.IdentityInfoListListener;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerE2eeParticipantItemBinding;
import com.oculus.socialplatform.R;
import java.util.List;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerE2eeParticipantViewHolder extends C4Y1 {
    public static final String TAG = LoggingUtil.tag(MessengerE2eeParticipantViewHolder.class);
    public IMessengerAPI mApi;

    @VisibleForTesting
    public AnytimeTabletMessengerE2eeParticipantItemBinding mBinding;
    public Context mContext;
    public MessengerPanelApp mPanelApp;

    @VisibleForTesting
    public ChatSettingsPopup mSettingsPopup;

    public void setParticipant(final MessengerParticipant messengerParticipant) {
        final MessengerThread currentThread = this.mApi.getCurrentThread();
        MessengerParticipantViewModel messengerParticipantViewModel = this.mBinding.mParticipantViewModel;
        if (messengerParticipantViewModel != null) {
            messengerParticipantViewModel.setParticipant(messengerParticipant);
        }
        String profilePictureUrl = messengerParticipant.getProfilePictureUrl();
        if (profilePictureUrl != null) {
            this.mPanelApp.getImageHandler().loadCircleCroppedToView(profilePictureUrl, this.mBinding.chatParticipantProfilePic);
        }
        final long currentTimeMillis = System.currentTimeMillis();
        this.mApi.fetchIdentityInfoListForUser(messengerParticipant.getParticipantId(), new IdentityInfoListListener() { // from class: com.oculus.panelapp.messenger.views.MessengerE2eeParticipantViewHolder.1
            @Override // com.oculus.panelapp.messenger.api.IdentityInfoListListener
            public void onError(String str) {
                Log.e(MessengerE2eeParticipantViewHolder.TAG, "Fetch Identity Keys failed");
                MessengerE2eeParticipantViewHolder.this.mPanelApp.getLogger().logActionFailure(ActionId.CHAT_SETTINGS_FETCH_IDENTITY_KEYS, ClickEventButtonId.CHAT_SETTINGS_E2EE_PARTICIPANT_ITEM, SurfaceType.CHAT_SETTINGS, str, "thread_id", Long.toString(C1Gc.A0B(currentThread)), LoggingConstants.TIME_TO_COMPLETE_MS, C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis), "encryption_type", C1Ge.A0R(currentThread).toString());
            }

            @Override // com.oculus.panelapp.messenger.api.IdentityInfoListListener
            public void onSuccess(List<IdentityInfo> list) {
                MessengerE2eeParticipantViewHolder.this.mPanelApp.getLogger().logActionSuccess(ActionId.CHAT_SETTINGS_FETCH_IDENTITY_KEYS, ClickEventButtonId.CHAT_SETTINGS_E2EE_PARTICIPANT_ITEM, SurfaceType.CHAT_SETTINGS, "thread_id", Long.toString(C1Gc.A0B(currentThread)), LoggingConstants.TIME_TO_COMPLETE_MS, C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis), "encryption_type", C1Ge.A0R(currentThread).toString());
                MessengerE2eeParticipantViewHolder.this.initializeParticipantKeysSubtitle(list, messengerParticipant);
            }
        });
    }

    public MessengerE2eeParticipantViewHolder(AnytimeTabletMessengerE2eeParticipantItemBinding anytimeTabletMessengerE2eeParticipantItemBinding, MessengerPanelApp messengerPanelApp, Context context, ChatSettingsPopup chatSettingsPopup) {
        super(anytimeTabletMessengerE2eeParticipantItemBinding.mRoot);
        this.mBinding = anytimeTabletMessengerE2eeParticipantItemBinding;
        this.mPanelApp = messengerPanelApp;
        this.mContext = context;
        this.mSettingsPopup = chatSettingsPopup;
        this.mApi = C1Gc.A0a(messengerPanelApp);
        this.mBinding.setParticipantViewModel(new MessengerParticipantViewModel());
        initializeParticipantItem();
    }

    private void initializeParticipantItem() {
        this.mBinding.participantThreadItem.setAddStatesFromChildren(true);
        this.mBinding.participantThreadItem.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.messenger.views.MessengerE2eeParticipantViewHolder$$ExternalSyntheticLambda1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return MessengerE2eeParticipantViewHolder.this.m447x20c0d2f3(view, motionEvent);
            }
        });
    }

    @VisibleForTesting
    public void initializeParticipantKeysSubtitle(final List<IdentityInfo> list, final MessengerParticipant messengerParticipant) {
        int i;
        OCTextView oCTextView;
        String A0q;
        if (list != null) {
            i = list.size();
            if (i == 1) {
                oCTextView = this.mBinding.chatParticipantKeyCount;
                A0q = this.mContext.getResources().getString(R.string.anytime_tablet_messenger_chat_settings_e2ee_participant_one_key_text);
                oCTextView.setText(A0q);
                this.mBinding.participantThreadItem.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.MessengerE2eeParticipantViewHolder$$ExternalSyntheticLambda0
                    @Override // android.view.View.OnClickListener
                    public final void onClick(View view) {
                        MessengerE2eeParticipantViewHolder.this.m448x474491b(messengerParticipant, list, view);
                    }
                });
            }
        } else {
            i = 0;
        }
        oCTextView = this.mBinding.chatParticipantKeyCount;
        A0q = C1Gc.A0q(this.mContext.getResources(), Integer.valueOf(i), R.string.anytime_tablet_messenger_chat_settings_e2ee_participant_key_count);
        oCTextView.setText(A0q);
        this.mBinding.participantThreadItem.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.MessengerE2eeParticipantViewHolder$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                MessengerE2eeParticipantViewHolder.this.m448x474491b(messengerParticipant, list, view);
            }
        });
    }

    /* renamed from: lambda$initializeParticipantKeysSubtitle$0$com-oculus-panelapp-messenger-views-MessengerE2eeParticipantViewHolder, reason: not valid java name */
    public /* synthetic */ void m448x474491b(MessengerParticipant messengerParticipant, List list, View view) {
        C1Gf.A0W(ClickEventButtonId.CHAT_SETTINGS_E2EE_PARTICIPANT_ITEM, this.mPanelApp);
        this.mSettingsPopup.displayE2eeParticipantKeysView(messengerParticipant, list);
    }

    /* renamed from: lambda$initializeParticipantItem$1$com-oculus-panelapp-messenger-views-MessengerE2eeParticipantViewHolder, reason: not valid java name */
    public /* synthetic */ boolean m447x20c0d2f3(View view, MotionEvent motionEvent) {
        if (motionEvent.getAction() != 9) {
            return false;
        }
        this.mPanelApp.onButtonEnter();
        return false;
    }
}
