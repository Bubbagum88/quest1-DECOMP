package com.oculus.panelapp.messenger.views;

import android.content.Context;
import android.util.Log;
import android.view.View;
import android.view.ViewStub;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.messengervr.interfaces.IdentityInfo;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import com.oculus.messengervr.interfaces.ThreadKey;
import com.oculus.ocui.OCBackButton;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.api.IdentityInfoListListener;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerParticipantKeysViewBinding;
import com.oculus.socialplatform.R;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Gf;
import kotlin.C3w7;
import kotlin.C3xZ;

/* loaded from: classes2.dex */
public class ParticipantKeysView {
    public static final String TAG = LoggingUtil.tag(ParticipantKeysView.class);

    @VisibleForTesting
    public MessengerParticipantIdentityInfoListAdapter mAdapter;

    @VisibleForTesting
    public AnytimeTabletMessengerParticipantKeysViewBinding mBinding;
    public final Context mContext;
    public OnBackButtonClickListener mOnBackButtonClickListener;
    public final MessengerPanelApp mPanelApp;
    public final C3w7 mViewStubProxy;

    @FunctionalInterface
    public interface OnBackButtonClickListener {
        void onBackButtonClick();
    }

    public void destroy() {
    }

    private void bindBackButton() {
        OCBackButton oCBackButton = this.mBinding.backButton;
        oCBackButton.mEventHandler = this.mPanelApp;
        oCBackButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.ParticipantKeysView$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ParticipantKeysView.this.m465xca17b917(view);
            }
        };
    }

    public void hide() {
        if (this.mViewStubProxy.A00 != null) {
            this.mBinding.participantKeysView.setVisibility(8);
        }
    }

    @VisibleForTesting
    public void initializeIdentityKeyList(MessengerParticipant messengerParticipant, List<IdentityInfo> list) {
        C3w7 c3w7 = this.mViewStubProxy;
        if (AnonymousClass001.A1W(c3w7.A00)) {
            this.mBinding.participantKeysView.setVisibility(0);
        } else {
            c3w7.A02.setVisibility(0);
        }
        this.mBinding.participantKeysHeader.setText(C1Gc.A0q(this.mContext.getResources(), messengerParticipant.getName(), R.string.anytime_tablet_messenger_chat_settings_participant_keys_text));
        bindBackButton();
        this.mBinding.identityKeysList.setAdapter(this.mAdapter);
        this.mAdapter.submitList(list);
    }

    /* renamed from: lambda$bindBackButton$1$com-oculus-panelapp-messenger-views-ParticipantKeysView, reason: not valid java name */
    public /* synthetic */ void m465xca17b917(View view) {
        C1Gf.A0W(ClickEventButtonId.CHAT_SETTINGS_PARTICIPANT_KEYS_BACK_BUTTON, this.mPanelApp);
        hide();
        OnBackButtonClickListener onBackButtonClickListener = this.mOnBackButtonClickListener;
        if (onBackButtonClickListener != null) {
            onBackButtonClickListener.onBackButtonClick();
        }
    }

    public void setOnBackButtonClickListener(OnBackButtonClickListener onBackButtonClickListener) {
        this.mOnBackButtonClickListener = onBackButtonClickListener;
    }

    public ParticipantKeysView(MessengerPanelApp messengerPanelApp, Context context, C3w7 c3w7) {
        this.mPanelApp = messengerPanelApp;
        this.mContext = context;
        this.mAdapter = new MessengerParticipantIdentityInfoListAdapter(context, messengerPanelApp);
        this.mViewStubProxy = c3w7;
        c3w7.A00(new ViewStub.OnInflateListener() { // from class: com.oculus.panelapp.messenger.views.ParticipantKeysView$$ExternalSyntheticLambda1
            @Override // android.view.ViewStub.OnInflateListener
            public final void onInflate(ViewStub viewStub, View view) {
                ParticipantKeysView.this.m466xa7b75c6(viewStub, view);
            }
        });
    }

    /* renamed from: lambda$new$0$com-oculus-panelapp-messenger-views-ParticipantKeysView, reason: not valid java name */
    public /* synthetic */ void m466xa7b75c6(ViewStub viewStub, View view) {
        this.mBinding = (AnytimeTabletMessengerParticipantKeysViewBinding) C3xZ.A01(view);
    }

    public void show(MessengerParticipant messengerParticipant, List<IdentityInfo> list) {
        initializeIdentityKeyList(messengerParticipant, list);
    }

    public void show(final MessengerParticipant messengerParticipant) {
        final ThreadKey A0V = C1Gd.A0V(C1Gc.A0a(this.mPanelApp));
        final long currentTimeMillis = System.currentTimeMillis();
        C1Gc.A0a(this.mPanelApp).fetchIdentityInfoListForUser(messengerParticipant.getParticipantId(), new IdentityInfoListListener() { // from class: com.oculus.panelapp.messenger.views.ParticipantKeysView.1
            @Override // com.oculus.panelapp.messenger.api.IdentityInfoListListener
            public void onError(String str) {
                Log.e(ParticipantKeysView.TAG, "Fetch Identity Keys failed");
                String A0k = C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis);
                MessengerVrLogger logger = ParticipantKeysView.this.mPanelApp.getLogger();
                ActionId actionId = ActionId.CHAT_SETTINGS_FETCH_IDENTITY_KEYS;
                ClickEventButtonId clickEventButtonId = ClickEventButtonId.CHAT_SETTINGS_PARTICIPANT_ITEM;
                SurfaceType surfaceType = SurfaceType.CHAT_SETTINGS;
                ThreadKey threadKey = A0V;
                logger.logActionFailure(actionId, clickEventButtonId, surfaceType, str, "thread_id", Long.toString(C1Gd.A0A(threadKey)), LoggingConstants.TIME_TO_COMPLETE_MS, A0k, "encryption_type", threadKey.mEncryptionType.toString());
            }

            @Override // com.oculus.panelapp.messenger.api.IdentityInfoListListener
            public void onSuccess(List<IdentityInfo> list) {
                String A0k = C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis);
                MessengerVrLogger logger = ParticipantKeysView.this.mPanelApp.getLogger();
                ActionId actionId = ActionId.CHAT_SETTINGS_FETCH_IDENTITY_KEYS;
                ClickEventButtonId clickEventButtonId = ClickEventButtonId.CHAT_SETTINGS_PARTICIPANT_ITEM;
                SurfaceType surfaceType = SurfaceType.CHAT_SETTINGS;
                ThreadKey threadKey = A0V;
                logger.logActionSuccess(actionId, clickEventButtonId, surfaceType, "thread_id", Long.toString(C1Gd.A0A(threadKey)), LoggingConstants.TIME_TO_COMPLETE_MS, A0k, "encryption_type", threadKey.mEncryptionType.toString());
                ParticipantKeysView.this.initializeIdentityKeyList(messengerParticipant, list);
            }
        });
    }
}
