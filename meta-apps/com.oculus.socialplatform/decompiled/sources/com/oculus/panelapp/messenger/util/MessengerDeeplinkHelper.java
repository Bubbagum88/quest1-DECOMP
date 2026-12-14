package com.oculus.panelapp.messenger.util;

import android.content.Context;
import android.net.Uri;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.ThreadKey;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.api.CommunicatorApi;
import com.oculus.panelapp.messenger.api.MessengerActionCallback;
import com.oculus.panelapp.messenger.api.MessengerCutoverCallback;
import com.oculus.panelapp.messenger.fetchers.CommunicatorEPOUIdFetcher;
import com.oculus.socialplatform.R;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import java.util.Arrays;
import java.util.List;
import java.util.function.Function;
import java.util.function.Predicate;
import kotlin.AnonymousClass001;
import kotlin.C0P1;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.InterfaceC067413f;

@RequiresApi(api = 24)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerDeeplinkHelper {
    public static final String ADD_PARTICIPANTS_TO_GROUP_DEEPLINK = "add_participants_to_group";
    public static final String AUI_CHATS_DEEPLINK = "aui_chats";
    public static final String CANCEL_ACTION = "cancel";
    public static final String CLOSE_ACTION = "close";
    public static final String COMMUNICATOR_THREAD_FLAG = "communicator_thread";
    public static final String CONFIRMATION_ACTION = "confirmation";
    public static final String E2EE_THREAD_REPORT_CONFIRMATION_DIALOG = "e2ee_thread_report_confirmation_dialog";
    public static final String E2EE_THREAD_REPORT_DEEPLINK = "e2eeThreadReport";
    public static final String GROUPS_DRAFT_CREATE_DEEPLINK = "groups_draft_create";
    public static final String GROUP_ID_URI_PARAM_KEY = "group_id";
    public static final String GROUP_SHOULD_JOIN_CALL_URI_PARAM_KEY = "should_join_call";
    public static final String GROUP_SHOULD_SHOW_CALL_URI_PARAM_KEY = "should_show_call";
    public static final String INVITED_USER_IDS_PARAMETER = "invited_user_ids";
    public static final String IS_READ_ONLY = "readOnly";
    public static final String MAILBOX_DEEPLINK = "mailbox";
    public static final String OC_CHAT_GROUP_THREAD_FLAG = "oc_chat_group_thread";
    public static final String SERVER_THREAD_KEY = "serverThreadKey";
    public static final String SPLIT_DELIMITER = ":";
    public static final String TAG = LoggingUtil.tag(MessengerDeeplinkHelper.class);
    public static final String THREAD_KEY_PARAMETER = "thread_key";
    public static final String USER_ID_PARAMETER = "user_id";
    public Context mContext;

    @Nullable
    @VisibleForTesting
    public DialogDefinitionCustom mE2eeThreadReportConfirmationDialog;
    public MessengerPanelApp mPanelApp;

    @Nullable
    public InterfaceC067413f mThreadListDisposable;

    public void directUserToThreadInCommunicator(boolean z, boolean z2, final Long l, final Long l2) {
        if (z || z2) {
            updateCurrentThreadToDeeplink(l, new ThreadKey(l2, null, null, EncryptionType.OPEN, z2));
        } else {
            final CommunicatorApi communicatorApi = (CommunicatorApi) C1Gc.A0a(this.mPanelApp);
            communicatorApi.queryForEPOUIdFromOcId(l2.longValue(), new CommunicatorEPOUIdFetcher.EPOUIdQueryCallback() { // from class: com.oculus.panelapp.messenger.util.MessengerDeeplinkHelper.2
                @Override // com.oculus.panelapp.messenger.fetchers.CommunicatorEPOUIdFetcher.EPOUIdQueryCallback
                public void onError(Throwable th) {
                    C0P1.A05(MessengerDeeplinkHelper.TAG, "Failed to fetch participants EPOU Id", th);
                }

                @Override // com.oculus.panelapp.messenger.fetchers.CommunicatorEPOUIdFetcher.EPOUIdQueryCallback
                public void onResult(final String str) {
                    CommunicatorApi communicatorApi2 = communicatorApi;
                    boolean z3 = communicatorApi2.mThreadsHaveBeenInitialized;
                    MessengerDeeplinkHelper messengerDeeplinkHelper = MessengerDeeplinkHelper.this;
                    if (z3) {
                        messengerDeeplinkHelper.maybeDirectUserToCommunicatorThread(communicatorApi2, l, l2, C1Gd.A0d(str));
                    } else {
                        messengerDeeplinkHelper.mThreadListDisposable = communicatorApi2.queryForThreadsWithCallback(new CommunicatorApi.CommunicatorThreadsFetchedCallback() { // from class: com.oculus.panelapp.messenger.util.MessengerDeeplinkHelper.2.1
                            @Override // com.oculus.panelapp.messenger.api.CommunicatorApi.CommunicatorThreadsFetchedCallback
                            public void onError(Throwable th) {
                                C0P1.A05(MessengerDeeplinkHelper.TAG, "Error fetching Communicator threads for deeplink: ", th);
                            }

                            @Override // com.oculus.panelapp.messenger.api.CommunicatorApi.CommunicatorThreadsFetchedCallback
                            public void onResult() {
                                AnonymousClass2 anonymousClass2 = AnonymousClass2.this;
                                MessengerDeeplinkHelper messengerDeeplinkHelper2 = MessengerDeeplinkHelper.this;
                                InterfaceC067413f interfaceC067413f = messengerDeeplinkHelper2.mThreadListDisposable;
                                if (interfaceC067413f != null) {
                                    interfaceC067413f.dispose();
                                    anonymousClass2 = AnonymousClass2.this;
                                    messengerDeeplinkHelper2 = MessengerDeeplinkHelper.this;
                                    messengerDeeplinkHelper2.mThreadListDisposable = null;
                                }
                                messengerDeeplinkHelper2.maybeDirectUserToCommunicatorThread(communicatorApi, l, l2, C1Gd.A0d(str));
                            }
                        });
                    }
                }
            });
        }
    }

    public void maybeDirectUserToCommunicatorThread(CommunicatorApi communicatorApi, Long l, Long l2, Long l3) {
        ThreadKey threadKey;
        long longValue = l3.longValue();
        long longValue2 = l2.longValue();
        if (communicatorApi.shouldUseEPOUIdAsDeeplinkId(longValue, longValue2)) {
            threadKey = new ThreadKey(l3, null, null, EncryptionType.OPEN, false);
        } else {
            threadKey = new ThreadKey(l2, null, null, EncryptionType.OPEN, communicatorApi.doesUserHaveCommunicatorThreadForThreadId(longValue2) ? false : true);
        }
        updateCurrentThreadToDeeplink(l, threadKey);
    }

    @VisibleForTesting
    public void updateCurrentThreadToDeeplink(final Long l, final ThreadKey threadKey) {
        if (C1Gc.A0a(this.mPanelApp) != null && (!C1Gc.A0a(this.mPanelApp).supportsManualCutover() || threadKey.mIsReadOnly)) {
            updateCurrentThread(l, threadKey);
        } else {
            if (C1Gc.A0a(this.mPanelApp) == null || threadKey.mIsReadOnly) {
                return;
            }
            final long currentTimeMillis = System.currentTimeMillis();
            C1Gc.A0a(this.mPanelApp).fetchAssociatedThreadWithParticipant(C1Gd.A0A(threadKey), new MessengerCutoverCallback() { // from class: com.oculus.panelapp.messenger.util.MessengerDeeplinkHelper.3
                @Override // com.oculus.panelapp.messenger.api.MessengerCutoverCallback
                public void onError(ThreadKey threadKey2, String str) {
                    C0P1.A01(MessengerDeeplinkHelper.TAG, "fetch associated thread key with participant failed!");
                    MessengerDeeplinkHelper.this.mPanelApp.getLogger().logActionFailure(ActionId.FETCH_ASSOCIATED_THREAD_WITH_PARTICIPANT, ClickEventButtonId.NO_BUTTON, SurfaceType.THREAD_VIEW, str, LoggingConstants.TIME_TO_COMPLETE_MS, C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis));
                    MessengerDeeplinkHelper.this.updateCurrentThread(l, threadKey);
                }

                @Override // com.oculus.panelapp.messenger.api.MessengerCutoverCallback
                public void onSuccess(ThreadKey threadKey2) {
                    String A0k = C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis);
                    C1Ge.A15(ActionId.FETCH_ASSOCIATED_THREAD_WITH_PARTICIPANT, ClickEventButtonId.NO_BUTTON, MessengerDeeplinkHelper.this.mPanelApp.getLogger(), SurfaceType.THREAD_VIEW, A0k);
                    MessengerDeeplinkHelper.this.updateCurrentThread(l, threadKey2);
                }
            });
        }
    }

    private boolean isLongValues(String str) {
        return Arrays.stream(str.split(":")).allMatch(new Predicate() { // from class: com.oculus.panelapp.messenger.util.MessengerDeeplinkHelper$$ExternalSyntheticLambda3
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                try {
                    Long.parseLong((String) obj);
                    return true;
                } catch (NumberFormatException unused) {
                    return false;
                }
            }
        });
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x0045, code lost:
    
        if (r1[5].equals("serverThreadKey") == false) goto L45;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void onDeepLinkThread(java.lang.String r22) {
        /*
            Method dump skipped, instructions count: 298
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messenger.util.MessengerDeeplinkHelper.onDeepLinkThread(java.lang.String):void");
    }

    private void setupE2eeReportConfirmationDialog(final String str, final String str2, final String str3, final ImmutableList<String> immutableList) {
        DialogResultHandler dialogResultHandler = new DialogResultHandler() { // from class: com.oculus.panelapp.messenger.util.MessengerDeeplinkHelper$$ExternalSyntheticLambda1
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return MessengerDeeplinkHelper.this.m394x32820c68(str, str2, str3, immutableList, dialogResult);
            }
        };
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(E2EE_THREAD_REPORT_CONFIRMATION_DIALOG, this.mContext.getString(R.string.anytime_tablet_messenger_report_e2ee_thread_confirmation_dialog_title), this.mContext.getString(R.string.anytime_tablet_messenger_report_e2ee_thread_confirmation_dialog_description));
        C1Gd.A1J(dialogDefinitionCustom, CONFIRMATION_ACTION, this.mContext.getString(R.string.anytime_tablet_messenger_report_e2ee_thread_confirmation_dialog_confirmation_button));
        C1Gc.A1Q(dialogDefinitionCustom, this.mContext.getString(R.string.anytime_tablet_messenger_report_e2ee_thread_confirmation_dialog_cancel_button));
        this.mE2eeThreadReportConfirmationDialog = dialogDefinitionCustom;
        dialogDefinitionCustom.mDialogResultHandler = dialogResultHandler;
    }

    /* renamed from: lambda$setupE2eeReportConfirmationDialog$0$com-oculus-panelapp-messenger-util-MessengerDeeplinkHelper, reason: not valid java name */
    public /* synthetic */ boolean m394x32820c68(String str, String str2, String str3, ImmutableList immutableList, DialogResult dialogResult) {
        String str4 = dialogResult.mDialogAction;
        if (str4.equals("cancel")) {
            this.mPanelApp.logButtonClick(ClickEventButtonId.MESSENGER_E2EE_THREAD_REPORT_CONFIRMATION_DIALOG_CANCEL_BUTTON, SurfaceType.E2EE_THREAD_REPORT_DIALOG);
            this.mPanelApp.getDialogManager().hideDialog();
            return true;
        }
        if (!str4.equals(CONFIRMATION_ACTION)) {
            return false;
        }
        this.mPanelApp.logButtonClick(ClickEventButtonId.MESSENGER_E2EE_THREAD_REPORT_CONFIRMATION_DIALOG_CONFIRMATION_BUTTON, SurfaceType.E2EE_THREAD_REPORT_DIALOG);
        reportE2eeThread(str, str2, str3, immutableList);
        return true;
    }

    /* renamed from: lambda$showE2eeReportResultDialog$1$com-oculus-panelapp-messenger-util-MessengerDeeplinkHelper, reason: not valid java name */
    public /* synthetic */ boolean m395x1c056d85(DialogResult dialogResult) {
        if (!dialogResult.mDialogAction.equals("close")) {
            return false;
        }
        this.mPanelApp.logButtonClick(ClickEventButtonId.MESSENGER_E2EE_THREAD_REPORT_CONFIRMATION_DIALOG_CONFIRMATION_BUTTON, SurfaceType.E2EE_THREAD_REPORT_DIALOG);
        this.mPanelApp.getDialogManager().hideDialog();
        return true;
    }

    @VisibleForTesting
    public void showE2eeReportResultDialog(boolean z) {
        DialogDefinitionCustom dialogDefinitionCustom = this.mE2eeThreadReportConfirmationDialog;
        if (dialogDefinitionCustom != null) {
            DialogResultHandler dialogResultHandler = new DialogResultHandler() { // from class: com.oculus.panelapp.messenger.util.MessengerDeeplinkHelper$$ExternalSyntheticLambda0
                @Override // com.oculus.systemdialog.DialogResultHandler
                public final boolean handleDialogResult(DialogResult dialogResult) {
                    return MessengerDeeplinkHelper.this.m395x1c056d85(dialogResult);
                }
            };
            Context context = this.mContext;
            int i = R.string.anytime_tablet_messenger_report_e2ee_thread_failure_dialog_title;
            if (z) {
                i = R.string.anytime_tablet_messenger_report_e2ee_thread_success_dialog_title;
            }
            dialogDefinitionCustom.mDialogTitle = context.getString(i);
            Context context2 = this.mContext;
            int i2 = R.string.anytime_tablet_messenger_report_e2ee_thread_failure_dialog_description;
            if (z) {
                i2 = R.string.anytime_tablet_messenger_report_e2ee_thread_success_dialog_description;
            }
            dialogDefinitionCustom.mDialogBody = context2.getString(i2);
            C1Gd.A1J(dialogDefinitionCustom, "close", this.mContext.getString(R.string.anytime_tablet_messenger_report_e2ee_thread_result_dialog_close_button));
            dialogDefinitionCustom.mDialogSecondaryButton = null;
            dialogDefinitionCustom.mDialogBackButton = null;
            dialogDefinitionCustom.mDialogResultHandler = dialogResultHandler;
            this.mPanelApp.getDialogManager().showDialog(this.mE2eeThreadReportConfirmationDialog);
        }
    }

    public static /* synthetic */ boolean $r8$lambda$W9OvxUJh3CDLHoaqIJquMcX7BK0(MessengerDeeplinkHelper messengerDeeplinkHelper, String str) {
        try {
            Long.parseLong(str);
            return true;
        } catch (NumberFormatException unused) {
            return false;
        }
    }

    public MessengerDeeplinkHelper(MessengerPanelApp messengerPanelApp, Context context) {
        this.mPanelApp = messengerPanelApp;
        this.mContext = context;
    }

    private void addParticipantsToGroupThread(Uri uri) {
        String queryParameter = uri.getQueryParameter("thread_key");
        String queryParameter2 = uri.getQueryParameter("invited_user_ids");
        if (queryParameter != null && queryParameter2 != null) {
            try {
                Long.parseLong(queryParameter);
                if (isLongValues(queryParameter2)) {
                    List<Long> A0v = AnonymousClass001.A0v(Arrays.stream(queryParameter2.split(":")).map(new Function() { // from class: com.oculus.panelapp.messenger.util.MessengerDeeplinkHelper$$ExternalSyntheticLambda2
                        @Override // java.util.function.Function
                        public final Object apply(Object obj) {
                            return Long.valueOf((String) obj);
                        }
                    }));
                    long parseLong = Long.parseLong(queryParameter);
                    Long valueOf = Long.valueOf(parseLong);
                    ThreadKey threadKey = new ThreadKey(valueOf, valueOf, null, EncryptionType.OPEN);
                    if (C1Gc.A0a(this.mPanelApp).getInternalApi() != null) {
                        C1Gc.A0a(this.mPanelApp).getInternalApi().addParticipantsToGroup(parseLong, A0v);
                        updateCurrentThreadToDeeplink(valueOf, threadKey);
                        return;
                    }
                    return;
                }
            } catch (NumberFormatException unused) {
            }
        }
        C0P1.A01(TAG, "Unable to add users to group");
    }

    private boolean isLongValue(String str) {
        try {
            Long.parseLong(str);
            return true;
        } catch (NumberFormatException unused) {
            return false;
        }
    }

    private void onE2EEThreadDeeplinkReport(String str) {
        Uri parse = Uri.parse(str);
        List<String> pathSegments = parse.getPathSegments();
        if (pathSegments.size() == 9 && E2EE_THREAD_REPORT_DEEPLINK.equalsIgnoreCase(AnonymousClass001.A0e(parse.getPathSegments(), 0))) {
            setupE2eeReportConfirmationDialog(AnonymousClass001.A0e(pathSegments, 4), AnonymousClass001.A0e(pathSegments, 2), AnonymousClass001.A0e(pathSegments, 6), ImmutableList.A0C(AnonymousClass001.A0e(pathSegments, 8).split(",")));
            if (this.mE2eeThreadReportConfirmationDialog != null) {
                this.mPanelApp.getDialogManager().showDialog(this.mE2eeThreadReportConfirmationDialog);
            }
        }
    }

    private void reportE2eeThread(String str, String str2, String str3, ImmutableList<String> immutableList) {
        final long currentTimeMillis = System.currentTimeMillis();
        C1Gc.A0a(this.mPanelApp).reportE2eeThreadConversation(str, str2, str3, immutableList, new MessengerActionCallback() { // from class: com.oculus.panelapp.messenger.util.MessengerDeeplinkHelper.1
            @Override // com.oculus.panelapp.messenger.api.MessengerActionCallback
            public void onError(String str4, String str5) {
                C0P1.A0A(MessengerDeeplinkHelper.TAG, "report e2ee thread with threadPk: %s failed, %s", str4, str5);
                MessengerDeeplinkHelper.this.mPanelApp.getLogger().logActionFailure(ActionId.E2EE_MESSAGE_REPORT, (ClickEventButtonId) null, SurfaceType.THREAD_VIEW, str5, "thread_id", str4, LoggingConstants.TIME_TO_COMPLETE_MS, C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis), "encryption_type", EncryptionType.E2EE.toString());
                MessengerDeeplinkHelper.this.showE2eeReportResultDialog(false);
            }

            @Override // com.oculus.panelapp.messenger.api.MessengerActionCallback
            public void onSuccess(String str4) {
                MessengerDeeplinkHelper.this.mPanelApp.getLogger().logActionSuccess(ActionId.E2EE_MESSAGE_REPORT, (ClickEventButtonId) null, SurfaceType.THREAD_VIEW, "thread_id", str4, LoggingConstants.TIME_TO_COMPLETE_MS, C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis), "encryption_type", EncryptionType.E2EE.toString());
                MessengerDeeplinkHelper.this.showE2eeReportResultDialog(true);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateCurrentThread(Long l, final ThreadKey threadKey) {
        final long currentTimeMillis = System.currentTimeMillis();
        C1Gc.A0a(this.mPanelApp).updateCurrentThread(threadKey, threadKey.mEncryptionType, new MessengerActionCallback() { // from class: com.oculus.panelapp.messenger.util.MessengerDeeplinkHelper.4
            @Override // com.oculus.panelapp.messenger.api.MessengerActionCallback
            public void onError(String str, String str2) {
                C0P1.A0A(MessengerDeeplinkHelper.TAG, "Update current thread failed (from deeplink): %s", str2);
                MessengerDeeplinkHelper.this.mPanelApp.getLogger().logActionFailure(ActionId.MESSAGE_THREAD_INITIAL_LOAD, ClickEventButtonId.NO_BUTTON, SurfaceType.DEEPLINKED_THREAD, str2, "thread_id", str, LoggingConstants.TIME_TO_COMPLETE_MS, C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis), "encryption_type", threadKey.mEncryptionType.toString());
            }

            @Override // com.oculus.panelapp.messenger.api.MessengerActionCallback
            public void onSuccess(String str) {
                MessengerDeeplinkHelper.this.mPanelApp.getLogger().logActionSuccess(ActionId.MESSAGE_THREAD_INITIAL_LOAD, ClickEventButtonId.NO_BUTTON, SurfaceType.DEEPLINKED_THREAD, "thread_id", str, LoggingConstants.TIME_TO_COMPLETE_MS, C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis), "encryption_type", threadKey.mEncryptionType.toString());
            }
        });
    }

    public void handleDeeplink(String str) {
        Uri parse = Uri.parse(str);
        List<String> pathSegments = parse.getPathSegments();
        if ("mailbox".equals(pathSegments.get(0))) {
            onDeepLinkThread(str);
            return;
        }
        if (E2EE_THREAD_REPORT_DEEPLINK.equals(parse.getPathSegments().get(0))) {
            onE2EEThreadDeeplinkReport(str);
            return;
        }
        if (AUI_CHATS_DEEPLINK.equals(pathSegments.get(0))) {
            String queryParameter = parse.getQueryParameter("user_id");
            if (queryParameter == null || queryParameter.isEmpty()) {
                return;
            }
            Long A0d = C1Gd.A0d(queryParameter);
            updateCurrentThreadToDeeplink(A0d, new ThreadKey(A0d, A0d, null, EncryptionType.OPEN));
            return;
        }
        if (GROUPS_DRAFT_CREATE_DEEPLINK.equals(pathSegments.get(0))) {
            C1Ge.A0T(this.mPanelApp).initializeInProgressDraftThread();
        } else if ("add_participants_to_group".equals(parse.getPath())) {
            addParticipantsToGroupThread(parse);
        }
    }
}
