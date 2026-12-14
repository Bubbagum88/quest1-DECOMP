package com.oculus.panelapp.messenger.views.messagelist;

import android.view.View;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.messengervr.interfaces.MessengerMessage;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.api.MessengerActionCallback;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerAdminMessageItemBinding;
import com.oculus.vrshell.SystemUXRoute;
import kotlin.C0P1;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AdminMessageViewHolder extends C4Y1 {
    public static final String IS_READ_ONLY = "readOnly";
    public static final String MAILBOX_DEEPLINK = "mailbox";
    public static final String TAG = LoggingUtil.tag(AdminMessageViewHolder.class);
    public static final String THREAD_KEY_DEEPLINK = "thread";
    public AnytimeTabletMessengerAdminMessageItemBinding mBinding;
    public MessengerPanelApp mPanelApp;

    public AdminMessageViewHolder(MessengerPanelApp messengerPanelApp, AnytimeTabletMessengerAdminMessageItemBinding anytimeTabletMessengerAdminMessageItemBinding) {
        super(anytimeTabletMessengerAdminMessageItemBinding.mRoot);
        this.mPanelApp = messengerPanelApp;
        this.mBinding = anytimeTabletMessengerAdminMessageItemBinding;
    }

    /* renamed from: lambda$bindMessage$0$com-oculus-panelapp-messenger-views-messagelist-AdminMessageViewHolder, reason: not valid java name */
    public /* synthetic */ void m514x2e22cb0d(final MessengerMessage messengerMessage, View view) {
        this.mPanelApp.getLogger().logButtonClick(ClickEventButtonId.MESSENGER_CUTOVER_THREAD_VIEW_PREVIOUS_MESSAGES, SurfaceType.THREAD_VIEW);
        final long currentTimeMillis = System.currentTimeMillis();
        C1Gc.A0a(this.mPanelApp).fetchCutoverOpenThreadKey(messengerMessage.getMessageId(), new MessengerActionCallback() { // from class: com.oculus.panelapp.messenger.views.messagelist.AdminMessageViewHolder.1
            @Override // com.oculus.panelapp.messenger.api.MessengerActionCallback
            public void onError(String str, String str2) {
                C0P1.A01(AdminMessageViewHolder.TAG, "fetch cutover open thread key failed!");
                AdminMessageViewHolder.this.mPanelApp.getLogger().logActionFailure(ActionId.FETCH_CUTOVER_OPEN_THREAD_KEY, ClickEventButtonId.MESSENGER_VIEW_PREVIOUS_OPEN_MESSAGES_ADMIN_MESSAGE, SurfaceType.THREAD_VIEW, str2, LoggingConstants.MESSAGE_ID, messengerMessage.getMessageId(), LoggingConstants.TIME_TO_COMPLETE_MS, C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis));
            }

            @Override // com.oculus.panelapp.messenger.api.MessengerActionCallback
            public void onSuccess(String str) {
                AdminMessageViewHolder.this.mPanelApp.getLogger().logActionSuccess(ActionId.FETCH_CUTOVER_OPEN_THREAD_KEY, ClickEventButtonId.MESSENGER_VIEW_PREVIOUS_OPEN_MESSAGES_ADMIN_MESSAGE, SurfaceType.THREAD_VIEW, LoggingConstants.MESSAGE_ID, messengerMessage.getMessageId(), LoggingConstants.TIME_TO_COMPLETE_MS, C1Gd.A0k(System.currentTimeMillis(), currentTimeMillis));
                AdminMessageViewHolder.this.mPanelApp.actionNavigate(SystemUXRoute.AUI_MESSENGER, C1Ge.A0E(C1Gc.A0F(), C1Gc.A0a(AdminMessageViewHolder.this.mPanelApp).getUserID()).appendPath(str).appendPath("readOnly").appendPath("1").toString());
            }
        });
    }

    public void bindMessage(MessageAdapterItem messageAdapterItem) {
        final MessengerMessage message = messageAdapterItem.getMessage();
        this.mBinding.adminText.setOnClickListener(message.getMessageContentSubtype() == MessengerMessage.MessageContentSubtype.CUTOVER_THREAD_LINKING_MESSAGE ? new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.messagelist.AdminMessageViewHolder$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                AdminMessageViewHolder.this.m514x2e22cb0d(message, view);
            }
        } : null);
        this.mBinding.setItem(messageAdapterItem);
    }
}
