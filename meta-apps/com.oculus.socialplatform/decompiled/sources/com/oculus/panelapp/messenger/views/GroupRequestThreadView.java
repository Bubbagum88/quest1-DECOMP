package com.oculus.panelapp.messenger.views;

import android.content.res.Resources;
import android.view.View;
import android.view.ViewStub;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.messengervr.interfaces.ThreadKey;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.api.CommunicatorApi;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerGroupRequestThreadBinding;
import com.oculus.panelapp.messenger.mutators.OCCommunicatorAcceptRequestMutator;
import com.oculus.socialdialogs.SocialPartyDialogs;
import com.oculus.socialplatform.R;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionBase;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import kotlin.C0P1;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3w7;
import kotlin.C3xZ;

@RequiresApi(api = 24)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GroupRequestThreadView {
    public static final String TAG = LoggingUtil.tag(GroupRequestThreadView.class);

    @Nullable
    @VisibleForTesting
    public AnytimeTabletMessengerGroupRequestThreadBinding mBinding;

    @Nullable
    @VisibleForTesting
    public DialogDefinitionCustom mLeaveActionDialog;

    @Nullable
    public OnLeaveClickListener mOnLeaveClickListener;
    public final MessengerPanelApp mPanelApp;
    public Resources mResources;
    public GroupRequestThreadViewModel mViewModel;
    public final C3w7 mViewStubProxy;
    public final String DIALOG_LEAVE_ACTION = SocialPartyDialogs.LEAVE_ACTION;
    public final String DIALOG_CANCEL_ACTION = "cancel";

    public interface OnLeaveClickListener {
        void onLeaveClick(long j);
    }

    private void bindAcceptButton(final ThreadKey threadKey) {
        AnytimeTabletMessengerGroupRequestThreadBinding anytimeTabletMessengerGroupRequestThreadBinding = this.mBinding;
        if (anytimeTabletMessengerGroupRequestThreadBinding != null) {
            anytimeTabletMessengerGroupRequestThreadBinding.groupRequestThreadAcceptBtn.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.GroupRequestThreadView$$ExternalSyntheticLambda0
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    GroupRequestThreadView.this.m427x6bd71332(threadKey, view);
                }
            };
        }
    }

    private void bindLeaveButton(final ThreadKey threadKey) {
        AnytimeTabletMessengerGroupRequestThreadBinding anytimeTabletMessengerGroupRequestThreadBinding = this.mBinding;
        if (anytimeTabletMessengerGroupRequestThreadBinding != null) {
            anytimeTabletMessengerGroupRequestThreadBinding.groupRequestThreadLeaveBtn.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.GroupRequestThreadView$$ExternalSyntheticLambda1
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    GroupRequestThreadView.this.m428xe3c9aab8(threadKey, view);
                }
            };
        }
    }

    private DialogDefinitionBase getLeaveActionDialog(final ThreadKey threadKey) {
        if (this.mLeaveActionDialog == null) {
            DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("social_dialogs_leave_group_request_thread", this.mResources.getString(R.string.anytime_tablet_messenger_group_request_thread_leave_dialog_title), this.mResources.getString(R.string.anytime_tablet_messenger_group_request_thread_leave_dialog_body));
            this.mLeaveActionDialog = dialogDefinitionCustom;
            C1Gd.A1J(dialogDefinitionCustom, SocialPartyDialogs.LEAVE_ACTION, this.mResources.getString(R.string.anytime_tablet_messenger_group_request_thread_leave_btn));
            this.mLeaveActionDialog.mDialogSecondaryButton = new DialogButtonText("cancel", this.mResources.getString(R.string.anytime_tablet_messenger_group_request_thread_leave_cancel_btn));
        }
        DialogDefinitionCustom dialogDefinitionCustom2 = this.mLeaveActionDialog;
        dialogDefinitionCustom2.mDialogResultHandler = new DialogResultHandler() { // from class: com.oculus.panelapp.messenger.views.GroupRequestThreadView$$ExternalSyntheticLambda3
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return GroupRequestThreadView.this.m429xfe0b9289(threadKey, dialogResult);
            }
        };
        return dialogDefinitionCustom2;
    }

    private void inflate(final ThreadKey threadKey) {
        C3w7 c3w7 = this.mViewStubProxy;
        c3w7.A00(new ViewStub.OnInflateListener() { // from class: com.oculus.panelapp.messenger.views.GroupRequestThreadView$$ExternalSyntheticLambda2
            @Override // android.view.ViewStub.OnInflateListener
            public final void onInflate(ViewStub viewStub, View view) {
                GroupRequestThreadView.this.m430x4a8a6c7e(threadKey, viewStub, view);
            }
        });
        ViewStub viewStub = c3w7.A02;
        if (viewStub != null) {
            viewStub.setVisibility(0);
        }
        AnytimeTabletMessengerGroupRequestThreadBinding anytimeTabletMessengerGroupRequestThreadBinding = this.mBinding;
        if (anytimeTabletMessengerGroupRequestThreadBinding != null) {
            OCButton oCButton = anytimeTabletMessengerGroupRequestThreadBinding.groupRequestThreadLeaveBtn;
            MessengerPanelApp messengerPanelApp = this.mPanelApp;
            oCButton.mEventHandler = messengerPanelApp;
            anytimeTabletMessengerGroupRequestThreadBinding.groupRequestThreadAcceptBtn.mEventHandler = messengerPanelApp;
        }
    }

    public void destroy() {
        AnytimeTabletMessengerGroupRequestThreadBinding anytimeTabletMessengerGroupRequestThreadBinding = this.mBinding;
        if (anytimeTabletMessengerGroupRequestThreadBinding != null) {
            OCButton oCButton = anytimeTabletMessengerGroupRequestThreadBinding.groupRequestThreadLeaveBtn;
            oCButton.mEventHandler = null;
            oCButton.mOnClickListener = null;
            OCButton oCButton2 = anytimeTabletMessengerGroupRequestThreadBinding.groupRequestThreadAcceptBtn;
            oCButton2.mEventHandler = null;
            oCButton2.mOnClickListener = null;
        }
    }

    public void hide() {
        AnytimeTabletMessengerGroupRequestThreadBinding anytimeTabletMessengerGroupRequestThreadBinding;
        if (this.mViewStubProxy.A00 == null || (anytimeTabletMessengerGroupRequestThreadBinding = this.mBinding) == null) {
            return;
        }
        anytimeTabletMessengerGroupRequestThreadBinding.groupRequestThreadView.setVisibility(8);
    }

    /* renamed from: lambda$bindAcceptButton$2$com-oculus-panelapp-messenger-views-GroupRequestThreadView, reason: not valid java name */
    public /* synthetic */ void m427x6bd71332(ThreadKey threadKey, View view) {
        ((CommunicatorApi) C1Gc.A0a(this.mPanelApp)).acceptRequestThread(C1Gd.A0A(threadKey), new OCCommunicatorAcceptRequestMutator.AcceptThreadRequestCallback() { // from class: com.oculus.panelapp.messenger.views.GroupRequestThreadView.1
            @Override // com.oculus.panelapp.messenger.mutators.OCCommunicatorAcceptRequestMutator.AcceptThreadRequestCallback
            public void onFailure(Throwable th) {
                C0P1.A04(GroupRequestThreadView.TAG, "Failed to accept the thread", th);
            }

            @Override // com.oculus.panelapp.messenger.mutators.OCCommunicatorAcceptRequestMutator.AcceptThreadRequestCallback
            public void onSuccess() {
            }
        });
    }

    /* renamed from: lambda$bindLeaveButton$1$com-oculus-panelapp-messenger-views-GroupRequestThreadView, reason: not valid java name */
    public /* synthetic */ void m428xe3c9aab8(ThreadKey threadKey, View view) {
        if (this.mPanelApp.getDialogManager() != null) {
            this.mPanelApp.getDialogManager().showDialog(getLeaveActionDialog(threadKey));
        }
    }

    /* renamed from: lambda$getLeaveActionDialog$3$com-oculus-panelapp-messenger-views-GroupRequestThreadView, reason: not valid java name */
    public /* synthetic */ boolean m429xfe0b9289(ThreadKey threadKey, DialogResult dialogResult) {
        String str = dialogResult.mDialogAction;
        if (str.equals("cancel")) {
            return true;
        }
        if (!str.equals(SocialPartyDialogs.LEAVE_ACTION)) {
            C0P1.A01(TAG, "Unsupported leave thread dialog action");
            return true;
        }
        OnLeaveClickListener onLeaveClickListener = this.mOnLeaveClickListener;
        if (onLeaveClickListener == null) {
            return true;
        }
        onLeaveClickListener.onLeaveClick(C1Gd.A0A(threadKey));
        return true;
    }

    /* renamed from: lambda$inflate$0$com-oculus-panelapp-messenger-views-GroupRequestThreadView, reason: not valid java name */
    public /* synthetic */ void m430x4a8a6c7e(ThreadKey threadKey, ViewStub viewStub, View view) {
        if (view != null) {
            this.mBinding = (AnytimeTabletMessengerGroupRequestThreadBinding) C3xZ.A01(view);
        }
        AnytimeTabletMessengerGroupRequestThreadBinding anytimeTabletMessengerGroupRequestThreadBinding = this.mBinding;
        if (anytimeTabletMessengerGroupRequestThreadBinding != null) {
            anytimeTabletMessengerGroupRequestThreadBinding.setViewModel(this.mViewModel);
        }
        bindLeaveButton(threadKey);
        bindAcceptButton(threadKey);
    }

    public void setOnLeaveClickListener(OnLeaveClickListener onLeaveClickListener) {
        this.mOnLeaveClickListener = onLeaveClickListener;
    }

    public void show(String str, ThreadKey threadKey) {
        this.mViewModel.setGroupName(str);
        if (this.mViewStubProxy.A00 == null) {
            inflate(threadKey);
            return;
        }
        AnytimeTabletMessengerGroupRequestThreadBinding anytimeTabletMessengerGroupRequestThreadBinding = this.mBinding;
        if (anytimeTabletMessengerGroupRequestThreadBinding != null) {
            anytimeTabletMessengerGroupRequestThreadBinding.groupRequestThreadView.setVisibility(0);
        }
        bindLeaveButton(threadKey);
        bindAcceptButton(threadKey);
    }

    public GroupRequestThreadView(MessengerPanelApp messengerPanelApp, C3w7 c3w7, Resources resources) {
        this.mViewModel = new GroupRequestThreadViewModel(resources);
        this.mPanelApp = messengerPanelApp;
        this.mViewStubProxy = c3w7;
        this.mResources = resources;
    }
}
