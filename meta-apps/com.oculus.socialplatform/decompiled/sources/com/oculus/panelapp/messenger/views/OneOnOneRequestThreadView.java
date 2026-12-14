package com.oculus.panelapp.messenger.views;

import android.content.res.Resources;
import android.view.View;
import android.view.ViewStub;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import com.oculus.messengervr.interfaces.ThreadKey;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.api.CommunicatorApi;
import com.oculus.panelapp.messenger.api.IMessengerAPI;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerOneOnOneRequestThreadBinding;
import com.oculus.panelapp.messenger.mutators.OCCommunicatorAcceptRequestMutator;
import com.oculus.panelapp.messenger.util.ThreadHelper;
import com.oculus.socialplatform.R;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionBase;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import java.util.List;
import kotlin.C0P1;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3w7;
import kotlin.C3xZ;

@RequiresApi(api = 24)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OneOnOneRequestThreadView {
    public static final String TAG = LoggingUtil.tag(OneOnOneRequestThreadView.class);

    @Nullable
    public AnytimeTabletMessengerOneOnOneRequestThreadBinding mBinding;

    @Nullable
    public DialogDefinitionCustom mDeleteActionDialog;

    @Nullable
    public OnBlockClickListener mOnBlockClickListener;

    @Nullable
    public OnDeleteClickListener mOnDeleteClickListener;
    public final MessengerPanelApp mPanelApp;
    public Resources mResources;
    public OneOnOneRequestThreadViewModel mViewModel;
    public final C3w7 mViewStubProxy;
    public final String DIALOG_DELETE_ACTION = "delete";
    public final String DIALOG_CANCEL_ACTION = "cancel";

    public interface OnBlockClickListener {
        void onBlockClick(long j);
    }

    public interface OnDeleteClickListener {
        void onDeleteClick(long j);
    }

    private void bindAcceptButton(final ThreadKey threadKey) {
        AnytimeTabletMessengerOneOnOneRequestThreadBinding anytimeTabletMessengerOneOnOneRequestThreadBinding = this.mBinding;
        if (anytimeTabletMessengerOneOnOneRequestThreadBinding != null) {
            anytimeTabletMessengerOneOnOneRequestThreadBinding.oneOnOneRequestThreadAcceptBtn.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.OneOnOneRequestThreadView$$ExternalSyntheticLambda1
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    OneOnOneRequestThreadView.this.m457xffeae7ab(threadKey, view);
                }
            };
        }
    }

    private void bindBlockButton(final long j) {
        AnytimeTabletMessengerOneOnOneRequestThreadBinding anytimeTabletMessengerOneOnOneRequestThreadBinding = this.mBinding;
        if (anytimeTabletMessengerOneOnOneRequestThreadBinding != null) {
            anytimeTabletMessengerOneOnOneRequestThreadBinding.oneOnOneRequestThreadBlockBtn.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.OneOnOneRequestThreadView$$ExternalSyntheticLambda0
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    OneOnOneRequestThreadView.this.m458xba74e37a(j, view);
                }
            };
        }
    }

    private void bindDeleteButton(final ThreadKey threadKey) {
        AnytimeTabletMessengerOneOnOneRequestThreadBinding anytimeTabletMessengerOneOnOneRequestThreadBinding = this.mBinding;
        if (anytimeTabletMessengerOneOnOneRequestThreadBinding != null) {
            anytimeTabletMessengerOneOnOneRequestThreadBinding.oneOnOneRequestThreadDeleteBtn.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.OneOnOneRequestThreadView$$ExternalSyntheticLambda2
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    OneOnOneRequestThreadView.this.m459xe19155cd(threadKey, view);
                }
            };
        }
    }

    private DialogDefinitionBase getDeleteActionDialog(final CommunicatorApi communicatorApi, final ThreadKey threadKey) {
        if (this.mDeleteActionDialog == null) {
            DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("social_dialogs_delete_request_thread", this.mResources.getString(R.string.anytime_tablet_messenger_one_on_one_request_thread_delete_dialog_title), this.mResources.getString(R.string.anytime_tablet_messenger_one_on_one_request_thread_delete_dialog_body));
            this.mDeleteActionDialog = dialogDefinitionCustom;
            C1Gd.A1J(dialogDefinitionCustom, "delete", this.mResources.getString(R.string.anytime_tablet_messenger_one_on_one_request_thread_delete_btn));
            this.mDeleteActionDialog.mDialogSecondaryButton = new DialogButtonText("cancel", this.mResources.getString(R.string.anytime_tablet_messenger_one_on_one_request_thread_delete_cancel_btn));
        }
        DialogDefinitionCustom dialogDefinitionCustom2 = this.mDeleteActionDialog;
        dialogDefinitionCustom2.mDialogResultHandler = new DialogResultHandler() { // from class: com.oculus.panelapp.messenger.views.OneOnOneRequestThreadView$$ExternalSyntheticLambda4
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return OneOnOneRequestThreadView.this.m460x3334f6ba(threadKey, communicatorApi, dialogResult);
            }
        };
        return dialogDefinitionCustom2;
    }

    private void inflate(final long j, final ThreadKey threadKey) {
        C3w7 c3w7 = this.mViewStubProxy;
        c3w7.A00(new ViewStub.OnInflateListener() { // from class: com.oculus.panelapp.messenger.views.OneOnOneRequestThreadView$$ExternalSyntheticLambda3
            @Override // android.view.ViewStub.OnInflateListener
            public final void onInflate(ViewStub viewStub, View view) {
                OneOnOneRequestThreadView.this.m461xf55ff69e(j, threadKey, viewStub, view);
            }
        });
        ViewStub viewStub = c3w7.A02;
        if (viewStub != null) {
            viewStub.setVisibility(0);
        }
        AnytimeTabletMessengerOneOnOneRequestThreadBinding anytimeTabletMessengerOneOnOneRequestThreadBinding = this.mBinding;
        if (anytimeTabletMessengerOneOnOneRequestThreadBinding != null) {
            OCButton oCButton = anytimeTabletMessengerOneOnOneRequestThreadBinding.oneOnOneRequestThreadBlockBtn;
            MessengerPanelApp messengerPanelApp = this.mPanelApp;
            oCButton.mEventHandler = messengerPanelApp;
            anytimeTabletMessengerOneOnOneRequestThreadBinding.oneOnOneRequestThreadDeleteBtn.mEventHandler = messengerPanelApp;
            anytimeTabletMessengerOneOnOneRequestThreadBinding.oneOnOneRequestThreadAcceptBtn.mEventHandler = messengerPanelApp;
        }
    }

    public void destroy() {
        AnytimeTabletMessengerOneOnOneRequestThreadBinding anytimeTabletMessengerOneOnOneRequestThreadBinding = this.mBinding;
        if (anytimeTabletMessengerOneOnOneRequestThreadBinding != null) {
            OCButton oCButton = anytimeTabletMessengerOneOnOneRequestThreadBinding.oneOnOneRequestThreadBlockBtn;
            oCButton.mEventHandler = null;
            oCButton.mOnClickListener = null;
            OCButton oCButton2 = anytimeTabletMessengerOneOnOneRequestThreadBinding.oneOnOneRequestThreadDeleteBtn;
            oCButton2.mEventHandler = null;
            oCButton2.mOnClickListener = null;
            OCButton oCButton3 = anytimeTabletMessengerOneOnOneRequestThreadBinding.oneOnOneRequestThreadAcceptBtn;
            oCButton3.mEventHandler = null;
            oCButton3.mOnClickListener = null;
        }
    }

    public void hide() {
        AnytimeTabletMessengerOneOnOneRequestThreadBinding anytimeTabletMessengerOneOnOneRequestThreadBinding;
        if (this.mViewStubProxy.A00 == null || (anytimeTabletMessengerOneOnOneRequestThreadBinding = this.mBinding) == null) {
            return;
        }
        anytimeTabletMessengerOneOnOneRequestThreadBinding.oneOnOneRequestThreadView.setVisibility(8);
    }

    /* renamed from: lambda$bindAcceptButton$3$com-oculus-panelapp-messenger-views-OneOnOneRequestThreadView, reason: not valid java name */
    public /* synthetic */ void m457xffeae7ab(ThreadKey threadKey, View view) {
        ((CommunicatorApi) C1Gc.A0a(this.mPanelApp)).acceptRequestThread(C1Gd.A0A(threadKey), new OCCommunicatorAcceptRequestMutator.AcceptThreadRequestCallback() { // from class: com.oculus.panelapp.messenger.views.OneOnOneRequestThreadView.1
            @Override // com.oculus.panelapp.messenger.mutators.OCCommunicatorAcceptRequestMutator.AcceptThreadRequestCallback
            public void onFailure(Throwable th) {
                C0P1.A04(OneOnOneRequestThreadView.TAG, "Failed to accept the thread", th);
            }

            @Override // com.oculus.panelapp.messenger.mutators.OCCommunicatorAcceptRequestMutator.AcceptThreadRequestCallback
            public void onSuccess() {
            }
        });
    }

    /* renamed from: lambda$bindBlockButton$1$com-oculus-panelapp-messenger-views-OneOnOneRequestThreadView, reason: not valid java name */
    public /* synthetic */ void m458xba74e37a(long j, View view) {
        OnBlockClickListener onBlockClickListener = this.mOnBlockClickListener;
        if (onBlockClickListener != null) {
            onBlockClickListener.onBlockClick(j);
        }
    }

    /* renamed from: lambda$bindDeleteButton$2$com-oculus-panelapp-messenger-views-OneOnOneRequestThreadView, reason: not valid java name */
    public /* synthetic */ void m459xe19155cd(ThreadKey threadKey, View view) {
        CommunicatorApi communicatorApi = (CommunicatorApi) C1Gc.A0a(this.mPanelApp);
        if (this.mPanelApp.getDialogManager() != null) {
            this.mPanelApp.getDialogManager().showDialog(getDeleteActionDialog(communicatorApi, threadKey));
        }
    }

    /* renamed from: lambda$getDeleteActionDialog$4$com-oculus-panelapp-messenger-views-OneOnOneRequestThreadView, reason: not valid java name */
    public /* synthetic */ boolean m460x3334f6ba(ThreadKey threadKey, CommunicatorApi communicatorApi, DialogResult dialogResult) {
        String str = dialogResult.mDialogAction;
        if (str.equals("cancel")) {
            return true;
        }
        if (!str.equals("delete")) {
            C0P1.A01(TAG, "Unsupported delete thread dialog action");
            return true;
        }
        communicatorApi.deleteThread(threadKey);
        OnDeleteClickListener onDeleteClickListener = this.mOnDeleteClickListener;
        if (onDeleteClickListener == null) {
            return true;
        }
        onDeleteClickListener.onDeleteClick(C1Gd.A0A(threadKey));
        return true;
    }

    /* renamed from: lambda$inflate$0$com-oculus-panelapp-messenger-views-OneOnOneRequestThreadView, reason: not valid java name */
    public /* synthetic */ void m461xf55ff69e(long j, ThreadKey threadKey, ViewStub viewStub, View view) {
        if (view != null) {
            this.mBinding = (AnytimeTabletMessengerOneOnOneRequestThreadBinding) C3xZ.A01(view);
        }
        AnytimeTabletMessengerOneOnOneRequestThreadBinding anytimeTabletMessengerOneOnOneRequestThreadBinding = this.mBinding;
        if (anytimeTabletMessengerOneOnOneRequestThreadBinding != null) {
            anytimeTabletMessengerOneOnOneRequestThreadBinding.setViewModel(this.mViewModel);
        }
        bindBlockButton(j);
        bindDeleteButton(threadKey);
        bindAcceptButton(threadKey);
    }

    public void setOnBlockClickListener(OnBlockClickListener onBlockClickListener) {
        this.mOnBlockClickListener = onBlockClickListener;
    }

    public void setOnDeleteClickListener(OnDeleteClickListener onDeleteClickListener) {
        this.mOnDeleteClickListener = onDeleteClickListener;
    }

    public void show(List<MessengerParticipant> list, ThreadKey threadKey) {
        IMessengerAPI A0a = C1Gc.A0a(this.mPanelApp);
        MessengerParticipant otherThreadParticipant = ThreadHelper.getOtherThreadParticipant(A0a.getUserID(), list);
        this.mViewModel.setOtherParticipant(otherThreadParticipant);
        long ocIdFromEPOUIdForCurrentThread = ((CommunicatorApi) A0a).getOcIdFromEPOUIdForCurrentThread(otherThreadParticipant.getParticipantId());
        if (this.mViewStubProxy.A00 == null) {
            inflate(ocIdFromEPOUIdForCurrentThread, threadKey);
            return;
        }
        AnytimeTabletMessengerOneOnOneRequestThreadBinding anytimeTabletMessengerOneOnOneRequestThreadBinding = this.mBinding;
        if (anytimeTabletMessengerOneOnOneRequestThreadBinding != null) {
            anytimeTabletMessengerOneOnOneRequestThreadBinding.oneOnOneRequestThreadView.setVisibility(0);
        }
        bindBlockButton(ocIdFromEPOUIdForCurrentThread);
        bindDeleteButton(threadKey);
        bindAcceptButton(threadKey);
    }

    public OneOnOneRequestThreadView(MessengerPanelApp messengerPanelApp, C3w7 c3w7, Resources resources) {
        this.mViewModel = new OneOnOneRequestThreadViewModel(resources);
        this.mPanelApp = messengerPanelApp;
        this.mViewStubProxy = c3w7;
        this.mResources = resources;
    }
}
