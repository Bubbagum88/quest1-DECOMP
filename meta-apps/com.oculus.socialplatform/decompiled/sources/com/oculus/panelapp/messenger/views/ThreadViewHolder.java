package com.oculus.panelapp.messenger.views;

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
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.facepile.SocialTabletFacepileBadgeType;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.messengervr.interfaces.ThreadKey;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.api.MessengerActionCallback;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerThreadItemBinding;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ThreadViewHolder extends C4Y1 {
    public static final String TAG = LoggingUtil.tag(ThreadViewHolder.class);
    public AnytimeTabletMessengerThreadItemBinding mBinding;
    public MessengerPanelApp mPanelApp;

    @VisibleForTesting
    public ThreadViewModel mThreadViewModel;

    public ThreadViewHolder(AnytimeTabletMessengerThreadItemBinding anytimeTabletMessengerThreadItemBinding, MessengerPanelApp messengerPanelApp) {
        super(anytimeTabletMessengerThreadItemBinding.mRoot);
        this.mBinding = anytimeTabletMessengerThreadItemBinding;
        this.mPanelApp = messengerPanelApp;
        ThreadViewModel threadViewModel = new ThreadViewModel(messengerPanelApp);
        this.mThreadViewModel = threadViewModel;
        this.mBinding.setThreadViewModel(threadViewModel);
        setThreadItemHaptics();
    }

    private void setThreadItemHaptics() {
        this.mBinding.threadItem.setAddStatesFromChildren(true);
        this.mBinding.threadItem.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.messenger.views.ThreadViewHolder$$ExternalSyntheticLambda1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return ThreadViewHolder.this.m500x4f2cba9(view, motionEvent);
            }
        });
        this.mBinding.threadFacepile.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.messenger.views.ThreadViewHolder$$ExternalSyntheticLambda2
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return ThreadViewHolder.lambda$setThreadItemHaptics$2(view, motionEvent);
            }
        });
    }

    public void bindThread(MessengerThread messengerThread) {
        boolean z = false;
        if (C1Gc.A0a(this.mPanelApp).getCurrentThread() == null || !messengerThread.getThreadKey().mThreadKeyValue.equals(C1Gd.A0V(C1Gc.A0a(this.mPanelApp)).mThreadKeyValue) || C1Ge.A0T(this.mPanelApp).mIsInProgress) {
            this.mBinding.threadItem.setSelected(false);
            this.mBinding.threadItem.setTag("unselected_thread");
        } else {
            this.mBinding.threadItem.setSelected(true);
            this.mBinding.threadItem.setTag("selected_thread");
            if (this.mPanelApp.isQdsEnabled()) {
                OCTextView oCTextView = this.mBinding.threadTitle;
                oCTextView.setTypeface(oCTextView.getTypeface(), 1);
            }
        }
        final ThreadKey threadKey = messengerThread.getThreadKey();
        this.mBinding.threadItem.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.ThreadViewHolder$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ThreadViewHolder.this.m499x205de60(threadKey, view);
            }
        });
        if (!this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_ARMADILLO_TLC_ENABLED) && C1Ge.A0R(messengerThread) == EncryptionType.E2EE) {
            z = true;
        }
        this.mBinding.threadFacepile.setIcon(this.mPanelApp.getImageHandler(), messengerThread.getThreadPictureUrl(), messengerThread.getParticipantProfilePictureUrlsForThreadPicture(), z ? SocialTabletFacepileBadgeType.E2EE : null);
        this.mThreadViewModel.setThread(messengerThread);
    }

    /* renamed from: lambda$bindThread$0$com-oculus-panelapp-messenger-views-ThreadViewHolder, reason: not valid java name */
    public /* synthetic */ void m499x205de60(final ThreadKey threadKey, View view) {
        C1Gd.A1E(ClickEventButtonId.MESSENGER_THREAD_LIST_ITEM, this.mPanelApp);
        this.mPanelApp.onButtonClick();
        C1Ge.A0T(this.mPanelApp).clearInProgressDraftThread();
        final long currentTimeMillis = System.currentTimeMillis();
        C1Gc.A0a(this.mPanelApp).updateCurrentThread(threadKey, threadKey.mEncryptionType, new MessengerActionCallback() { // from class: com.oculus.panelapp.messenger.views.ThreadViewHolder.1
            @Override // com.oculus.panelapp.messenger.api.MessengerActionCallback
            public void onError(String str, String str2) {
                Log.e(ThreadViewHolder.TAG, "Update current thread failed (from thread list)");
                ThreadViewHolder.this.mPanelApp.getLogger().logActionFailure(ActionId.MESSAGE_THREAD_INITIAL_LOAD, ClickEventButtonId.NO_BUTTON, SurfaceType.THREAD_LIST_ITEM, str2, "thread_id", str, LoggingConstants.TIME_TO_COMPLETE_MS, C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis), "encryption_type", threadKey.mEncryptionType.toString());
            }

            @Override // com.oculus.panelapp.messenger.api.MessengerActionCallback
            public void onSuccess(String str) {
                ThreadViewHolder.this.mPanelApp.getLogger().logActionSuccess(ActionId.MESSAGE_THREAD_INITIAL_LOAD, ClickEventButtonId.NO_BUTTON, SurfaceType.THREAD_LIST_ITEM, "thread_id", str, LoggingConstants.TIME_TO_COMPLETE_MS, C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis), "encryption_type", threadKey.mEncryptionType.toString());
            }
        });
    }

    public void onViewRecycled() {
        this.mBinding.threadFacepile.destroy(this.mPanelApp.getImageHandler());
        this.mBinding.encryptionTypeIndicatorSeparator.setVisibility(8);
        this.mBinding.encryptionTypeIndicatorIcon.setVisibility(8);
    }

    public static /* synthetic */ boolean lambda$setThreadItemHaptics$2(View view, MotionEvent motionEvent) {
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 7 || actionMasked == 9) {
            view.setHovered(true);
            return false;
        }
        if (actionMasked == 10) {
            view.setHovered(false);
        }
        return false;
    }

    /* renamed from: lambda$setThreadItemHaptics$1$com-oculus-panelapp-messenger-views-ThreadViewHolder, reason: not valid java name */
    public /* synthetic */ boolean m500x4f2cba9(View view, MotionEvent motionEvent) {
        if (motionEvent.getAction() == 9) {
            this.mPanelApp.onButtonEnter();
        }
        this.mBinding.threadFacepile.dispatchGenericMotionEvent(motionEvent);
        return false;
    }
}
