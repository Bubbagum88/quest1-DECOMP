package com.oculus.panelapp.messengercall.views;

import android.content.Context;
import android.content.res.Resources;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Cleanup;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider;
import com.oculus.panelapp.messengercall.models.BlockedCallParticipantState;
import com.oculus.panelapp.messengercall.models.JoinContext;
import com.oculus.panelapp.messengercall.models.ThreadCallState;
import java.util.List;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Predicate;
import kotlin.AnonymousClass001;
import kotlin.C0P1;
import kotlin.C1Gc;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallIntegrityViewModel extends C3xn {
    public static final String TAG = LoggingUtil.tag(MessengerCallIntegrityViewModel.class);

    @Nullable
    public Runnable mCancelCallback;
    public Context mContext;

    @Nullable
    public Runnable mContinueCallback;
    public IMessengerCallDataProvider mDataProvider;

    @Nullable
    public Consumer<List<String>> mProfilePictureUrlListener;
    public String mMessageBody = "";
    public String mMessageHeading = "";
    public boolean mShowBlockedUserDialog = false;

    @Nullable
    public String mSharedCallId = "";

    @Cleanup
    public void destroy() {
        this.mContext = null;
        this.mContinueCallback = null;
        this.mCancelCallback = null;
        this.mProfilePictureUrlListener = null;
    }

    public void onDialogResult(boolean z) {
        setBlockedUserDialogVisibility(false);
        Runnable runnable = z ? this.mContinueCallback : this.mCancelCallback;
        this.mContinueCallback = null;
        this.mCancelCallback = null;
        if (runnable != null) {
            runnable.run();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void displayBlockedUserConfirmation(ThreadCallState threadCallState, Runnable runnable, Runnable runnable2) {
        this.mCancelCallback = runnable2;
        this.mContinueCallback = runnable;
        List<String> A0v = AnonymousClass001.A0v(threadCallState.mBlockedParticipants.stream().map(new Function() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallIntegrityViewModel$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((BlockedCallParticipantState) obj).mName;
            }
        }));
        List<String> A0v2 = AnonymousClass001.A0v(threadCallState.mBlockedParticipants.stream().map(new Function() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallIntegrityViewModel$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((BlockedCallParticipantState) obj).mProfilePic;
            }
        }).filter(new Predicate() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallIntegrityViewModel$$ExternalSyntheticLambda2
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AnonymousClass001.A1W(obj);
            }
        }));
        updateMessageHeading(A0v);
        updateMessageBody(threadCallState.mInitiatorName, A0v);
        updateBlockedIcons(A0v2);
        setBlockedUserDialogVisibility(true);
    }

    private void setBlockedUserDialogVisibility(boolean z) {
        if (this.mShowBlockedUserDialog != z) {
            this.mShowBlockedUserDialog = z;
            notifyPropertyChanged(BR.blockedUserDialogVisibility);
        }
    }

    private void updateBlockedIcons(List<String> list) {
        Consumer<List<String>> consumer = this.mProfilePictureUrlListener;
        if (consumer != null) {
            try {
                consumer.accept(list);
            } catch (Exception e) {
                C0P1.A0D(TAG, e, "Failed to update profile icons %s", e.getMessage());
            }
        }
    }

    private void updateMessageBody(@Nullable String str, List<String> list) {
        String str2;
        int i;
        Object[] objArr;
        Resources resources = this.mContext.getResources();
        if (str == null) {
            C0P1.A02(TAG, "initiator of the call is null");
            str2 = resources.getString(com.oculus.socialplatform.R.string.messenger_call_group_call_unknown_initiator_body);
        } else {
            int size = list.size();
            if (size != 0) {
                if (size == 1) {
                    i = com.oculus.socialplatform.R.string.messenger_call_group_call_containing_one_blocked_body;
                    objArr = new Object[]{str, list.get(0)};
                } else if (size == 2) {
                    i = com.oculus.socialplatform.R.string.messenger_call_group_call_containing_two_blocked_body;
                    objArr = new Object[]{str, list.get(0), list.get(1)};
                } else if (size != 3) {
                    i = com.oculus.socialplatform.R.string.messenger_call_group_call_containing_many_blocked_body;
                    objArr = new Object[]{str};
                } else {
                    i = com.oculus.socialplatform.R.string.messenger_call_group_call_containing_three_blocked_body;
                    objArr = new Object[]{str, list.get(0), list.get(1), list.get(2)};
                }
                str2 = resources.getString(i, objArr);
            } else {
                str2 = "";
            }
        }
        this.mMessageBody = str2;
        notifyPropertyChanged(BR.messageBody);
    }

    public void checkCallIntegrity(final MessengerCallMainViewModel messengerCallMainViewModel, JoinContext joinContext, final Runnable runnable, final Runnable runnable2) {
        IGraphQlProvider graphQlManager = this.mDataProvider.getGraphQlManager();
        if (graphQlManager != null) {
            String str = joinContext.mThreadKey;
            if (str != null) {
                graphQlManager.fetchBlockedUsersFromThread(str, new IGraphQlProvider.OnFetchCompleted<ThreadCallState>() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallIntegrityViewModel.1
                    @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider.OnFetchCompleted
                    public void onFailure() {
                        messengerCallMainViewModel.mIsIntegrityWarningVisible = false;
                        C0P1.A02(MessengerCallIntegrityViewModel.TAG, "Failed to start call");
                        runnable2.run();
                    }

                    @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider.OnFetchCompleted
                    public void onSuccess(ThreadCallState threadCallState) {
                        if (threadCallState.mBlockedParticipants.size() > 0) {
                            MessengerCallIntegrityViewModel.this.displayBlockedUserConfirmation(threadCallState, runnable, runnable2);
                            messengerCallMainViewModel.mIsIntegrityWarningVisible = true;
                        } else {
                            messengerCallMainViewModel.mIsIntegrityWarningVisible = false;
                            runnable.run();
                        }
                    }
                });
            } else {
                runnable.run();
            }
        }
    }

    @Bindable
    public int getBlockedUserDialogVisibility() {
        return C1Gc.A00(this.mShowBlockedUserDialog ? 1 : 0);
    }

    @Bindable
    public String getMessageBody() {
        return this.mMessageBody;
    }

    @Bindable
    public String getMessageHeading() {
        return this.mMessageHeading;
    }

    public void setProfilePictureUrlUpdateListener(@Nullable Consumer<List<String>> consumer) {
        this.mProfilePictureUrlListener = consumer;
    }

    public MessengerCallIntegrityViewModel(Context context, IMessengerCallDataProvider iMessengerCallDataProvider) {
        this.mContext = context;
        this.mDataProvider = iMessengerCallDataProvider;
    }

    private void updateMessageHeading(List<String> list) {
        int size = list.size();
        if (size != 0) {
            Resources resources = this.mContext.getResources();
            if (size != 1) {
                this.mMessageHeading = C1Gc.A0q(resources, Integer.valueOf(list.size()), com.oculus.socialplatform.R.string.messenger_call_group_call_containing_multiple_blocked_headline);
            } else {
                this.mMessageHeading = C1Gc.A0q(resources, list.get(0), com.oculus.socialplatform.R.string.messenger_call_group_call_containing_one_blocked_headline);
            }
        } else {
            this.mMessageHeading = "";
        }
        notifyPropertyChanged(BR.messageHeading);
    }
}
